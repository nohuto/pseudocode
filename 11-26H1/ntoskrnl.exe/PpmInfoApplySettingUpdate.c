/*
 * XREFs of PpmInfoApplySettingUpdate
 * Callers:
 *     PpmSetProfilePolicySetting
 * Callees:
 *     __security_check_cookie
 *     PopReleaseRwLock
 *     PpmGetPolicyAction
 *     PpmInfoReleaseLocks
 *     PpmReapplyIdlePolicy
 *     PpmReapplyPerfPolicy
 */

void __fastcall PpmInfoApplySettingUpdate(__int64 a1, char a2, char a3)
{
  unsigned __int64 v4; // rcx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __m128i v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  if ( a2 || PpmPerfSchedulerDirectedPerfStatesSupported && PopHeteroSystem && a3 )
  {
    v4 = *(unsigned __int8 *)(a1 + 36);
    v6 = 0LL;
    v6.m128i_i64[v4 >> 6] |= 1LL << (v4 & 0x3F);
    PpmGetPolicyAction(&v6, &v5);
    if ( (*(_BYTE *)(a1 + 37) & 1) != 0 )
    {
      PpmReapplyPerfPolicy(&v5);
    }
    else
    {
      PpmReapplyIdlePolicy();
      PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
    }
  }
  else
  {
    PpmInfoReleaseLocks(a1);
  }
}
