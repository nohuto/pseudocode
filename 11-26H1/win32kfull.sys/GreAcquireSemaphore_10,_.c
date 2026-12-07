/*
 * XREFs of ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?vAcquire@HTSEMOBJ@@QEAAXXZ
 *     EngHTBlt
 * Callees:
 *     ??$GrepAcquireLockValidate@$09@@YAXXZ
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphore<10,>(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"HT", *a1 + 1352, 0LL);
  GreAcquireSemaphoreInternal(v1 + 1352);
  return GrepAcquireLockValidate<10>();
}
