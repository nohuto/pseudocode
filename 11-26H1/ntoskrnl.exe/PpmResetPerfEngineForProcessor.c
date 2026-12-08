/*
 * XREFs of PpmResetPerfEngineForProcessor
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmHeteroHgsProcessorThreadFeedbackInit
 *     PpmResetPerfTimes
 */

char __fastcall PpmResetPerfEngineForProcessor(struct _KPRCB *a1, char a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 i; // rbx
  unsigned int j; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  _PROC_PERF_DOMAIN *Domain; // rbx
  _PROC_PERF_CONSTRAINT *Constraint; // rcx
  unsigned int k; // edi
  __int64 v13; // rcx
  _PROC_PERF_CONSTRAINT *Processors; // rax
  _PROCESSOR_PRESENCE Presence; // edx

  v3 = a3;
  if ( !a1->Number )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      if ( *(_DWORD *)(i + 304) )
      {
        for ( j = 0; j < *(_DWORD *)(i + 296); ++j )
        {
          v8 = 1224LL * j;
          v9 = *(_QWORD *)(i + 312);
          if ( a2 )
          {
            if ( *(_DWORD *)(v9 + v8 + 16) == 1 )
            {
              PpmResetPerfTimes(*(_QWORD *)(v9 + 1224LL * j));
            }
          }
          else if ( *(_QWORD *)(i + 368) )
          {
            guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + v8 + 8));
          }
        }
      }
    }
  }
  Domain = a1->PowerState.CheckContext.Domain;
  if ( Domain )
  {
    Constraint = a1->PowerState.CheckContext.Constraint;
    if ( Constraint )
    {
      if ( a2 )
      {
        if ( Domain->PerfUpdateHwDebugData )
        {
          LOBYTE(a3) = 1;
          guard_dispatch_icall_no_overrides(Constraint->PerfContext, v3, a3);
        }
      }
      else if ( Domain->ReinitializeHandler )
      {
        guard_dispatch_icall_no_overrides(Constraint->PerfContext);
      }
      if ( &a1->PowerState.CheckContext == Domain->Master )
      {
        for ( k = 0; k < Domain->ProcessorCount; ++k )
        {
          v13 = k;
          Processors = Domain->Processors;
          Presence = Processors[v13].Presence;
          if ( Presence )
          {
            if ( a2 )
            {
              if ( Presence == ProcessorPresenceHv )
              {
                PpmResetPerfTimes((__int64)Processors[k].CheckContext);
              }
            }
            else if ( Domain->ReinitializeHandler )
            {
              guard_dispatch_icall_no_overrides(Processors[v13].PerfContext);
            }
          }
        }
      }
    }
  }
  if ( a2 )
  {
    return PpmResetPerfTimes((__int64)&a1->PowerState.CheckContext);
  }
  else
  {
    return PpmHeteroHgsProcessorThreadFeedbackInit();
  }
}
