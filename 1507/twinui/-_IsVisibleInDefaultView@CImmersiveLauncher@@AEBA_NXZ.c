/*
 * XREFs of ?_IsVisibleInDefaultView@CImmersiveLauncher@@AEBA_NXZ @ 0x18028A730
 * Callers:
 *     ?OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z @ 0x180110FC0 (-OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z.c)
 *     ?OnStartButtonPressed@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180289410 (-OnStartButtonPressed@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CImmersiveLauncher::_IsVisibleInDefaultView(CImmersiveLauncher *this)
{
  bool v2; // si
  __int64 v3; // rdi
  void *ppvOut; // [rsp+20h] [rbp-88h] BYREF
  int v6; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v7[96]; // [rsp+30h] [rbp-78h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 27),
         (const GUID *const)&SID_SImmersiveLauncherViewFramework,
         &GUID_d0fe6f62_dea4_46c9_9dae_36cb139978fa,
         &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, v7) >= 0 )
  {
    v3 = *((_QWORD *)this + 27);
    v6 = 0;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 144LL))(v3, &v6);
    if ( *((_BYTE *)this + 232) )
    {
      if ( (*(unsigned int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v7) )
        v2 = (v6 & 1) == 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v2;
}
