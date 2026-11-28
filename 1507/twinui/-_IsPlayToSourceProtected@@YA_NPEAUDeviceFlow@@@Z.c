/*
 * XREFs of ?_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z @ 0x1805A3598
 * Callers:
 *     ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ @ 0x1805A3054 (-_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x1805A2B74 (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 */

char __fastcall _IsPlayToSourceProtected(struct DeviceFlow *a1)
{
  char v2; // si
  char v4; // [rsp+38h] [rbp+10h] BYREF
  struct IPlayToCharmSession *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( (int)_GetPlayToCharmSession(a1, &v5) >= 0 )
  {
    v2 = 0;
    if ( (*(int (__fastcall **)(struct IPlayToCharmSession *, char *))(*(_QWORD *)v5 + 56LL))(v5, &v4) >= 0 )
      v2 = v4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return v2;
}
