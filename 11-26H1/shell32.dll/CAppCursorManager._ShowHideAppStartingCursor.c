/*
 * XREFs of ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      return;
    }
    v7 = v6 - 1;
  }
  *a1 = v7;
  if ( v6 != v7 )
  {
    if ( a3 )
    {
      if ( v7 != 1 )
      {
        return;
      }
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
      {
        (*(void (__fastcall **)(void *, __int64))(v8 + 24))(ppvOut, 1LL);
      }
      else
      {
        (*(void (__fastcall **)(void *, __int64))(v8 + 40))(ppvOut, 1LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
}
