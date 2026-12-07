/*
 * XREFs of PpmGetPolicyAction
 * Callers:
 *     PpmCompareAndApplyPolicySettings
 *     PpmInfoApplySettingUpdate
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PpmGetPolicyAction(const __m128i *a1, int *a2)
{
  __m128 v3; // xmm2
  __m128i v4; // xmm1
  __int64 v5; // rcx
  int v6; // r8d
  bool v7; // zf
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v13; // xmm1
  __m128i v14; // xmm2
  unsigned __int64 result; // rax

  v3 = (__m128)_mm_loadu_si128(a1);
  v4 = (__m128i)_mm_and_ps(v3, (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicyActionProcessorPolicyMask));
  if ( v4.m128i_i64[0] | _mm_srli_si128(v4, 8).m128i_u64[0] )
  {
    v5 = a1->m128i_i64[0];
    if ( (v5 & 0x100) != 0 )
    {
      *a2 |= 0x200u;
    }
    if ( (v5 & 0x400) != 0 )
    {
      *a2 |= 0x40u;
    }
    if ( (v5 & 0x200) != 0 )
    {
      *a2 |= 0x20u;
    }
    if ( (v5 & 0x1000000000LL) != 0 )
    {
      *a2 |= 0x82u;
    }
    if ( (v5 & 0x800000000LL) != 0 )
    {
      v6 = *a2;
      v7 = PpmPerfAutonomousActivityWindowViaPerfControl == 0;
      *a2 |= 0x100u;
      if ( !v7 )
      {
        *a2 = v6 | 0x102;
      }
    }
    if ( (v5 & 0x2000000000LL) != 0 )
    {
      *a2 |= 0x400u;
    }
  }
  if ( (a1->m128i_i64[0] & 0x400000000LL) != 0 && PpmPerfEppViaPerfControl )
  {
    *a2 |= 2u;
  }
  v8 = (__m128i)_mm_and_ps(v3, (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicyActionPerfMask));
  if ( v8.m128i_i64[0] | _mm_srli_si128(v8, 8).m128i_u64[0] )
  {
    *a2 |= 2u;
  }
  v9 = (__m128i)_mm_and_ps(v3, (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicyActionHeteroSchedulerMask));
  if ( v9.m128i_i64[0] | _mm_srli_si128(v9, 8).m128i_u64[0] )
  {
    *a2 |= 0x1000u;
  }
  v10 = (__m128i)_mm_and_ps(v3, (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicyActionHeteroWpsMask));
  if ( v10.m128i_i64[0] | _mm_srli_si128(v10, 8).m128i_u64[0] )
  {
    *a2 |= 0x10000u;
  }
  v11 = (__m128i)_mm_and_ps(v3, (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicyActionParkingMask));
  if ( v11.m128i_i64[0] | _mm_srli_si128(v11, 8).m128i_u64[0] )
  {
    *a2 |= 0xCu;
  }
  v12 = (__m128i)_mm_and_ps(v3, (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicyActionPerfReinitMask));
  if ( v12.m128i_i64[0] | _mm_srli_si128(v12, 8).m128i_u64[0] )
  {
    *a2 |= 8u;
  }
  v13 = (__m128i)_mm_and_ps(v3, (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicyActionIdleMask));
  if ( v13.m128i_i64[0] | _mm_srli_si128(v13, 8).m128i_u64[0] )
  {
    *a2 |= 1u;
  }
  v14 = (__m128i)_mm_and_ps(v3, (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicyActionPerfResizeHistoryMask));
  result = v14.m128i_i64[0] | _mm_srli_si128(v14, 8).m128i_u64[0];
  if ( result )
  {
    *a2 |= 0x10u;
  }
  return result;
}
