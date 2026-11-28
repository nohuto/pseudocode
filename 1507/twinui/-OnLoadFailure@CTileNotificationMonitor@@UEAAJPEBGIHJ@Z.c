/*
 * XREFs of ?OnLoadFailure@CTileNotificationMonitor@@UEAAJPEBGIHJ@Z @ 0x18032D6E0
 * Callers:
 *     ?LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z @ 0x18032D328 (-LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z.c)
 *     ?OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z @ 0x18032D7F0 (-OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z.c)
 *     ?OnResourceEvent@CTileNotificationMonitor@@UEAAJPEAUITileResourceNotification@@@Z @ 0x18032E370 (-OnResourceEvent@CTileNotificationMonitor@@UEAAJPEAUITileResourceNotification@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?_RemoveAppIDFromCloudImageList@CTileNotificationMonitor@@AEAAXPEBG@Z @ 0x180330AC4 (-_RemoveAppIDFromCloudImageList@CTileNotificationMonitor@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::OnLoadFailure(
        CTileSubscriptionMap **this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        int a5)
{
  unsigned int v6; // r15d
  __int64 v10; // rdx
  int ItemFromString; // r12d
  struct ITileItem *v13; // [rsp+60h] [rbp+8h] BYREF

  v6 = a5;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
    Template_zqq((__int64)this, &Tile_OnAppSpaceLoadFailure, a2, a3, a5);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(this[3], (const WCHAR *)a2, &v13);
  if ( ItemFromString >= 0 )
  {
    if ( a4 )
    {
      LOBYTE(v10) = 1;
      (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v13 + 384LL))(v13, v10);
    }
    else
    {
      CTileNotificationMonitor::_RemoveAppIDFromCloudImageList((CTileNotificationMonitor *)(this - 2), a2);
      (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v13 + 736LL))(v13, a3);
    }
  }
  (*(void (__fastcall **)(CTileSubscriptionMap *, const unsigned __int16 *, _QWORD))(*(_QWORD *)this[5] + 40LL))(
    this[5],
    a2,
    v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)ItemFromString;
}
