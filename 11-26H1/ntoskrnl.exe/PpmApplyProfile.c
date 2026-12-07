/*
 * XREFs of PpmApplyProfile
 * Callers:
 *     PdcPoPpmApplyProfile
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PpmAcquireLock
 *     PpmCompareAndApplyPolicySettings
 *     PpmEndProfileAccumulation
 *     PpmEventTraceProfileChange
 *     PpmPostProcessMediaBuffering
 *     PpmReleaseLock
 */

void __fastcall PpmApplyProfile(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v3; // r8
  __int64 *v4; // rdi
  __int64 *v5; // rax
  __int64 *v6; // rbx
  __int64 *v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 i; // rcx
  __int64 j; // rcx
  __m128i v12; // [rsp+20h] [rbp-18h] BYREF

  v1 = dword_140F11E2C;
  v12 = 0LL;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
  v4 = PpmCurrentProfile;
  v5 = PpmDefaultProfile;
  if ( a1 )
  {
    v5 = a1;
  }
  if ( v5 == (__int64 *)PpmLowPowerProfile )
  {
    v6 = PpmDefaultProfile;
    if ( !PpmPerfMultimediaQosSupported )
    {
      v6 = v5;
    }
  }
  else
  {
    v6 = v5;
  }
  if ( PpmCurrentProfile == v6 )
  {
    PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
  else
  {
    PpmEndProfileAccumulation(PpmCurrentProfile, *(__int64 *)&SharedUserData.InterruptTime.LowPart, v3);
    *((_DWORD *)v6 + 7) |= 2u;
    *((_DWORD *)v4 + 7) &= ~2u;
    PpmCurrentProfile = v6;
    v8 = 0LL;
    v6[183] = v9;
    do
    {
      if ( v6 != v7 )
      {
        for ( i = 0LL; i != 2; ++i )
        {
          v12.m128i_i64[i] |= v6[89 * v1 + 5 + 2 * v8 + i];
        }
      }
      if ( v4 != v7 )
      {
        for ( j = 0LL; j != 2; ++j )
        {
          v12.m128i_i64[j] |= v4[89 * v1 + 5 + 2 * v8 + j];
        }
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < 3 );
    v12 = (__m128i)_mm_and_ps(
                     (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicySettingGlobalMask),
                     (__m128)_mm_loadu_si128(&v12));
    PpmCompareAndApplyPolicySettings(&v12, (__int64)&v4[89 * v1 + 5], (__int64)&v6[89 * v1 + 5], 0, v12.m128i_i64[0]);
    PpmEventTraceProfileChange((__int64)v4, (__int64)v6);
    if ( PpmLowPowerProfile )
    {
      if ( v4 == (__int64 *)PpmLowPowerProfile )
      {
        PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
        PpmPostProcessMediaBuffering();
      }
    }
  }
}
