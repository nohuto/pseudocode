/*
 * XREFs of ??_ECFSFolderPropertyBag@@EEAAPEAXI@Z @ 0x1803F2BF0
 * Callers:
 *     ?Release@CFSFolderPropertyBag@@UEAAKXZ @ 0x1803F8FD0 (-Release@CFSFolderPropertyBag@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSFolderPropertyBag@@EEAA@XZ @ 0x1803F228C (--1CFSFolderPropertyBag@@EEAA@XZ.c)
 */

CFSFolderPropertyBag *__fastcall CFSFolderPropertyBag::`vector deleting destructor'(
        CFSFolderPropertyBag *this,
        char a2)
{
  CFSFolderPropertyBag::~CFSFolderPropertyBag(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
