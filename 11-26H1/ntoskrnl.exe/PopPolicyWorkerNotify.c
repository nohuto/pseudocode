/*
 * XREFs of PopPolicyWorkerNotify
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeDelayExecutionThread
 */

__int64 PopPolicyWorkerNotify()
{
  unsigned int v0; // ebx
  unsigned int v2; // eax
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  while ( 1 )
  {
    v0 = _InterlockedExchange(&PopNotifyEvents, 0);
    if ( !v0 )
    {
      break;
    }
    while ( v0 )
    {
      _BitScanForward(&v2, v0);
      Interval.LowPart = 0;
      v0 &= ~(1 << v2);
      if ( PopNotifyWork[2 * v2] )
      {
        guard_dispatch_icall_no_overrides(LODWORD(PopNotifyWork[2 * v2 + 1]));
        if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
        {
          __fastfail(0x20u);
        }
      }
    }
    Interval.QuadPart = -100000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  return 0LL;
}
