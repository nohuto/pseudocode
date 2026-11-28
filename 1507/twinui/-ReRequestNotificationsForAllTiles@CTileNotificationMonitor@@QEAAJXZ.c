/*
 * XREFs of ?ReRequestNotificationsForAllTiles@CTileNotificationMonitor@@QEAAJXZ @ 0x18032EB1C
 * Callers:
 *     ?SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z @ 0x180327D20 (-SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z.c)
 *     ?OnImageDownloadStateChange@CTileNotificationMonitor@@UEAAJH@Z @ 0x18032D620 (-OnImageDownloadStateChange@CTileNotificationMonitor@@UEAAJH@Z.c)
 *     ?OnReturnFromIdle@CTileNotificationMonitor@@UEAAJXZ @ 0x18032E5A0 (-OnReturnFromIdle@CTileNotificationMonitor@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TileDeliveryTypeFromSubscriptionOptions@TileUtils@@YA?AW4TileDeliveryType@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180324124 (-TileDeliveryTypeFromSubscriptionOptions@TileUtils@@YA-AW4TileDeliveryType@@W4TILE_SUBSCRIPTION_.c)
 *     ??$s_EnumAdaptor@V_lambda_44930fe1d6e91b3d0a9f4c39c3ccc6e1_@@@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_44930fe1d6e91b3d0a9f4c39c3ccc6e1_@@AEBIAEAV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x18032CA78 (--$s_EnumAdaptor@V_lambda_44930fe1d6e91b3d0a9f4c39c3ccc6e1_@@@-$CSimpleHashTable@IV-$ComPtr@UITi.c)
 *     ??1CAppListEnumerator@@QEAA@XZ @ 0x18032CC38 (--1CAppListEnumerator@@QEAA@XZ.c)
 */

__int64 __fastcall CTileNotificationMonitor::ReRequestNotificationsForAllTiles(CTileNotificationMonitor *this)
{
  unsigned int v1; // ebx
  int v3; // eax
  __int64 v4; // rsi
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-40h]
  __int64 v12; // [rsp+38h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+60h] [rbp-10h]
  int v18; // [rsp+64h] [rbp-Ch]
  __int64 *v19; // [rsp+90h] [rbp+20h] BYREF

  v1 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v3 = TileUtils::TileDeliveryTypeFromSubscriptionOptions(7);
  v4 = *((_QWORD *)this + 5);
  v17 = v3;
  v18 = 1;
  v19 = &v9;
  v5 = 1;
  if ( *(_QWORD *)(v4 + 32) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(v4 + 20) )
        break;
      v7 = *(_QWORD *)(v4 + 32) + 16LL * v6;
      if ( *(_DWORD *)v7 == 1 )
        v5 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_44930fe1d6e91b3d0a9f4c39c3ccc6e1_>(
               &v19,
               v7 + 4,
               (__int64 *)(v7 + 8));
      ++v6;
    }
    while ( v5 );
    if ( v10 )
      v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 6) + 48LL))(
             *((_QWORD *)this + 6),
             7LL,
             (unsigned int)v10,
             v9);
  }
  CAppListEnumerator::~CAppListEnumerator((CAppListEnumerator *)&v9);
  return v1;
}
