/*
 * XREFs of ??1CTopViewCommand@@EEAA@XZ
 * Callers:
 *     ??_GCTopViewCommand@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTopViewCommand::~CTopViewCommand(CTopViewCommand *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CTopViewCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CTopViewCommand::`vftable'{for `IExplorerCommand'};
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
