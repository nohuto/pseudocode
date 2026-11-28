/*
 * XREFs of UnregisterAppForPushNotifications @ 0x180580114
 * Callers:
 *     ?OnDefaultBrowserChanged@@YAXPEBG0@Z @ 0x180256A00 (-OnDefaultBrowserChanged@@YAXPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z @ 0x18057FDB0 (-_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z.c)
 */

__int64 __fastcall UnregisterAppForPushNotifications(__int64 a1)
{
  int WpnPlatform; // ebx
  struct IWpnPlatform *v3; // rdi
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  struct IWpnPlatform *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
  WpnPlatform = _GetWpnPlatform(&v6);
  if ( WpnPlatform >= 0 )
  {
    v5 = 0LL;
    v3 = v6;
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v5);
    WpnPlatform = (*(__int64 (__fastcall **)(struct IWpnPlatform *, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &v5);
    if ( WpnPlatform >= 0 )
      WpnPlatform = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL))(v5, a1);
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v5);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
  return (unsigned int)WpnPlatform;
}
