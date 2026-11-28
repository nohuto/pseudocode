/*
 * XREFs of ??_GCFolderItems@@MEAAPEAXI@Z @ 0x1805305D8
 * Callers:
 *     ??_ECFolderItems@@OBA@EAAPEAXI@Z @ 0x180174700 (--_ECFolderItems@@OBA@EAAPEAXI@Z.c)
 *     ??_ECFolderItems@@OCA@EAAPEAXI@Z @ 0x180174710 (--_ECFolderItems@@OCA@EAAPEAXI@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x180530CD0 (-Release@CFolderItems@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x18053054C (--1CFolderItems@@MEAA@XZ.c)
 */

CFolderItems *__fastcall CFolderItems::`scalar deleting destructor'(CFolderItems *this, char a2)
{
  CFolderItems::~CFolderItems(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
