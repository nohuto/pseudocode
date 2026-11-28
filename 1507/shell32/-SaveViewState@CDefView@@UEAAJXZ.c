/*
 * XREFs of ?SaveViewState@CDefView@@UEAAJXZ @ 0x180082040
 * Callers:
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180130164 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x180135DF8 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802786D0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1802853B0 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::SaveViewState(CDefView *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_DWORD *)this + 353) )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 162) + 288LL))(*((_QWORD *)this + 162));
  return result;
}
