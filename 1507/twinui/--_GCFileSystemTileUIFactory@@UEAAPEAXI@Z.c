/*
 * XREFs of ??_GCFileSystemTileUIFactory@@UEAAPEAXI@Z @ 0x180342070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSystemTileUIFactory@@UEAA@XZ @ 0x18034B278 (--1CFileSystemTileUIFactory@@UEAA@XZ.c)
 */

CFileSystemTileUIFactory *__fastcall CFileSystemTileUIFactory::`scalar deleting destructor'(
        CFileSystemTileUIFactory *this,
        char a2)
{
  CFileSystemTileUIFactory::~CFileSystemTileUIFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
