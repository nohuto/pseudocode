/*
 * XREFs of ?_InitializeScheduler@CTileDataQueue@@AEAAJXZ @ 0x18012FCD0
 * Callers:
 *     ?ScheduleLogoPreCache@CTileDataQueue@@UEAAJXZ @ 0x18012FDB0 (-ScheduleLogoPreCache@CTileDataQueue@@UEAAJXZ.c)
 *     ?KillTasks@CTileDataQueue@@UEAAJPEAUITileItem@@@Z @ 0x180334D70 (-KillTasks@CTileDataQueue@@UEAAJPEAUITileItem@@@Z.c)
 *     ?ScheduleAppSpaceImageLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x180334EC0 (-ScheduleAppSpaceImageLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadS.c)
 *     ?ScheduleAppSpaceLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@@Z @ 0x180334FB0 (-ScheduleAppSpaceLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSi.c)
 *     ?ScheduleCachePreLoad@CTileDataQueue@@UEAAJIPEBUTILE_PRELOAD_REQUEST@@PEAUITileCachePreLoadSink@@W4CACHE_PRELOAD_TYPE@@@Z @ 0x1803350A0 (-ScheduleCachePreLoad@CTileDataQueue@@UEAAJIPEBUTILE_PRELOAD_REQUEST@@PEAUITileCachePreLoadSink@.c)
 *     ?ScheduleLogoLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIShellItem@@W4TILE_DUI_TEMPLATE@@UtagSIZE@@HPEAUIImageLoadSink@@@Z @ 0x180335180 (-ScheduleLogoLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIShellItem@@W4TILE_DUI_TEMPLATE@@UtagS.c)
 *     ?ScheduleScaleZoomLogos@CTileDataQueue@@UEAAJIPEBUZOOM_LOGO_SCALE_REQUEST@@PEAUITileCachePreLoadSink@@@Z @ 0x180335260 (-ScheduleScaleZoomLogos@CTileDataQueue@@UEAAJIPEBUZOOM_LOGO_SCALE_REQUEST@@PEAUITileCachePreLoad.c)
 *     ?ScheduleTickleCachePreLoad@CTileDataQueue@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAUITileItem@@PEAUITileCachePreLoadSink@@@Z @ 0x180335320 (-ScheduleTickleCachePreLoad@CTileDataQueue@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileDataQueue::_InitializeScheduler(CTileDataQueue *this)
{
  HRESULT v1; // ebx
  __int64 *v2; // rsi
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (__int64 *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v1 = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &ppv);
    if ( v1 >= 0 )
    {
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v2);
      v1 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f,
             v2);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v1;
}
