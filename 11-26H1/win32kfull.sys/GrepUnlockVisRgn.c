/*
 * XREFs of ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?DxLddmSharedPrimaryLockNotification@@YAJU_LUID@@IPEBU_RECTL@@@Z
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 *     ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 *     DxgkEngBltViaGDI
 *     GreDxDwmShutdown
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall GrepUnlockVisRgn(struct Gre::Base::SESSION_GLOBALS *a1)
{
  GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, *(_QWORD *)a1 + 728LL);
  GreReleaseSemaphoreExclusive<2,>(a1);
  GreReleaseSemaphoreShared<1,>((__int64 *)a1);
}
