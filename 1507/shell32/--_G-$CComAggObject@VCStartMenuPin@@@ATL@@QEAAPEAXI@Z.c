/*
 * XREFs of ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x180399CA4
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180399D80 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEA.c)
 *     ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180399FA0 (-Release@-$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedList@@UEAA@XZ @ 0x1800EF8DC (--1CPinnedList@@UEAA@XZ.c)
 */

_DWORD *__fastcall ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(_DWORD *lpMem)
{
  lpMem[2] = 1;
  *(_QWORD *)lpMem = &ATL::CComAggObject<CStartMenuPin>::`vftable';
  _InterlockedDecrement(&dword_180716498);
  CPinnedList::~CPinnedList((CPinnedList *)(lpMem + 4));
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
