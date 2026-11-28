/*
 * XREFs of ?_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileItem@@@Z @ 0x18032A538
 * Callers:
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 * Callees:
 *     ?_IsStartView@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112DE4 (-_IsStartView@CLiveTileDataProvider@@AEBA_NXZ.c)
 *     ??1RequestLogoFunctor@@QEAA@XZ @ 0x180326828 (--1RequestLogoFunctor@@QEAA@XZ.c)
 *     ?_DoesTileNeedLogo@CLiveTileDataProvider@@CA_NPEAUITileItem@@@Z @ 0x18032A14C (-_DoesTileNeedLogo@CLiveTileDataProvider@@CA_NPEAUITileItem@@@Z.c)
 *     ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC (-_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ.c)
 *     ?LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z @ 0x18032D328 (-LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z.c)
 *     ??0RequestLogoFunctor@@QEAA@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@PEAUITileDataQueue@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_NHW4TILE_THEME_SELECTOR@@@Z @ 0x180334358 (--0RequestLogoFunctor@@QEAA@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@PEAUITileDataQ.c)
 *     ??RRequestLogoFunctor@@QEAAJPEAUITileItem@@@Z @ 0x18033472C (--RRequestLogoFunctor@@QEAAJPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::_LoadLogoAndDefaultAppSpaceIfCacheNotUsed(
        CLiveTileDataProvider *this,
        const unsigned __int16 **a2,
        struct ITileItem *a3)
{
  unsigned int v4; // ebx
  int v5; // r14d
  volatile int *v8; // rdx
  int DefaultAppSpaceIfAppropriate; // esi
  char v11; // [rsp+30h] [rbp-68h]
  _BYTE v12[48]; // [rsp+50h] [rbp-48h] BYREF

  v4 = 0;
  v5 = 0;
  if ( CLiveTileDataProvider::_DoesTileNeedLogo(a3) )
  {
    v11 = *((_BYTE *)this + 112);
    RequestLogoFunctor::RequestLogoFunctor(
      v12,
      *((_QWORD *)this + 7),
      *((_QWORD *)this + 9),
      *((_QWORD *)this + 8),
      *((_DWORD *)this + 9),
      *((_DWORD *)this + 27),
      v11);
    v5 = RequestLogoFunctor::operator()(v12, a3);
    RequestLogoFunctor::~RequestLogoFunctor((RequestLogoFunctor *)v12, v8);
  }
  DefaultAppSpaceIfAppropriate = 0;
  if ( (int)CLiveTileDataProvider::_EnsureNotificationMonitor(this) >= 0 && CLiveTileDataProvider::_IsStartView(this) )
    DefaultAppSpaceIfAppropriate = CTileNotificationMonitor::LoadDefaultAppSpaceIfAppropriate(
                                     *((CTileNotificationMonitor **)this + 10),
                                     *a2,
                                     a3,
                                     0);
  if ( v5 < 0 || DefaultAppSpaceIfAppropriate < 0 )
    return (unsigned int)-2147467259;
  return v4;
}
