/*
 * XREFs of ??_ECFileSystemTileHost@@EEAAPEAXI@Z @ 0x1802A52D0
 * Callers:
 *     ??_ECFileSystemTileHost@@GHI@EAAPEAXI@Z @ 0x1801533F0 (--_ECFileSystemTileHost@@GHI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileSystemTileHost@@EEAA@XZ @ 0x1802A5090 (--1CFileSystemTileHost@@EEAA@XZ.c)
 */

CFileSystemTileHost *__fastcall CFileSystemTileHost::`vector deleting destructor'(CFileSystemTileHost *this, char a2)
{
  CFileSystemTileHost::~CFileSystemTileHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
