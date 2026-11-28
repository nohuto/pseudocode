/*
 * XREFs of ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z @ 0x1800EF358
 * Callers:
 *     ??_E?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAPEAXI@Z @ 0x18016D230 (--_E-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedList@@UEAA@XZ @ 0x1800EF8DC (--1CPinnedList@@UEAA@XZ.c)
 */

_DWORD *__fastcall ATL::CComObject<CTaskbandPin>::`scalar deleting destructor'(_DWORD *lpMem, char a2)
{
  lpMem[12] = 1;
  *(_QWORD *)lpMem = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IShellExtInit'};
  *((_QWORD *)lpMem + 1) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IContextMenu'};
  *((_QWORD *)lpMem + 2) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedList2'};
  *((_QWORD *)lpMem + 3) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)lpMem + 4) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)lpMem + 11) = &ATL::CComObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_180716498);
  CPinnedList::~CPinnedList((CPinnedList *)lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
