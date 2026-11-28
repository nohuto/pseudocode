/*
 * XREFs of UnregisterAppForPushNotifications @ 0x18052967C
 * Callers:
 *     ?RemoveContentTileAndUnregisterForNotifications@@YAJPEBG@Z @ 0x1804E8D3C (-RemoveContentTileAndUnregisterForNotifications@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z @ 0x180529510 (-_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z.c)
 */

__int64 __fastcall UnregisterAppForPushNotifications(__int64 a1)
{
  int WpnPlatform; // ebx
  struct IWpnPlatform *v3; // rdi
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  struct IWpnPlatform *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
  WpnPlatform = _GetWpnPlatform(&v6);
  if ( WpnPlatform >= 0 )
  {
    v5 = 0LL;
    v3 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    WpnPlatform = (*(__int64 (__fastcall **)(struct IWpnPlatform *, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &v5);
    if ( WpnPlatform >= 0 )
      WpnPlatform = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL))(v5, a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
  return (unsigned int)WpnPlatform;
}
