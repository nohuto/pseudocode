/*
 * XREFs of ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?UntrapAppContainerRenderingWorker@@YAXAEAPEAUHDC__@@AEAPEAUHSURF__@@1PEBK@Z
 *     DxgkEngAcquireStableVisRgn
 *     DxgkEngBltViaGDI
 *     UntrapAppContainerRenderingWrap
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphoreShared<2,>(_QWORD *a1)
{
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreLock", *a1 + 1144LL);
  GreAcquireSemaphoreSharedInternal(*a1 + 1144LL);
  return GrepAcquireLockValidate<2>();
}
