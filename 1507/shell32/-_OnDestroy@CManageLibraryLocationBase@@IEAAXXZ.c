/*
 * XREFs of ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x1803EE1E8
 * Callers:
 *     ?OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803ED960 (-OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804D0404 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x1800638E4 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CManageLibraryLocationBase::_OnDestroy(CManageLibraryLocationBase *this)
{
  CShellFolderView **v1; // rbx
  IUnknown *v3; // r9
  __int64 v4; // rsi
  __int64 *v5; // rsi
  IUnknown *v6; // rcx

  v1 = (CShellFolderView **)((char *)this + 360);
  v3 = (IUnknown *)*((_QWORD *)this + 45);
  if ( v3 )
  {
    ConnectToConnectionPoint((IUnknown *)this + 2, &DIID_DShellFolderViewEvents, 0, v3, (DWORD *)this + 8, 0LL);
    SafeRelease<IDispatch>(v1);
  }
  v4 = *((_QWORD *)this + 43);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 56LL))(*((_QWORD *)this + 43));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 43);
  SafeRelease<IShellFolder3>((__int64 *)this + 44);
  v5 = (__int64 *)((char *)this + 336);
  v6 = (IUnknown *)*((_QWORD *)this + 42);
  if ( v6 )
  {
    IUnknown_SetSite(v6, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 32LL))(*v5);
  }
  SafeRelease<IUpdatableItemSet>(v5);
}
