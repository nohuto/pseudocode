/*
 * XREFs of ?_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z @ 0x180529510
 * Callers:
 *     CreatePushNotificationsHelpers @ 0x1805295B0 (CreatePushNotificationsHelpers.c)
 *     UnregisterAppForPushNotifications @ 0x18052967C (UnregisterAppForPushNotifications.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall _GetWpnPlatform(struct IWpnPlatform **a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, struct IWpnPlatform **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &IID_IWpnPlatform,
           &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
           a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
