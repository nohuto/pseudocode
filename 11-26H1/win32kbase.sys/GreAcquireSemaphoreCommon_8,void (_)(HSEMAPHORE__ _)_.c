/*
 * XREFs of ??$GreAcquireSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     DrvGetRenderAdapterLuidFromHDEV
 * Callees:
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 *     _guard_dispatch_icall
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        void (__fastcall *a1)(__int64),
        __int64 a2)
{
  a1(a2);
  return GrepAcquireLockValidate<8>();
}
