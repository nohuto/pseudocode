/*
 * XREFs of ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?TryRedirectApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

int __fastcall CControlPanelCategoryModuleInner::_ExecuteApplet(IUnknown **this, ITEMIDLIST *a2)
{
  CControlPanelCategoryModuleInner *v4; // rcx
  IUnknown *v5; // rcx
  HWND phwnd; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  if ( (int)CControlPanelCategoryModuleInner::TryRedirectApplet((CControlPanelCategoryModuleInner *)this, a2) >= 0 )
  {
    return 0;
  }
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = a2;
  if ( !CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(v4, a2) )
  {
    v5 = this[27];
    phwnd = 0LL;
    GetWindowFromSite(v5, &phwnd);
    pExecInfo.hwnd = phwnd;
  }
  if ( ShellExecuteExW(&pExecInfo) )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
