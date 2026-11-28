/*
 * XREFs of ?_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z @ 0x180330970
 * Callers:
 *     ?RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180327940 (-RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z.c)
 *     ?SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z @ 0x180327D20 (-SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z.c)
 *     ?SetZoomProperties@CLiveTileDataProvider@@UEAAXW4TILE_ZOOM_LEVEL@@H@Z @ 0x180327E30 (-SetZoomProperties@CLiveTileDataProvider@@UEAAXW4TILE_ZOOM_LEVEL@@H@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TileDeliveryTypeFromSubscriptionOptions@TileUtils@@YA?AW4TileDeliveryType@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180324124 (-TileDeliveryTypeFromSubscriptionOptions@TileUtils@@YA-AW4TileDeliveryType@@W4TILE_SUBSCRIPTION_.c)
 *     ??$s_EnumAdaptor@V_lambda_44930fe1d6e91b3d0a9f4c39c3ccc6e1_@@@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_44930fe1d6e91b3d0a9f4c39c3ccc6e1_@@AEBIAEAV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x18032CA78 (--$s_EnumAdaptor@V_lambda_44930fe1d6e91b3d0a9f4c39c3ccc6e1_@@@-$CSimpleHashTable@IV-$ComPtr@UITi.c)
 *     ??1CAppListEnumerator@@QEAA@XZ @ 0x18032CC38 (--1CAppListEnumerator@@QEAA@XZ.c)
 *     ?_CheckNotificationsEnabledForApps@CTileNotificationMonitor@@AEAAXIPEBQEBG@Z @ 0x18032F1A8 (-_CheckNotificationsEnabledForApps@CTileNotificationMonitor@@AEAAXIPEBQEBG@Z.c)
 *     ?_EnsureTileNotifications@CTileNotificationMonitor@@AEAAJXZ @ 0x18032FBC0 (-_EnsureTileNotifications@CTileNotificationMonitor@@AEAAJXZ.c)
 */

__int64 __fastcall CTileNotificationMonitor::_RegisterForNotifications(__int64 a1, unsigned int a2, char a3)
{
  int v6; // edi
  int v7; // eax
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h]
  __int64 v15; // [rsp+30h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-38h]
  unsigned __int16 **v17; // [rsp+40h] [rbp-30h]
  unsigned int v18[2]; // [rsp+48h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+60h] [rbp-10h]
  int v22; // [rsp+64h] [rbp-Ch]
  __int64 *v23; // [rsp+A8h] [rbp+38h] BYREF

  v6 = CTileNotificationMonitor::_EnsureTileNotifications((CTileNotificationMonitor *)a1);
  if ( v6 >= 0 )
  {
    v7 = TileUtils::TileDeliveryTypeFromSubscriptionOptions(a2);
    v8 = *(_QWORD *)(a1 + 40);
    v21 = v7;
    v23 = &v13;
    v13 = 0LL;
    v14 = 0LL;
    v9 = 1;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    *(_QWORD *)v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v22 = a3 != 0 ? 2 : 0;
    if ( *(_QWORD *)(v8 + 32) )
    {
      v10 = 0;
      do
      {
        if ( v10 >= *(_DWORD *)(v8 + 20) )
          break;
        v11 = *(_QWORD *)(v8 + 32) + 16LL * v10;
        if ( *(_DWORD *)v11 == 1 )
          v9 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_44930fe1d6e91b3d0a9f4c39c3ccc6e1_>(
                 &v23,
                 v11 + 4,
                 (__int64 *)(v11 + 8));
        ++v10;
      }
      while ( v9 );
      if ( *(_QWORD *)v18 )
      {
        CTileNotificationMonitor::_CheckNotificationsEnabledForApps(
          (CTileNotificationMonitor *)a1,
          v18[0],
          (const WCHAR **)v17);
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int16 **))(**(_QWORD **)(a1 + 48) + 40LL))(
               *(_QWORD *)(a1 + 48),
               a2,
               v18[0],
               v17);
        if ( v6 >= 0 )
        {
          if ( v14 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(
                   *(_QWORD *)(a1 + 48),
                   a2,
                   (unsigned int)v14,
                   v13);
        }
      }
    }
    CAppListEnumerator::~CAppListEnumerator((CAppListEnumerator *)&v13);
  }
  return (unsigned int)v6;
}
