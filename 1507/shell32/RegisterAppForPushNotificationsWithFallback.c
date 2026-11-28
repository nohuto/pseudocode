/*
 * XREFs of RegisterAppForPushNotificationsWithFallback @ 0x18057FF1C
 * Callers:
 *     ?OnDefaultBrowserChanged@@YAXPEBG0@Z @ 0x180256A00 (-OnDefaultBrowserChanged@@YAXPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreatePushNotificationRegistrationFallback@@YAJPEBG0K@Z @ 0x18057FC78 (-_CreatePushNotificationRegistrationFallback@@YAJPEBG0K@Z.c)
 *     ?_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z @ 0x18057FDB0 (-_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z.c)
 */

__int64 __fastcall RegisterAppForPushNotificationsWithFallback(__int64 a1, const unsigned __int16 *a2, unsigned int a3)
{
  const unsigned __int16 *v5; // rcx
  struct IWpnPlatform *v6; // rdi
  int PushNotificationRegistrationFallback; // ebx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  struct IWpnPlatform *v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = a1;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  if ( (int)_GetWpnPlatform(&v10) < 0 )
    goto LABEL_5;
  v9 = 0LL;
  v6 = v10;
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v9);
  PushNotificationRegistrationFallback = (*(__int64 (__fastcall **)(struct IWpnPlatform *, __int64 *))(*(_QWORD *)v6 + 40LL))(
                                           v6,
                                           &v9);
  if ( PushNotificationRegistrationFallback >= 0 )
    PushNotificationRegistrationFallback = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const unsigned __int16 *, _QWORD, int))(*(_QWORD *)v9 + 24LL))(
                                             v9,
                                             L"DefaultBrowser_NOPUBLISHERID",
                                             a2,
                                             a3,
                                             0x10000000);
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v9);
  if ( PushNotificationRegistrationFallback < 0 )
LABEL_5:
    PushNotificationRegistrationFallback = _CreatePushNotificationRegistrationFallback(v5, a2, a3);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  return (unsigned int)PushNotificationRegistrationFallback;
}
