/*
 * XREFs of ??_GCFileSystemTileDataProvider@@MEAAPEAXI@Z @ 0x18032BAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSystemTileDataProvider@@MEAA@XZ @ 0x18032B8E8 (--1CFileSystemTileDataProvider@@MEAA@XZ.c)
 */

CFileSystemTileDataProvider *__fastcall CFileSystemTileDataProvider::`scalar deleting destructor'(
        CFileSystemTileDataProvider *this,
        char a2)
{
  CFileSystemTileDataProvider::~CFileSystemTileDataProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
