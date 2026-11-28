/*
 * XREFs of CreatePushNotificationsHelpers @ 0x18057FE50
 * Callers:
 *     ?_CreatePushNotificationsHelpers@CPackageInformation@@AEAAJXZ @ 0x1803D41C0 (-_CreatePushNotificationsHelpers@CPackageInformation@@AEAAJXZ.c)
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x180525460 (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z @ 0x18057FDB0 (-_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z.c)
 */

__int64 __fastcall CreatePushNotificationsHelpers(__int64 *a1, _QWORD *a2)
{
  int WpnPlatform; // ebx
  struct IWpnPlatform *v5; // rdi
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp+20h] BYREF
  struct IWpnPlatform *v9; // [rsp+48h] [rbp+28h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  WpnPlatform = _GetWpnPlatform(&v9);
  if ( WpnPlatform >= 0 )
  {
    v8 = 0LL;
    v5 = v9;
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v8);
    WpnPlatform = (*(__int64 (__fastcall **)(struct IWpnPlatform *, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v8);
    if ( WpnPlatform >= 0 )
    {
      WpnPlatform = (*(__int64 (__fastcall **)(struct IWpnPlatform *, _QWORD *))(*(_QWORD *)v9 + 40LL))(v9, a2);
      if ( WpnPlatform >= 0 )
      {
        v6 = v8;
        v8 = 0LL;
        *a1 = v6;
      }
    }
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  return (unsigned int)WpnPlatform;
}
