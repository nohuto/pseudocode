/*
 * XREFs of ?_RefreshMaximizeByDefaultSetting@CDesktopPositioner@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@CDesktopPositioner@@UEAAJXZ
 *     CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___::Invoke
 * Callees:
 *     ?_UpdateLaunchMaximizedScenario@CDesktopPositioner@@AEAAXXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

void __fastcall CDesktopPositioner::_RefreshMaximizeByDefaultSetting(CDesktopPositioner *this)
{
  bool v2; // bl
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"MaximizeWindowsByDefault", &v3) >= 0 )
  {
    v2 = v3 != 0;
  }
  *((_BYTE *)this + 576) = v2;
  CDesktopPositioner::_UpdateLaunchMaximizedScenario(this);
}
