/*
 * XREFs of ??1CShellDispatch@@MEAA@XZ @ 0x18054BC28
 * Callers:
 *     ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x18054BCB0 (--_ECShellDispatch@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellDispatch::~CShellDispatch(CShellDispatch *this)
{
  *(_QWORD *)this = &CShellDispatch::`vftable'{for `IShellDispatch6'};
  *((_QWORD *)this + 1) = &CShellDispatch::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CShellDispatch::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
}
