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
  __int64 *v3; // rdi
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 *v6; // r10
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 i; // rcx
  __int64 j; // rcx
  __m128i v11; // [rsp+20h] [rbp-18h] BYREF

  v1 = dword_140F11E2C;
  v11 = 0LL;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
  v3 = PpmCurrentProfile;
  v4 = PpmDefaultProfile;
  if ( a1 )
  {
    v4 = a1;
  }
  if ( v4 == (__int64 *)PpmLowPowerProfile )
  {
    v5 = PpmDefaultProfile;
    if ( !PpmPerfMultimediaQosSupported )
    {
      v5 = v4;
    }
  }
  else
  {
    v5 = v4;
  }
  if ( PpmCurrentProfile == v5 )
  {
    PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
  else
  {
    PpmEndProfileAccumulation(PpmCurrentProfile, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    *((_DWORD *)v5 + 7) |= 2u;
    *((_DWORD *)v3 + 7) &= ~2u;
    PpmCurrentProfile = v5;
    v7 = 0LL;
    v5[183] = v8;
    do
    {
      if ( v5 != v6 )
      {
        for ( i = 0LL; i != 2; ++i )
        {
          v11.m128i_i64[i] |= v5[89 * v1 + 5 + 2 * v7 + i];
        }
      }
      if ( v3 != v6 )
      {
        for ( j = 0LL; j != 2; ++j )
        {
          v11.m128i_i64[j] |= v3[89 * v1 + 5 + 2 * v7 + j];
        }
      }
      v7 = (unsigned int)(v7 + 1);
    }
    while ( (unsigned int)v7 < 3 );
    v11 = (__m128i)_mm_and_ps(
                     (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicySettingGlobalMask),
                     (__m128)_mm_loadu_si128(&v11));
    PpmCompareAndApplyPolicySettings(&v11, (__int64)&v3[89 * v1 + 5], (__int64)&v5[89 * v1 + 5], 0, v11.m128i_i64[0]);
    PpmEventTraceProfileChange((__int64)v3, (__int64)v5);
    if ( PpmLowPowerProfile )
    {
      if ( v3 == (__int64 *)PpmLowPowerProfile )
      {
        PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
        PpmPostProcessMediaBuffering();
      }
    }
  }
}
