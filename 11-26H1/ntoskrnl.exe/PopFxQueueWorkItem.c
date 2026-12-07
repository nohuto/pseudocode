/*
 * XREFs of PopFxQueueWorkItem
 * Callers:
 *     PopFxHandleReportDevicePoweredOn
 *     PopFxQueueWorkOrder
 *     PopHandleDevicePowerIrpCompletion
 * Callees:
 *     ExInterlockedInsertTailList
 *     ExTryQueueWorkItem
 *     KeReleaseSemaphore
 */

LONG __fastcall PopFxQueueWorkItem(__int64 a1, __int64 *a2)
{
  LONG result; // eax

  result = ExTryQueueWorkItem(a2, 0x30u);
  if ( !(_BYTE)result )
  {
    ExInterlockedInsertTailList((PLIST_ENTRY)(a1 + 16), (PLIST_ENTRY)a2, (PKSPIN_LOCK)(a1 + 8));
    return KeReleaseSemaphore((PRKSEMAPHORE)(a1 + 32), 0, 1, 0);
  }
  return result;
}
