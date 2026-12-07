/*
 * XREFs of PpmDisableProfile
 * Callers:
 *     PdcPoPpmResetProfile
 * Callees:
 *     PpmAcquireLock
 *     PpmEventTraceProfileEnable
 *     PpmPerfUpdateMultimediaPowerModel
 *     PpmReapplyPerfPolicy
 *     PpmReleaseLock
 *     PpmResetProfileSettings
 */

char __fastcall PpmDisableProfile(__int64 a1)
{
  char v2; // bp
  char v3; // si
  __int64 i; // rdi
  GUID *v5; // r8
  __int64 v6; // rcx
  char result; // al
  __int64 v8; // rax
  int v9; // [rsp+40h] [rbp+8h] BYREF

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  v2 = *(_BYTE *)(a1 + 8);
  *(_DWORD *)(a1 + 28) &= ~1u;
  v3 = 1;
  PpmResetProfileSettings(a1);
  for ( i = 0LL; i != 6; ++i )
  {
    v5 = (&PpmQosProfiles)[2 * i];
    v6 = *(_QWORD *)(a1 + 12) - *(_QWORD *)&v5->Data1;
    if ( !v6 )
    {
      v6 = *(_QWORD *)(a1 + 20) - *(_QWORD *)v5->Data4;
    }
    if ( !v6 )
    {
      *(_QWORD *)&(*(&(&PpmQosProfiles)[2 * i] + 1))->Data1 = 0LL;
      v8 = *(_QWORD *)(a1 + 12) - *(_QWORD *)&GUID_POWER_POLICY_PROFILE_LOW_POWER.Data1;
      if ( !v8 )
      {
        v8 = *(_QWORD *)(a1 + 20) - *(_QWORD *)GUID_POWER_POLICY_PROFILE_LOW_POWER.Data4;
      }
      if ( v8 )
      {
        v9 = 2048;
        PpmReapplyPerfPolicy(&v9);
        v3 = 0;
      }
      else
      {
        PpmPerfUpdateMultimediaPowerModel();
      }
    }
  }
  result = PpmEventTraceProfileEnable(v2, 0);
  if ( v3 )
  {
    return PpmReleaseLock(&PpmPerfPolicyLock);
  }
  return result;
}
