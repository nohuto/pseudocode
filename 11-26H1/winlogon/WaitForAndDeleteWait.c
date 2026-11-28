/*
 * XREFs of WaitForAndDeleteWait @ 0x1400397D4
 * Callers:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140039460 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ??1CTraceCollector@@UEAA@XZ @ 0x14004EC9C (--1CTraceCollector@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WaitForAndDeleteWait(PTP_WAIT *a1)
{
  TpSetWait(*a1, 0LL, 0LL);
  TpWaitForWait(*a1, 1u);
  TpReleaseWait(*a1);
  *a1 = 0LL;
}
