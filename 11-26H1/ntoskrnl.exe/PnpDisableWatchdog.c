/*
 * XREFs of PnpDisableWatchdog
 * Callers:
 *     PnpCallAddDevice
 *     PnpCallDriverEntry
 *     PnpDelayedRemoveWorker
 *     PnpDeviceCompletionRequestDestroyWorkItem
 *     PnpDisableAndFreeEventWatchdog
 * Callees:
 *     ExFreePoolWithTag
 *     PnpCancelWatchdog
 *     WdtpCancelTimer
 */

void __fastcall PnpDisableWatchdog(__int64 a1)
{
  void *v2; // rbx

  PnpCancelWatchdog(a1);
  v2 = *(void **)(a1 + 8);
  WdtpCancelTimer((__int64)v2, 1);
  ExFreePoolWithTag(v2, 'TdWP');
}
