/*
 * XREFs of ?OnNotificationArrival@CTileNotificationMonitor@@UEAAJPEBGIW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@@Z @ 0x18032DC10
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032EC00 (-RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIO.c)
 *     ?s_IsTileReadyForNewNotifications@CTileNotificationMonitor@@CA_NU_FILETIME@@_N@Z @ 0x180330E48 (-s_IsTileReadyForNewNotifications@CTileNotificationMonitor@@CA_NU_FILETIME@@_N@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::OnNotificationArrival(__int64 a1, const WCHAR *a2, int a3, int a4)
{
  int ItemFromString; // r14d
  struct ITileItem *v9; // rbx
  struct _FILETIME *v10; // rsi
  char v11; // al
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct ITileItem *v14; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v15[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( a4 == 2 )
    return CTileNotificationMonitor::RegisterForNotificationsSingleTile(a1, a2, 7LL);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(*(CTileSubscriptionMap **)(a1 + 40), a2, &v14);
  if ( ItemFromString >= 0 )
  {
    v9 = v14;
    v10 = (struct _FILETIME *)(*(__int64 (__fastcall **)(struct ITileItem *, _BYTE *))(*(_QWORD *)v14 + 872LL))(
                                v14,
                                v15);
    v11 = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v9 + 912LL))(v9);
    if ( CTileNotificationMonitor::s_IsTileReadyForNewNotifications(*v10, v11) )
    {
      ItemFromString = CTileNotificationMonitor::RegisterForNotificationsSingleTile(a1, a2, 7LL);
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_zq(v13, &TileNotifications_DelayNotificationArrival, (const wchar_t *)a2, a3);
      LOBYTE(v12) = 1;
      (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v9 + 880LL))(v9, v12);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)ItemFromString;
}
