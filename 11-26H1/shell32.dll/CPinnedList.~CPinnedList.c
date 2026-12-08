/*
 * XREFs of ??1CPinnedList@@UEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ
 *     ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ
 *     ??_ECStartMenuPin@@UEAAPEAXI@Z
 *     ??_GCTaskbandPin@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPinnedList::~CPinnedList(CPinnedList *this)
{
  __int64 v2; // rcx

  ILFree(*((LPITEMIDLIST *)this + 12));
  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 7);
}
