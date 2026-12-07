/*
 * XREFs of PoSetProcessorQosForBugcheck
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmHvSetVirtualProcessorQos
 */

void __fastcall PoSetProcessorQosForBugcheck(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  if ( *(_DWORD *)(a1 + 35548) )
  {
    if ( PpmPerfVmQosSupported )
    {
      PpmHvSetVirtualProcessorQos(a1, 0);
    }
    else if ( PpmPerfSchedulerDirectedPerfStatesSupported )
    {
      v3 = *(_QWORD *)(a1 + 35392);
      if ( v3 )
      {
        LOBYTE(a3) = 1;
        guard_dispatch_icall_no_overrides(*(_QWORD *)(*(_QWORD *)(a1 + 35400) + 8LL), v3 + 872, a3);
      }
    }
  }
}
