/*
 * XREFs of WaitForAndDeleteWait
 * Callers:
 *     ??1CTraceCollector@@UEAA@XZ
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ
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
