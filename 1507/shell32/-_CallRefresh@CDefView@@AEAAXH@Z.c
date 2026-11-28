/*
 * XREFs of ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x180085038
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180084CBC (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x180130050 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDefView::_CallRefresh(CDefView *this, int a2)
{
  _QWORD *v2; // rdi
  IUnknown **v4; // rbx
  _QWORD *v5; // rsi
  struct IUnknownVtbl *lpVtbl; // rdi

  v2 = (_QWORD *)a2;
  if ( a2 )
    IUnknown_Exec(*((_QWORD *)this + 66), 0LL, 22LL, 0LL, 0LL, 0LL);
  v4 = (IUnknown **)*((_QWORD *)this + 104);
  if ( v4 )
  {
    v5 = v2;
    lpVtbl = (*v4)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v4, 0x11u, v5, 0LL);
    else
      ((void (__fastcall *)(IUnknown **, __int64, _QWORD *))lpVtbl)(v4, 17LL, v5);
  }
}
