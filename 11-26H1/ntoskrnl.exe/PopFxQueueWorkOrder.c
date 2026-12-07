/*
 * XREFs of PopFxQueueWorkOrder
 * Callers:
 *     PoFxCompleteDevicePowerNotRequired
 *     PopFxIdleComponent
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxIssueDirectedPowerTransition
 * Callees:
 *     PopFxQueueWorkItem
 *     PopFxReferenceDevice
 */

LONG __fastcall PopFxQueueWorkOrder(__int64 a1, ULONG_PTR a2)
{
  void *v2; // rdi
  LONG result; // eax

  v2 = &PopFxSystemWorkPool;
  if ( (*(_DWORD *)(a2 + 864) & 0x1000) != 0 )
  {
    v2 = &PopFxNoFaultSystemWorkPool;
  }
  result = _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
  if ( result == 1 )
  {
    PopFxReferenceDevice(a2, 4);
    return PopFxQueueWorkItem((__int64)v2, (__int64 *)a1);
  }
  return result;
}
