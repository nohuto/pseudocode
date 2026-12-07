/*
 * XREFs of PopSmartSuspendInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopSmartSuspendResetData
 */

__int64 PopSmartSuspendInit()
{
  __int64 i; // rbx
  __int64 result; // rax

  for ( i = 0LL; i != 16; ++i )
  {
    result = PopSmartSuspendResetData(&PopSmartSuspendDecisionQueue[104 * i]);
  }
  PopSmartSuspendQueueHead = 0;
  PopSmartSuspendDecision = (__int64)PopSmartSuspendDecisionQueue;
  return result;
}
