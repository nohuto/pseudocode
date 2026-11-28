/*
 * XREFs of ??1CPinnedList@@UEAA@XZ @ 0x180193F2C
 * Callers:
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ @ 0x180193E10 (--1-$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ.c)
 *     ??1?$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ @ 0x180193EBC (--1-$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ.c)
 *     ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ @ 0x18042DE6C (--1-$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ.c)
 *     ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x18042DEEC (--_ECStartMenuPin@@UEAAPEAXI@Z.c)
 *     ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ @ 0x18042EE64 (--1-$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ.c)
 *     ??_GCTaskbandPin@@UEAAPEAXI@Z @ 0x18042EF0C (--_GCTaskbandPin@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPinnedList::~CPinnedList(CPinnedList *this)
{
  __int64 v2; // rcx

  ILFree(*((LPITEMIDLIST *)this + 12));
  v2 = *((_QWORD *)this + 10);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
}
