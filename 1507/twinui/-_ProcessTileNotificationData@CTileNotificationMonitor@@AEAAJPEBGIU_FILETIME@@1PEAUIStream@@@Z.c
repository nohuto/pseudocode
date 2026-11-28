/*
 * XREFs of ?_ProcessTileNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@1PEAUIStream@@@Z @ 0x180330838
 * Callers:
 *     ?_ProcessTileNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z @ 0x1803306EC (-_ProcessTileNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?_GetCloudScaleFactor@CTileNotificationMonitor@@AEAA?AW4DEVICE_SCALE_FACTOR@@PEAUITileItem@@PEBGI@Z @ 0x18032FD38 (-_GetCloudScaleFactor@CTileNotificationMonitor@@AEAA-AW4DEVICE_SCALE_FACTOR@@PEAUITileItem@@PEBG.c)
 *     ?s_ApplyToTileItem@RequestAppSpaceFunctor@@SAJPEAUIAppSpaceLoadSink@@PEAUITileDataQueue@@IW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@2PEAUIStream@@U_FILETIME@@5PEAUITileItem@@_N@Z @ 0x180334C24 (-s_ApplyToTileItem@RequestAppSpaceFunctor@@SAJPEAUIAppSpaceLoadSink@@PEAUITileDataQueue@@IW4DEVI.c)
 */

__int64 __fastcall CTileNotificationMonitor::_ProcessTileNotificationData(
        CTileSubscriptionMap **this,
        const WCHAR *a2,
        unsigned int a3,
        struct _FILETIME a4)
{
  int ItemFromString; // edi
  struct ITileItem *v8; // rbx
  CTileNotificationMonitor *v9; // rcx
  struct ITileItem *v11[2]; // [rsp+60h] [rbp-28h] BYREF
  int v12; // [rsp+90h] [rbp+8h] BYREF
  struct _FILETIME v13; // [rsp+A8h] [rbp+20h]

  v13 = a4;
  v11[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(this[5], a2, v11);
  if ( ItemFromString >= 0 )
  {
    v8 = v11[0];
    ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)v11[0] + 160LL))(v11[0], &v12);
    if ( ItemFromString >= 0 )
    {
      if ( v12 == 3 )
      {
        ItemFromString = -2147024809;
      }
      else if ( (*(unsigned __int8 (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v8 + 728LL))(v8, a3) )
      {
        ItemFromString = -2147467259;
      }
      else
      {
        CTileNotificationMonitor::_GetCloudScaleFactor(v9, v8, (const unsigned __int16 *)a2, a3);
        ItemFromString = RequestAppSpaceFunctor::s_ApplyToTileItem(this + 2, this[4], a3);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  return (unsigned int)ItemFromString;
}
