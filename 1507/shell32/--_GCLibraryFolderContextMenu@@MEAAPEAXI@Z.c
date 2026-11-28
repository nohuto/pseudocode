/*
 * XREFs of ??_GCLibraryFolderContextMenu@@MEAAPEAXI@Z @ 0x1804CB664
 * Callers:
 *     ??_ECLibraryFolderContextMenu@@OBA@EAAPEAXI@Z @ 0x180173780 (--_ECLibraryFolderContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x1804CB510 (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 */

CLibraryFolderContextMenu *__fastcall CLibraryFolderContextMenu::`scalar deleting destructor'(
        CLibraryFolderContextMenu *this,
        char a2)
{
  CLibraryFolderContextMenu::~CLibraryFolderContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
