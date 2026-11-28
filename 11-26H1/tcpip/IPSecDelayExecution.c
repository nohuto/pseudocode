/*
 * XREFs of IPSecDelayExecution @ 0x1402725D4
 * Callers:
 *     IPSecProcessBfeStopNotification @ 0x14019FA74 (IPSecProcessBfeStopNotification.c)
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IPSecDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(1, 0, &Interval);
}
