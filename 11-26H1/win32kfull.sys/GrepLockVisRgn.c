/*
 * XREFs of ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?DxLddmSharedPrimaryLockNotification@@YAJU_LUID@@IPEBU_RECTL@@@Z
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 *     ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 *     GreDxDwmShutdown
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall GrepLockVisRgn(struct Gre::Base::SESSION_GLOBALS *a1)
{
  __int64 v2; // rbx

  GreAcquireSemaphoreShared<1,>(a1);
  GreAcquireSemaphore<2,>((__int64 *)a1);
  v2 = *(_QWORD *)a1;
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"DCVisRgn", v2 + 728, 0LL);
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    v2 + 728);
}
