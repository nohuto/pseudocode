/*
 * XREFs of PpmEnableProfile
 * Callers:
 *     PdcPoPpmResetProfile
 *     PpmInitPolicyConfiguration
 * Callees:
 *     PpmAcquireLock
 *     PpmEventTraceProfileEnable
 *     PpmPerfUpdateMultimediaPowerModel
 *     PpmReinitializeHeteroEngine
 */

char __fastcall PpmEnableProfile(__int64 a1)
{
  char v1; // si
  __int64 i; // rdi
  GUID *v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax

  *(_DWORD *)(a1 + 28) |= 1u;
  v1 = *(_BYTE *)(a1 + 8);
  for ( i = 0LL; i != 6; ++i )
  {
    v4 = (&PpmQosProfiles)[2 * i];
    v5 = *(_QWORD *)(a1 + 12) - *(_QWORD *)&v4->Data1;
    if ( !v5 )
    {
      v5 = *(_QWORD *)(a1 + 20) - *(_QWORD *)v4->Data4;
    }
    if ( !v5 )
    {
      *(_QWORD *)&(*(&(&PpmQosProfiles)[2 * i] + 1))->Data1 = a1;
      v6 = *(_QWORD *)(a1 + 12) - *(_QWORD *)&GUID_POWER_POLICY_PROFILE_LOW_POWER.Data1;
      if ( !v6 )
      {
        v6 = *(_QWORD *)(a1 + 20) - *(_QWORD *)GUID_POWER_POLICY_PROFILE_LOW_POWER.Data4;
      }
      if ( v6 )
      {
        PpmReinitializeHeteroEngine(1, 0, 0);
        PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
      }
      else
      {
        PpmPerfUpdateMultimediaPowerModel();
      }
    }
  }
  return PpmEventTraceProfileEnable(v1, 1);
}
