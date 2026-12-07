/*
 * XREFs of PopApplyAdminPolicy
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     memcmp
 */

__int64 __fastcall PopApplyAdminPolicy(__int64 a1, __m128i *a2)
{
  __m128i v2; // xmm6
  __int64 v3; // xmm7_8
  int v4; // edx
  unsigned __int64 v5; // xmm0_8
  __m128i Buf1; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h]

  v2 = *a2;
  v3 = a2[1].m128i_i64[0];
  v4 = _mm_cvtsi128_si32(*a2);
  Buf1 = v2;
  v8 = v3;
  if ( (unsigned int)(v4 - 2) > 3 )
  {
    return 3221225485LL;
  }
  if ( (unsigned int)(v2.m128i_i32[1] - 2) > 3 )
  {
    return 3221225485LL;
  }
  if ( v4 > v2.m128i_i32[1] )
  {
    return 3221225485LL;
  }
  v5 = _mm_srli_si128(v2, 8).m128i_u64[0];
  if ( (unsigned int)v5 > HIDWORD(v5) || (unsigned int)v3 > HIDWORD(v3) )
  {
    return 3221225485LL;
  }
  if ( memcmp(&Buf1, &PopAdminPolicy, 0x18uLL) )
  {
    PopAdminPolicy = (__int128)v2;
    qword_140F11D30 = v3;
  }
  return 0LL;
}
