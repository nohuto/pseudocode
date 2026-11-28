/*
 * XREFs of ?InternalRelease@?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ @ 0x180137A08
 * Callers:
 *     ?ScheduleLogoPreCache@CTileDataQueue@@UEAAJXZ @ 0x18012FDB0 (-ScheduleLogoPreCache@CTileDataQueue@@UEAAJXZ.c)
 *     ??1?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BEACC (--1-$ComPtr@UIRunnableTask@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ScheduleAppSpaceImageLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x180334EC0 (-ScheduleAppSpaceImageLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadS.c)
 *     ?ScheduleAppSpaceLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@@Z @ 0x180334FB0 (-ScheduleAppSpaceLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSi.c)
 *     ?ScheduleCachePreLoad@CTileDataQueue@@UEAAJIPEBUTILE_PRELOAD_REQUEST@@PEAUITileCachePreLoadSink@@W4CACHE_PRELOAD_TYPE@@@Z @ 0x1803350A0 (-ScheduleCachePreLoad@CTileDataQueue@@UEAAJIPEBUTILE_PRELOAD_REQUEST@@PEAUITileCachePreLoadSink@.c)
 *     ?ScheduleLogoLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIShellItem@@W4TILE_DUI_TEMPLATE@@UtagSIZE@@HPEAUIImageLoadSink@@@Z @ 0x180335180 (-ScheduleLogoLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIShellItem@@W4TILE_DUI_TEMPLATE@@UtagS.c)
 *     ?ScheduleScaleZoomLogos@CTileDataQueue@@UEAAJIPEBUZOOM_LOGO_SCALE_REQUEST@@PEAUITileCachePreLoadSink@@@Z @ 0x180335260 (-ScheduleScaleZoomLogos@CTileDataQueue@@UEAAJIPEBUZOOM_LOGO_SCALE_REQUEST@@PEAUITileCachePreLoad.c)
 *     ?ScheduleTickleCachePreLoad@CTileDataQueue@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAUITileItem@@PEAUITileCachePreLoadSink@@@Z @ 0x180335320 (-ScheduleTickleCachePreLoad@CTileDataQueue@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@P.c)
 *     ?EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ @ 0x18033D364 (-EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ.c)
 *     ??1CUNCBar@@UEAA@XZ @ 0x1804302F8 (--1CUNCBar@@UEAA@XZ.c)
 *     ?_SetAutoCompleteVisible@CUNCBar@@IEAAJ_N@Z @ 0x1804369B4 (-_SetAutoCompleteVisible@CUNCBar@@IEAAJ_N@Z.c)
 *     ?_SubmitAutoCompleteTask@CUNCBar@@IEAAJPEBG@Z @ 0x180437574 (-_SubmitAutoCompleteTask@CUNCBar@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRunnableTask@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180103D20 (-Release@-$RuntimeClass@U-$InterfaceList@UIRunnableTask@@U-$InterfaceList@VFtmBase@WRL@Microsoft.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(CLogoLoadTask **a1, volatile int *a2)
{
  CLogoLoadTask *v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(CLogoLoadTask *, volatile int *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(CLogoLoadTask *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunnableTask,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunnableTask,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(CLogoLoadTask *))v4)(v2);
  }
  return result;
}
