/*
 * XREFs of ??_ECFSFolder@@MEAAPEAXI@Z @ 0x1803F2B40
 * Callers:
 *     ??_ECFSFolder@@OCA@EAAPEAXI@Z @ 0x180170900 (--_ECFSFolder@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSFolder@@MEAA@XZ @ 0x1803F1F70 (--1CFSFolder@@MEAA@XZ.c)
 */

CFSFolder *__fastcall CFSFolder::`vector deleting destructor'(CFSFolder *this, char a2)
{
  CFSFolder::~CFSFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
