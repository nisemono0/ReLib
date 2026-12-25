#pragma once

#include <Qt>
#include <QString>
#include <QJsonDocument>


// Holds current zip's hash, path and json document
struct ZipData {
    QString file_hash = QString();
    QString file_path = QString();
    QJsonDocument info_json = QJsonDocument();
};

// Holds a pair of file_path with its corresponding hash
// Also overloads ==; Equal if both path and hash are equal
struct PathHash {
    QString file_path = QString();
    QString file_hash = QString();
    bool operator==(const PathHash &path_hash) const {
        if (
                this->file_hash == path_hash.file_hash &&
                this->file_path == path_hash.file_path
           ) {
            return true;
        }
        return false;
    }
};

// Holds a pair of an image number and its corresponding QByteArray data
struct NumberImage {
    int image_number = -1;
    QByteArray image_data = QByteArray();
};

namespace App {
    inline const QString AppName   = QStringLiteral("ReLib");
    inline const QString OrgName   = QStringLiteral("ReLib");
    inline const QString Style     = QStringLiteral("Fusion");
    static int CursorBlinkInterval = 0;
};

namespace ImageOptions {
    enum ImageOptions { FitInView, FitToWidth, FreeView };
};

namespace DBOptions {
    inline const QString DBDriver      = QStringLiteral("QSQLITE");
    inline const QString CreateConName = QStringLiteral("ReLib_CREATE_DB_CON");
    inline const QString ConName       = QStringLiteral("ReLib_DB_CON");
    inline const QString TableName     = QStringLiteral("ReLib");
    // CREATE DB QUERY
    inline const QString CreateDBQuery = QStringLiteral(
            "CREATE TABLE IF NOT EXISTS %1 "
            "(id INTEGER NOT NULL PRIMARY KEY, "
            "file_hash TEXT NOT NULL UNIQUE, "
            "file_path TEXT NOT NULL UNIQUE, "
            "info_json TEXT);").arg(DBOptions::TableName);
    // INSERT UPDATE
    // IF file_hash exists, update file_path, info_json only if they differ from the ones inserted
    // IF file_path exists, update file_hash, info_json only if they differ from the ones inserted
    inline const QString InsertDBQuery = QStringLiteral(
            "INSERT INTO %1 (file_hash, file_path, info_json) "
            "VALUES (:file_hash, :file_path, :info_json) "
            "ON CONFLICT (file_hash) DO UPDATE SET "
            "file_path=excluded.file_path, info_json=excluded.info_json "
            "WHERE excluded.file_path!=file_path OR excluded.info_json!=info_json "
            "ON CONFLICT (file_path) DO UPDATE SET "
            "file_hash=excluded.file_hash, info_json=excluded.info_json "
            "WHERE excluded.file_hash!=file_hash OR excluded.info_json!=info_json;").arg(DBOptions::TableName);
    // DELETE from database on file_hash
    inline const QString DeleteDBQuery = QStringLiteral(
            "DELETE FROM %1 "
            "WHERE file_hash=:file_hash;").arg(DBOptions::TableName);
    // SELECt all besides primary key from database
    inline const QString SelectAllDBQuery = QStringLiteral(
            "SELECT file_hash, file_path, info_json FROM %1;").arg(DBOptions::TableName);
    inline const QString SelectPathQuery = QStringLiteral(
            "SELECT file_path FROM %1;").arg(DBOptions::TableName);
};

namespace FileDialog {
    enum FileDialog { SelectDB, SelectDBSave, SelectZip, SelectDir };
};

namespace ZipInfo {
    inline const QString InfoJson = QStringLiteral("info.json");
};

namespace BatchSize {
    static const int Zip         = 3;
    static const int DBInsert    = 100;
    static const int DBDelete    = 100;
    static const int DBHashCheck = 10;
    static const int DBPathCheck = 100;
    static const int ImageLoad   = 10;
};

namespace Search {
    static const int SearchTimer = 300;
};

