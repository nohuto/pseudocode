/*
 * XREFs of ??_ECFolderOptionsPsx@@EEAAPEAXI@Z @ 0x1804A5960
 * Callers:
 *     ??_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z @ 0x180172EF0 (--_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x1804A5BD0 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderOptionsPsx@@EEAA@XZ @ 0x1804A58D8 (--1CFolderOptionsPsx@@EEAA@XZ.c)
 */

CFolderOptionsPsx *__fastcall CFolderOptionsPsx::`vector deleting destructor'(CFolderOptionsPsx *this, char a2)
{
  CFolderOptionsPsx::~CFolderOptionsPsx(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
