/*
 * XREFs of ?_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z @ 0x18057FDB0
 * Callers:
 *     CreatePushNotificationsHelpers @ 0x18057FE50 (CreatePushNotificationsHelpers.c)
 *     RegisterAppForPushNotificationsWithFallback @ 0x18057FF1C (RegisterAppForPushNotificationsWithFallback.c)
 *     RegisterSecondaryTileForPushNotifications @ 0x18057FFF0 (RegisterSecondaryTileForPushNotifications.c)
 *     UnregisterAppForPushNotifications @ 0x180580114 (UnregisterAppForPushNotifications.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _GetWpnPlatform(struct IWpnPlatform **a1)
{
  HRESULT Instance; // ebx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               4u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, GUID *, struct IWpnPlatform **))(**(_QWORD **)SecuritySet
                                                                                         + 24LL))(
                 *(_QWORD *)SecuritySet,
                 &IID_IWpnPlatform,
                 &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
                 a1);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)Instance;
}
