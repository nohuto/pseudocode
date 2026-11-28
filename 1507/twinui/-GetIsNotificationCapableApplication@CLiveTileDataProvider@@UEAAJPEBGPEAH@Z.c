/*
 * XREFs of ?GetIsNotificationCapableApplication@CLiveTileDataProvider@@UEAAJPEBGPEAH@Z @ 0x180327350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::GetIsNotificationCapableApplication(
        CTileSubscriptionMap **this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  int ItemFromString; // ebx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  struct ITileItem *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(this[7], a2, &v9);
  if ( ItemFromString >= 0 )
  {
    ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, unsigned int *))(*(_QWORD *)v9 + 80LL))(v9, &v8);
    if ( ItemFromString >= 0 )
      *a3 = (v8 >> 9) & 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)ItemFromString;
}
