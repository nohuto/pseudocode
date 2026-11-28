/*
 * XREFs of ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x180488814
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B61B8 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CAppCursorManager::_ShowHideAppStartingCursor(int *a1, IUnknown *a2, char a3)
{
  int v4; // edx
  int v6; // eax
  __int64 v7; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  if ( a3 )
  {
    v6 = v4 + 1;
  }
  else
  {
    if ( !v4 )
      goto LABEL_6;
    v6 = v4 - 1;
  }
  *a1 = v6;
LABEL_6:
  if ( v4 == *a1 )
    return;
  if ( a3 )
  {
    if ( *a1 != 1 )
      return;
  }
  else if ( *a1 )
  {
    return;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CWaitCursorManager **)&ppvOut);
  if ( IUnknown_QueryService(a2, &IID_IWaitCursorManager, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, &ppvOut) >= 0 )
  {
    v7 = *(_QWORD *)ppvOut;
    if ( a3 )
      (*(void (__fastcall **)(void *, __int64))(v7 + 24))(ppvOut, 1LL);
    else
      (*(void (__fastcall **)(void *, __int64))(v7 + 40))(ppvOut, 1LL);
  }
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CWaitCursorManager **)&ppvOut);
}
