/*
 * XREFs of KeWaitForSynchronousSuspend
 * Callers:
 *     PspSuspendThread
 * Callees:
 *     <none>
 */

__int64 KeWaitForSynchronousSuspend()
{
  KeGetCurrentIrql();
  return 0LL;
}
