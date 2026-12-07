/*
 * XREFs of ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXAEAVPDEVOBJ@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     _GetDCEx
 *     DelayedDestroyCacheDC
 *     DestroyCacheDC
 *     DestroyCacheDCEntries
 *     DestroyMonitorDCs
 *     GreUnlockVisRgn
 *     InitUserScreen
 *     NtUserGetDC
 *     ReleaseCacheDC
 *     UserGetMonitorDC
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall GrepUnlockVisRgn(_ERESOURCE **a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8

  GreReleaseSemaphoreShared<3,>(a1, a2, a3);
  GreReleaseSemaphoreShared<2,>(a1, v4, v5);
  GreReleaseSemaphoreShared<1,>(a1, v6, v7);
}
