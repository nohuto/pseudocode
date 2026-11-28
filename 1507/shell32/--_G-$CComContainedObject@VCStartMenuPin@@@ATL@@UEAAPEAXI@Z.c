/*
 * XREFs of ??_G?$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z @ 0x180399CE8
 * Callers:
 *     ??_E?$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAPEAXI@Z @ 0x18016DF40 (--_E-$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedList@@UEAA@XZ @ 0x1800EF8DC (--1CPinnedList@@UEAA@XZ.c)
 */

CPinnedList *__fastcall ATL::CComContainedObject<CStartMenuPin>::`scalar deleting destructor'(
        CPinnedList *lpMem,
        char a2)
{
  CPinnedList::~CPinnedList(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
