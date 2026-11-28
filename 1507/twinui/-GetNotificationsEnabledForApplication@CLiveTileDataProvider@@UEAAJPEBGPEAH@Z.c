/*
 * XREFs of ?GetNotificationsEnabledForApplication@CLiveTileDataProvider@@UEAAJPEBGPEAH@Z @ 0x180327440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::GetNotificationsEnabledForApplication(
        CTileSubscriptionMap **this,
        const unsigned __int16 *a2,
        int *a3)
{
  int v4; // esi
  int ItemFromString; // ebx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  struct ITileItem *v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(this[7], a2, &v10);
  if ( ItemFromString >= 0 )
  {
    ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)v10 + 80LL))(v10, &v9);
    if ( ItemFromString >= 0 )
    {
      LOBYTE(v4) = (v9 & 0x101) == 0;
      *a3 = v4;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)ItemFromString;
}
