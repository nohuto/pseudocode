/*
 * XREFs of PopProcessPendingSystemIdleResets
 * Callers:
 *     PopSystemIdleWorker
 * Callees:
 *     PopPulseSystemIdleEvent
 */

__int64 PopProcessPendingSystemIdleResets()
{
  __int64 result; // rax
  int v2; // ecx

  while ( 1 )
  {
    result = (unsigned int)PopPendingSystemIdleResetMask;
    if ( !_BitScanForward((unsigned int *)&v2, PopPendingSystemIdleResetMask) )
    {
      break;
    }
    _InterlockedAnd(&PopPendingSystemIdleResetMask, ~(1 << v2));
    if ( v2 == 2 )
    {
      PopPulseSystemIdleEvent(2u);
    }
  }
  return result;
}
