/*
 * XREFs of ?_PlayToDestroy@DevicesUI@@AEAAXXZ @ 0x1805A37C4
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1805A1BE0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x1805A2B74 (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 */

void __fastcall DevicesUI::_PlayToDestroy(struct DeviceFlow **this)
{
  struct IPlayToCharmSession *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
  if ( (int)_GetPlayToCharmSession(this[86], &v2) >= 0 )
    (*(void (__fastcall **)(struct IPlayToCharmSession *))(*(_QWORD *)v2 + 80LL))(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
}
