/*
 * XREFs of PoSetProcessorQosForBugcheck
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmHvSetVirtualProcessorQos
 */

void __fastcall PoSetProcessorQosForBugcheck(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  _PROC_PERF_DOMAIN *Domain; // rax

  if ( a1->PowerState.ResolvedQosClass )
  {
    if ( PpmPerfVmQosSupported )
    {
      PpmHvSetVirtualProcessorQos(a1, 0);
    }
    else if ( PpmPerfSchedulerDirectedPerfStatesSupported )
    {
      Domain = a1->PowerState.CheckContext.Domain;
      if ( Domain )
      {
        LOBYTE(a3) = 1;
        guard_dispatch_icall_no_overrides(a1->PowerState.CheckContext.Constraint->PerfContext, Domain->QosSelection, a3);
      }
    }
  }
}
