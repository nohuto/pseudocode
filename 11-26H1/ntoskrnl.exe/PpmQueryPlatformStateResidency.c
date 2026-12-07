/*
 * XREFs of PpmQueryPlatformStateResidency
 * Callers:
 *     PopCalculateIdleInformation
 *     PopQueryBootSessionStandbyActivationInfo
 *     PpmQueryDripsResidency
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

__int64 __fastcall PpmQueryPlatformStateResidency(unsigned int a1)
{
  __int64 v1; // rbp
  int v3; // esi
  _DWORD *Pool2; // rax
  _QWORD *v5; // rbx
  _PPM_IDLE_STATES *IdleStates; // rcx

  v1 = -1LL;
  if ( PpmPlatformStates )
  {
    if ( *(_QWORD *)(PpmPlatformStates + 40) )
    {
      if ( a1 != -1 )
      {
        v3 = *(_DWORD *)PpmPlatformStates;
        if ( a1 < *(_DWORD *)PpmPlatformStates )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(16 * v3 + 8), 'iMPP');
          v5 = Pool2;
          if ( Pool2 )
          {
            *Pool2 = v3;
            PfLockSharedAcquire((struct _KTHREAD *)&PpmIdlePolicyLock);
            IdleStates = KeGetCurrentPrcb()->PowerState.IdleStates;
            if ( IdleStates && (int)guard_dispatch_icall_no_overrides((__int64)IdleStates->Context, v5) >= 0 )
            {
              v1 = v5[2 * a1 + 1];
            }
            PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
            ExFreePoolWithTag(v5, 'iMPP');
          }
        }
      }
    }
  }
  return v1;
}
