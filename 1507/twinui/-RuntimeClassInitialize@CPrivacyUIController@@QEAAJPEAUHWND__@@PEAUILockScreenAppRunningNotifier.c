/*
 * XREFs of ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z @ 0x18050B61C
 * Callers:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x180503D2C (--$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifi.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?_SubscribeToCameraStateChanges@CPrivacyUIController@@AEAAJXZ @ 0x18050C5CC (-_SubscribeToCameraStateChanges@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AEAAJXZ @ 0x18050C668 (-_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AEAAJXZ.c)
 */

__int64 __fastcall CPrivacyUIController::RuntimeClassInitialize(
        char *CallbackContext,
        HWND a2,
        struct ILockScreenAppRunningNotifier *a3)
{
  PTP_TIMER ThreadpoolTimer; // rax
  signed int Error; // eax
  HRESULT Instance; // ebx
  HRESULT v8; // eax
  LPVOID v9; // rsi
  LPVOID v10; // rsi
  LPVOID v11; // rsi
  LPVOID v12; // rsi
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids,
      a3 != 0LL);
  }
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)lambda_4dede31916b73f00e104f96b5c31e25a_::_helper_func_cdecl_,
                      CallbackContext,
                      0LL);
  *((_QWORD *)CallbackContext + 10) = ThreadpoolTimer;
  if ( ThreadpoolTimer || (Error = ResultFromKnownLastError(), Instance = Error, Error >= 0) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           4u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv);
    Instance = v8;
    if ( v8 >= 0 )
    {
      v9 = ppv;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)CallbackContext + 20);
      Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   &IID_IImmersiveApplicationArrayService,
                   &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                   CallbackContext + 160);
      if ( Instance >= 0 )
      {
        v10 = ppv;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)CallbackContext + 19);
        Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char *))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     &IID_IImmersiveApplicationNotificationService,
                     &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
                     CallbackContext + 152);
        if ( Instance >= 0 )
        {
          v11 = ppv;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)CallbackContext + 22);
          Instance = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v11 + 24LL))(
                       v11,
                       &SID_GlobalDesktopVisibilityService,
                       &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                       CallbackContext + 176);
          if ( Instance >= 0 )
          {
            v12 = ppv;
            Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)CallbackContext + 25);
            Instance = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v12 + 24LL))(
                         v12,
                         &SID_ImmersiveLauncher,
                         &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
                         CallbackContext + 200);
            if ( Instance >= 0 )
            {
              Instance = CPrivacyUIController::_SubscribeToLauncherVsibilityChanges(CallbackContext);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)CallbackContext + 26);
                Instance = CoCreateInstance(
                             &CLSID_BackgroundTaskCapability,
                             0LL,
                             1u,
                             &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                             (LPVOID *)CallbackContext + 26);
                if ( Instance >= 0 )
                {
                  *((_QWORD *)CallbackContext + 7) = a2;
                  Instance = CPrivacyUIController::_SubscribeToCameraStateChanges(CallbackContext);
                }
              }
            }
          }
        }
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids,
        v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids,
      Error);
  }
  return (unsigned int)Instance;
}
