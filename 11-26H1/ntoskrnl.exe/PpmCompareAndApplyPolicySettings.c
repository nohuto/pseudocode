/*
 * XREFs of PpmCompareAndApplyPolicySettings
 * Callers:
 *     PpmApplyProfile
 *     PpmProfileAcDcUpdate
 * Callees:
 *     __security_check_cookie
 *     PopReleaseRwLock
 *     PpmGetPolicyAction
 *     PpmReapplyIdlePolicy
 *     PpmReapplyPerfPolicy
 *     PpmReleaseLock
 *     RtlCompareMemory
 */

void __fastcall PpmCompareAndApplyPolicySettings(const __m128i *a1, __int64 a2, __int64 a3, char a4)
{
  int v4; // ebx
  __int64 v5; // r10
  __m128i v6; // xmm1
  unsigned int i; // esi
  char v8; // r8
  unsigned int j; // edx
  __int64 v11; // rax
  char v12; // cl
  __int64 v13; // r8
  unsigned __int64 v14; // rdx
  __int64 v15; // rsi
  unsigned int v16; // r14d
  unsigned __int64 v17; // r12
  unsigned int v18; // r15d
  SIZE_T v19; // rdi
  __int64 v20; // r8
  __m128i v21; // xmm1
  int v22; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v23; // [rsp+24h] [rbp-3Ch]
  __int64 v24; // [rsp+28h] [rbp-38h]
  __int64 v25; // [rsp+30h] [rbp-30h]
  __m128i v26; // [rsp+38h] [rbp-28h] BYREF
  __m128i v27; // [rsp+48h] [rbp-18h]

  v24 = a3;
  v4 = 0;
  v22 = 0;
  v5 = a3;
  v25 = a2;
  if ( PopHeteroSystem && PpmPerfSchedulerDirectedPerfStatesSupported )
  {
    v4 = 4098;
    v22 = 4098;
  }
  if ( a4 )
  {
    v4 |= 2u;
    v22 = v4;
  }
  v26 = 0LL;
  v6 = (__m128i)_mm_and_ps(
                  (__m128)_mm_loadu_si128(a1),
                  (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicySettingGlobalMask));
  v27 = v6;
  if ( v6.m128i_i64[0] | _mm_srli_si128(v6, 8).m128i_u64[0] )
  {
    for ( i = 0; ; i = v23 )
    {
      v23 = 0;
      v8 = 0;
      for ( j = 0; j < 2; ++j )
      {
        if ( _BitScanForward64((unsigned __int64 *)&v11, v27.m128i_u64[j]) )
        {
          v8 = 1;
          i = v11 + (j << 6);
        }
      }
      v23 = i;
      if ( !v8 )
      {
        break;
      }
      v12 = i & 0x3F;
      v13 = i;
      v14 = i;
      v15 = v25;
      v16 = 0;
      v17 = 40 * v13;
      v27.m128i_i64[v14 >> 6] &= ~(1LL << v12);
      v18 = (*((_BYTE *)&PpmPolicyConfigTable + 40 * v13 + 37) & 4) != 0 ? 3 : 1;
      do
      {
        v19 = *(unsigned int *)((char *)&unk_140FC0F90 + v17);
        v20 = *(_QWORD *)((char *)&unk_140FC0F88 + v17) + v16 * *(_DWORD *)((char *)&unk_140FC0F90 + v17);
        if ( RtlCompareMemory((const void *)(v20 + v15), (const void *)(v20 + v5), v19) != v19 )
        {
          v26.m128i_i64[(unsigned __int64)*((unsigned __int8 *)&PpmPolicyConfigTable + 8 * (v17 / 8) + 36) >> 6] |= 1LL << (*((_BYTE *)&PpmPolicyConfigTable + 8 * (v17 / 8) + 36) & 0x3F);
        }
        v5 = v24;
        ++v16;
      }
      while ( v16 < v18 );
    }
    v21 = _mm_loadu_si128(&v26);
    v4 = v22;
    if ( v21.m128i_i64[0] | _mm_srli_si128(v21, 8).m128i_u64[0] )
    {
      PpmGetPolicyAction(&v26, &v22);
      v4 = v22;
    }
  }
  if ( (v4 & 1) != 0 )
  {
    PpmReapplyIdlePolicy();
    v4 &= ~1u;
    v22 = v4;
  }
  PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  if ( (_WORD)v4 )
  {
    PpmReapplyPerfPolicy(&v22);
  }
  else
  {
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
}
