/*
 * XREFs of ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DF99C
 * Callers:
 *     ?_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z @ 0x18010D00C (-_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DEFD0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DFEF0 (-_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_ExecuteApplet(
        IUnknown **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CControlPanelCategoryModuleInner *v4; // rcx
  bool ShouldAppletOpenInNewWindow; // al
  unsigned int v6; // ebx
  HWND phwnd; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = a2;
  ShouldAppletOpenInNewWindow = CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(v4, a2);
  v6 = 0;
  if ( !ShouldAppletOpenInNewWindow )
  {
    GetWindowFromSite(this[26], &phwnd);
    pExecInfo.hwnd = phwnd;
  }
  if ( !ShellExecuteExW(&pExecInfo) )
    return (unsigned int)ResultFromKnownLastError();
  return v6;
}
