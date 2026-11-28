/*
 * XREFs of ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x1803C971C
 * Callers:
 *     ?OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803C89C0 (-OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180520B00 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CManageLibraryLocationBase::_OnDestroy(CManageLibraryLocationBase *this)
{
  __int64 *v1; // rdi
  IUnknown *v3; // r9
  __int64 v4; // rcx
  IUnknown *v5; // rcx

  v1 = (__int64 *)((char *)this + 360);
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 43);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 44);
  v5 = (IUnknown *)*((_QWORD *)this + 42);
  if ( v5 )
  {
    IUnknown_SetSite(v5, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 32LL))(*((_QWORD *)this + 42));
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 42);
}
