/*
 * XREFs of PpmPerfGetVmPerfConfig
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

__int64 __fastcall PpmPerfGetVmPerfConfig(int a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  _PROC_PERF_DOMAIN *Domain; // rdi
  unsigned __int8 AllowThrottling; // cl
  unsigned int *p_MinThrottlePercent; // rax
  unsigned int MaxPercent; // r11d
  unsigned int MinThrottlePercent; // esi
  unsigned int v10; // edx
  bool v11; // zf
  unsigned int MinPolicyPercent; // ecx
  unsigned int MinEquivalentFrequencyPercent; // r10d
  BOOL v14; // r13d
  unsigned int v15; // eax
  char v16; // r15
  unsigned int v17; // eax
  unsigned int MaxPolicyPercent; // ecx
  unsigned int MaxEquivalentFrequencyPercent; // r9d
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // ebx
  unsigned int v23; // r14d
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  __int64 v32; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v33[2]; // [rsp+50h] [rbp-39h] BYREF
  int v34; // [rsp+60h] [rbp-29h]
  unsigned int v35; // [rsp+68h] [rbp-21h]
  unsigned int v36; // [rsp+6Ch] [rbp-1Dh]
  int v37; // [rsp+70h] [rbp-19h]
  unsigned int EnergyPerfPreference; // [rsp+74h] [rbp-15h]
  unsigned int AutonomousActivityWindow; // [rsp+78h] [rbp-11h]
  unsigned int ResourcePriority; // [rsp+7Ch] [rbp-Dh]
  bool v41; // [rsp+98h] [rbp+Fh]
  char v42; // [rsp+9Ah] [rbp+11h]

  memset_0(v33, 0, 0x50uLL);
  v32 = 0LL;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  if ( !PpmPerfVmPerfSelectionSupported )
  {
    v4 = -1073741637;
    goto LABEL_66;
  }
  if ( !a1 )
  {
    *a2 = 0LL;
    v4 = 0;
    goto LABEL_66;
  }
  Domain = KeGetCurrentPrcb()->PowerState.CheckContext.Domain;
  AllowThrottling = Domain->QosPolicies[0].AllowThrottling;
  p_MinThrottlePercent = &Domain->MinThrottlePercent;
  MaxPercent = Domain->MaxPercent;
  MinThrottlePercent = Domain->MinThrottlePercent;
  if ( !AllowThrottling )
  {
    p_MinThrottlePercent = &Domain->MinPerfPercent;
  }
  v10 = *p_MinThrottlePercent;
  v11 = AllowThrottling == 0;
  MinPolicyPercent = Domain->QosPolicies[0].MinPolicyPercent;
  MinEquivalentFrequencyPercent = Domain->QosPolicies[0].MinEquivalentFrequencyPercent;
  v14 = !v11;
  v15 = MinPolicyPercent;
  if ( MinPolicyPercent <= MinEquivalentFrequencyPercent )
  {
    v15 = Domain->QosPolicies[0].MinEquivalentFrequencyPercent;
  }
  if ( v10 > v15 )
  {
    MinEquivalentFrequencyPercent = v10;
  }
  else if ( MinPolicyPercent > MinEquivalentFrequencyPercent )
  {
    MinEquivalentFrequencyPercent = Domain->QosPolicies[0].MinPolicyPercent;
  }
  if ( Domain->QosPolicies[0].PerfBoostMode )
  {
    v16 = 0;
    v17 = Domain->MaxPercent;
  }
  else
  {
    v16 = 1;
    v17 = 100;
  }
  MaxPolicyPercent = Domain->QosPolicies[0].MaxPolicyPercent;
  if ( MaxPolicyPercent < 0x64 && v17 >= MaxPolicyPercent )
  {
    v17 = Domain->QosPolicies[0].MaxPolicyPercent;
  }
  MaxEquivalentFrequencyPercent = Domain->QosPolicies[0].MaxEquivalentFrequencyPercent;
  if ( v17 < MaxEquivalentFrequencyPercent )
  {
    MaxEquivalentFrequencyPercent = v17;
  }
  v21 = ((Domain->NominalFrequency >> 1) + 100 * a1) / Domain->NominalFrequency;
  v20 = v21;
  v22 = v21;
  if ( MaxEquivalentFrequencyPercent < v21 )
  {
    v21 = MaxEquivalentFrequencyPercent;
  }
  if ( MinEquivalentFrequencyPercent < v20 )
  {
    v20 = MinEquivalentFrequencyPercent;
  }
  if ( v20 <= MinThrottlePercent )
  {
    v23 = Domain->MinThrottlePercent;
    if ( MinEquivalentFrequencyPercent < v22 )
    {
      goto LABEL_36;
    }
  }
  else
  {
    if ( MinEquivalentFrequencyPercent < v22 )
    {
      v23 = MinEquivalentFrequencyPercent;
LABEL_36:
      v24 = MinEquivalentFrequencyPercent;
      goto LABEL_31;
    }
    v23 = v22;
  }
  v24 = v22;
LABEL_31:
  if ( v24 <= v21 )
  {
    v25 = v21;
  }
  else
  {
    v25 = v22;
    if ( MinEquivalentFrequencyPercent < v22 )
    {
      v25 = MinEquivalentFrequencyPercent;
    }
  }
  if ( v25 >= MaxPercent )
  {
    v27 = Domain->MaxPercent;
  }
  else
  {
    v26 = v22;
    if ( MinEquivalentFrequencyPercent < v22 )
    {
      v26 = MinEquivalentFrequencyPercent;
    }
    if ( v26 <= v21 )
    {
      v27 = v21;
    }
    else
    {
      v27 = v22;
      if ( MinEquivalentFrequencyPercent < v22 )
      {
        v27 = MinEquivalentFrequencyPercent;
      }
    }
  }
  if ( v27 <= MinThrottlePercent )
  {
    v22 = Domain->MinThrottlePercent;
  }
  else
  {
    v28 = v22;
    if ( MinEquivalentFrequencyPercent < v22 )
    {
      v28 = MinEquivalentFrequencyPercent;
    }
    if ( v28 <= v21 )
    {
      v29 = v21;
    }
    else
    {
      v29 = v22;
      if ( MinEquivalentFrequencyPercent < v22 )
      {
        v29 = MinEquivalentFrequencyPercent;
      }
    }
    if ( v29 >= MaxPercent )
    {
      v22 = Domain->MaxPercent;
    }
    else
    {
      v30 = v22;
      if ( MinEquivalentFrequencyPercent < v22 )
      {
        v30 = MinEquivalentFrequencyPercent;
      }
      if ( v30 <= v21 )
      {
        v22 = v21;
      }
      else if ( MinEquivalentFrequencyPercent < v22 )
      {
        v22 = MinEquivalentFrequencyPercent;
      }
    }
  }
  memset_0(v33, 0, 0x50uLL);
  v34 = guard_dispatch_icall_no_overrides(Domain->Processors->PerfContext, v22, v23, v22, v14, &v32);
  v11 = Domain->QosPolicies[0].ProvideGuidance == 0;
  v42 = v16;
  v41 = v11;
  v35 = v23;
  v36 = v22;
  v37 = v34;
  EnergyPerfPreference = Domain->QosPolicies[0].EnergyPerfPreference;
  AutonomousActivityWindow = Domain->QosPolicies[0].AutonomousActivityWindow;
  ResourcePriority = Domain->QosPolicies[0].ResourcePriority;
  guard_dispatch_icall_no_overrides(Domain->Processors->PerfContext, v32, v33);
  v4 = 0;
  *a2 = v33[0];
LABEL_66:
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v4;
}
