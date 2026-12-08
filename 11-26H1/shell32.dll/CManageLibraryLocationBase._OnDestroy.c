/*
 * XREFs of ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CManageLibraryLocationBase::_OnDestroy(CManageLibraryLocationBase *this)
{
  IUnknown *v1; // rdi
  IUnknown *v3; // r9
  __int64 v4; // rcx
  IUnknown *v5; // rcx

  v1 = (IUnknown *)((char *)this + 360);
  v3 = (IUnknown *)*((_QWORD *)this + 45);
  if ( v3 )
  {
    ConnectToConnectionPoint(
      (IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
      &DIID_DShellFolderViewEvents,
      0,
      v3,
      (DWORD *)this + 8,
      0LL);
    SafeRelease<IUpdatableItemSet>(v1);
  }
  v4 = *((_QWORD *)this + 43);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 43);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 44);
  v5 = (IUnknown *)*((_QWORD *)this + 42);
  if ( v5 )
  {
    IUnknown_SetSite(v5, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 32LL))(*((_QWORD *)this + 42));
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 42);
}
