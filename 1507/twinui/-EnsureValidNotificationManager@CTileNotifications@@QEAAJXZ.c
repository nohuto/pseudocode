/*
 * XREFs of ?EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ @ 0x18033D364
 * Callers:
 *     ?BeginCheckNotificationCapable@CTileNotifications@@UEAAJPEBG@Z @ 0x18033D090 (-BeginCheckNotificationCapable@CTileNotifications@@UEAAJPEBG@Z.c)
 *     ?BeginCheckNotificationsEnabled@CTileNotifications@@UEAAJPEBG@Z @ 0x18033D0D0 (-BeginCheckNotificationsEnabled@CTileNotifications@@UEAAJPEBG@Z.c)
 *     ?BeginGetNotifications@CTileNotifications@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18033D110 (-BeginGetNotifications@CTileNotifications@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBUtagTILE_NOTIFI.c)
 *     ?BeginGetResources@CTileNotifications@@UEAAJIPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x18033D170 (-BeginGetResources@CTileNotifications@@UEAAJIPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@.c)
 *     ?BeginPauseNotifications@CTileNotifications@@UEAAJPEBG@Z @ 0x18033D1C0 (-BeginPauseNotifications@CTileNotifications@@UEAAJPEBG@Z.c)
 *     ?BeginResumeNotifications@CTileNotifications@@UEAAJPEBG@Z @ 0x18033D230 (-BeginResumeNotifications@CTileNotifications@@UEAAJPEBG@Z.c)
 *     ?BeginUpdateSession@CTileNotifications@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBQEBG@Z @ 0x18033D2A0 (-BeginUpdateSession@CTileNotifications@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBQEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ @ 0x180137A08 (-InternalRelease@-$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetWPNObjects@CTileNotifications@@AEAAJPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@@Z @ 0x18033DBA4 (-_SetWPNObjects@CTileNotifications@@AEAAJPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@.c)
 *     ?s_CreateInstance@CInitializeWPNTask@@SAJPEAUIInitializeWPNTaskSink@@PEAPEAUIRunnableTask@@@Z @ 0x18034091C (-s_CreateInstance@CInitializeWPNTask@@SAJPEAUIInitializeWPNTaskSink@@PEAPEAUIRunnableTask@@@Z.c)
 *     SHRegGetGUID @ 0x18053BAA0 (SHRegGetGUID.c)
 */

__int64 __fastcall CTileNotifications::EnsureValidNotificationManager(CTileNotifications *this)
{
  HRESULT Instance; // ebx
  LPVOID v3; // rdi
  LPVOID v4; // rdi
  volatile int *v5; // rdx
  volatile int *v6; // rdx
  struct IRunnableTask *v8; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  struct IWpnSettingsEndpoint *v10; // [rsp+40h] [rbp-20h] BYREF
  IID rclsid; // [rsp+48h] [rbp-18h] BYREF

  Instance = *((_QWORD *)this + 8) == 0LL ? 0x8007000E : 0;
  if ( !*((_BYTE *)this + 84) && *((_QWORD *)this + 8) )
  {
    ppv = 0LL;
    *((_BYTE *)this + 84) = 1;
    if ( (int)SHRegGetGUID(
                -2147483646LL,
                L"SOFTWARE\\MICROSOFT\\WINDOWS\\CurrentVersion\\ImmersiveShell\\TileNotifications",
                L"CLSID",
                &rclsid) < 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
      Instance = CoCreateInstance(
                   &CLSID_ShellTaskScheduler,
                   0LL,
                   1u,
                   &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                   (LPVOID *)this + 9);
      if ( Instance >= 0 )
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease((CLogoLoadTask **)&v8, v5);
        Instance = CInitializeWPNTask::s_CreateInstance((CTileNotifications *)((char *)this + 24), &v8);
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(_QWORD, struct IRunnableTask *, GUID *, _QWORD, int))(**((_QWORD **)this + 9) + 24LL))(
                       *((_QWORD *)this + 9),
                       v8,
                       &GUID_b39b8e31_173f_b166_c7c7_987c8770bd6b,
                       (unsigned int)this,
                       0x10000000);
        Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease((CLogoLoadTask **)&v8, v6);
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      Instance = CoCreateInstance(&rclsid, 0LL, 0x15u, &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c, &ppv);
      if ( Instance >= 0 )
      {
        v8 = 0LL;
        v3 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
        Instance = (*(__int64 (__fastcall **)(LPVOID, struct IRunnableTask **))(*(_QWORD *)v3 + 32LL))(v3, &v8);
        if ( Instance >= 0 )
        {
          v10 = 0LL;
          v4 = ppv;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
          Instance = (*(__int64 (__fastcall **)(LPVOID, struct IWpnSettingsEndpoint **))(*(_QWORD *)v4 + 48LL))(
                       v4,
                       &v10);
          if ( Instance >= 0 )
            CTileNotifications::_SetWPNObjects(this, (struct IWpnPresentationEndpoint *)v8, v10);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)Instance;
}
