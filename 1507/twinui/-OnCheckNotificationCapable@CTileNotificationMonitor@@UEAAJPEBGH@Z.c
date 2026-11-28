/*
 * XREFs of ?OnCheckNotificationCapable@CTileNotificationMonitor@@UEAAJPEBGH@Z @ 0x18032D4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zd @ 0x18021BADC (Template_zd.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::OnCheckNotificationCapable(
        CTileSubscriptionMap **this,
        const unsigned __int16 *a2,
        int a3)
{
  int ItemFromString; // esi
  struct ITileItem *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zd((__int64)this, &TileNotifications_NotificationCapableResult, a2, a3);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(this[5], (const WCHAR *)a2, &v8);
  if ( ItemFromString >= 0 && a3 )
    (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v8 + 464LL))(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)ItemFromString;
}
