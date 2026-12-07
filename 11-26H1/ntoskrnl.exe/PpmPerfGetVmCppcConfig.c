/*
 * XREFs of PpmPerfGetVmCppcConfig
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

__int64 __fastcall PpmPerfGetVmCppcConfig(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int AutonomousActivityWindow,
        int a5,
        char a6,
        _QWORD *a7)
{
  __int64 v8; // r14
  unsigned int v11; // ebx
  unsigned int v12; // r11d
  unsigned int v13; // edx
  char v14; // r12
  _PROC_PERF_DOMAIN *Domain; // rdi
  unsigned int MaxPercent; // esi
  unsigned int MinThrottlePercent; // r10d
  unsigned int v18; // eax
  unsigned int MaxPolicyPercent; // ecx
  unsigned int MaxEquivalentFrequencyPercent; // r9d
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rdx
  unsigned int MinPolicyPercent; // r8d
  unsigned int MinEquivalentFrequencyPercent; // ecx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int GuaranteedPercent; // r15d
  unsigned int v28; // eax
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // rtt
  unsigned int v31; // ecx
  unsigned int EnergyPerfPreference; // r14d
  int v33; // eax
  char v35; // [rsp+40h] [rbp-81h]
  BOOL v36; // [rsp+44h] [rbp-7Dh]
  __int64 v37; // [rsp+48h] [rbp-79h] BYREF
  _QWORD *v38; // [rsp+50h] [rbp-71h]
  _QWORD v39[2]; // [rsp+60h] [rbp-61h] BYREF
  int v40; // [rsp+70h] [rbp-51h]
  unsigned int v41; // [rsp+78h] [rbp-49h]
  int v42; // [rsp+7Ch] [rbp-45h]
  int v43; // [rsp+80h] [rbp-41h]
  unsigned int v44; // [rsp+84h] [rbp-3Dh]
  unsigned int v45; // [rsp+88h] [rbp-39h]
  int v46; // [rsp+8Ch] [rbp-35h]
  char v47; // [rsp+A8h] [rbp-19h]
  char v48; // [rsp+AAh] [rbp-17h]

  v8 = a3;
  v38 = a7;
  memset_0(v39, 0, 0x50uLL);
  v37 = 0LL;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  if ( PpmPerfVmPerfSelectionSupported )
  {
    v12 = -1;
    v13 = -1;
    if ( a1 )
    {
      v12 = a1;
    }
    if ( a2 )
    {
      v13 = a2;
    }
    if ( v12 == -1 && v13 == -1 && (_DWORD)v8 == -1 && AutonomousActivityWindow == -1 && a5 == -1 )
    {
      *a7 = 0LL;
      v11 = 0;
    }
    else
    {
      v14 = 1;
      Domain = KeGetCurrentPrcb()->PowerState.CheckContext.Domain;
      MaxPercent = Domain->MaxPercent;
      MinThrottlePercent = Domain->MinThrottlePercent;
      if ( Domain->QosPolicies[0].PerfBoostMode )
      {
        v35 = 0;
        v18 = Domain->MaxPercent;
      }
      else
      {
        v35 = 1;
        v18 = 100;
      }
      MaxPolicyPercent = Domain->QosPolicies[0].MaxPolicyPercent;
      if ( MaxPolicyPercent < 0x64 && v18 >= MaxPolicyPercent )
      {
        v18 = Domain->QosPolicies[0].MaxPolicyPercent;
      }
      MaxEquivalentFrequencyPercent = Domain->QosPolicies[0].MaxEquivalentFrequencyPercent;
      if ( v18 < MaxEquivalentFrequencyPercent )
      {
        MaxEquivalentFrequencyPercent = v18;
      }
      if ( v13 == -1 )
      {
        LODWORD(v21) = MaxEquivalentFrequencyPercent;
      }
      else
      {
        v21 = (((unsigned __int64)Domain->NominalFrequency >> 1) + 100LL * v13) / Domain->NominalFrequency;
      }
      if ( !a6 && (unsigned int)v21 >= MaxEquivalentFrequencyPercent )
      {
        LODWORD(v21) = MaxEquivalentFrequencyPercent;
      }
      if ( v12 == -1 )
      {
        LODWORD(v22) = Domain->MinThrottlePercent;
        if ( !Domain->QosPolicies[0].AllowThrottling )
        {
          LODWORD(v22) = Domain->MinPerfPercent;
        }
        MinPolicyPercent = Domain->QosPolicies[0].MinPolicyPercent;
        MinEquivalentFrequencyPercent = Domain->QosPolicies[0].MinEquivalentFrequencyPercent;
        v25 = MinPolicyPercent;
        v36 = Domain->QosPolicies[0].AllowThrottling != 0;
        if ( MinPolicyPercent <= MinEquivalentFrequencyPercent )
        {
          v25 = Domain->QosPolicies[0].MinEquivalentFrequencyPercent;
        }
        if ( (unsigned int)v22 <= v25 )
        {
          LODWORD(v22) = Domain->QosPolicies[0].MinEquivalentFrequencyPercent;
          if ( MinPolicyPercent > MinEquivalentFrequencyPercent )
          {
            LODWORD(v22) = Domain->QosPolicies[0].MinPolicyPercent;
          }
        }
      }
      else
      {
        v22 = (((unsigned __int64)Domain->NominalFrequency >> 1) + 100LL * v12) / Domain->NominalFrequency;
        v36 = Domain->EfficientThrottle != 0;
      }
      v26 = v21;
      if ( (unsigned int)v22 < (unsigned int)v21 )
      {
        v26 = v22;
      }
      if ( MinThrottlePercent <= v26 )
      {
        MinThrottlePercent = v22;
        if ( (unsigned int)v22 >= (unsigned int)v21 )
        {
          MinThrottlePercent = v21;
        }
      }
      GuaranteedPercent = Domain->GuaranteedPercent;
      v28 = Domain->MaxPercent;
      if ( MinThrottlePercent < GuaranteedPercent )
      {
        GuaranteedPercent = MinThrottlePercent;
      }
      if ( (unsigned int)v21 < MaxPercent )
      {
        v28 = v21;
      }
      if ( GuaranteedPercent <= v28 )
      {
        if ( (unsigned int)v21 >= MaxPercent )
        {
          LODWORD(v21) = Domain->MaxPercent;
        }
      }
      else
      {
        LODWORD(v21) = GuaranteedPercent;
      }
      if ( (_DWORD)v8 == -1 && !Domain->QosPolicies[0].ProvideGuidance
        || !(_DWORD)v8 && Domain->AutonomousCapability == 1
        || Domain->AutonomousCapability == 2 )
      {
        LODWORD(v29) = v21;
      }
      else
      {
        v30 = ((unsigned __int64)Domain->NominalFrequency >> 1) + 100 * v8;
        v31 = v30 / Domain->NominalFrequency;
        v29 = v30 / Domain->NominalFrequency;
        if ( (unsigned int)v21 < v31 )
        {
          v31 = v21;
        }
        if ( GuaranteedPercent <= v31 )
        {
          if ( (unsigned int)v21 < (unsigned int)v29 )
          {
            LODWORD(v29) = v21;
          }
        }
        else
        {
          LODWORD(v29) = GuaranteedPercent;
        }
        v14 = 0;
      }
      if ( AutonomousActivityWindow == -1 )
      {
        AutonomousActivityWindow = Domain->QosPolicies[0].AutonomousActivityWindow;
      }
      if ( a5 == -1 )
      {
        EnergyPerfPreference = Domain->QosPolicies[0].EnergyPerfPreference;
      }
      else
      {
        EnergyPerfPreference = 100 * a5 / 0xFFu;
        if ( EnergyPerfPreference > 0x64 )
        {
          EnergyPerfPreference = 100;
        }
      }
      memset_0(v39, 0, 0x50uLL);
      v33 = guard_dispatch_icall_no_overrides(
              Domain->Processors->PerfContext,
              (unsigned int)v29,
              GuaranteedPercent,
              (unsigned int)v21,
              v36,
              &v37);
      v48 = v35;
      v40 = v33;
      v47 = v14;
      v41 = GuaranteedPercent;
      v42 = v21;
      v43 = v33;
      v44 = EnergyPerfPreference;
      v45 = AutonomousActivityWindow;
      v46 = 100;
      guard_dispatch_icall_no_overrides(Domain->Processors->PerfContext, v37, v39);
      v11 = 0;
      *v38 = v39[0];
    }
  }
  else
  {
    v11 = -1073741637;
  }
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v11;
}
