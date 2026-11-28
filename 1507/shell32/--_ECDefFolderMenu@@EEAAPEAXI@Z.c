/*
 * XREFs of ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x180072720
 * Callers:
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x1800727D0 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800721C8 (--1CDefFolderMenu@@EEAA@XZ.c)
 */

CDefFolderMenu *__fastcall CDefFolderMenu::`vector deleting destructor'(CDefFolderMenu *this, char a2)
{
  CDefFolderMenu::~CDefFolderMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
