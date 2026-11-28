/*
 * XREFs of ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x1801DE16C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAppCursorManager::_ShowHideAppStartingCursor(int *a1, IUnknown *a2, char a3)
{
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v6 = *a1;
  if ( a3 )
  {
    v7 = v6 + 1;
  }
  else
  {
    if ( !v6 )
      return;
    v7 = v6 - 1;
  }
  *a1 = v7;
  if ( v6 != v7 )
  {
    if ( a3 )
    {
      if ( v7 != 1 )
        return;
    }
    else if ( v7 )
    {
      return;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(a2, &IID_IWaitCursorManager, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, &ppvOut) >= 0 )
    {
      v8 = *(_QWORD *)ppvOut;
      if ( a3 )
        (*(void (__fastcall **)(void *, __int64))(v8 + 24))(ppvOut, 1LL);
      else
        (*(void (__fastcall **)(void *, __int64))(v8 + 40))(ppvOut, 1LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
}
