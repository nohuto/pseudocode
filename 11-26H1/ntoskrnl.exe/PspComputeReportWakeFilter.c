/*
 * XREFs of PspComputeReportWakeFilter
 * Callers:
 *     PspCheckEnableNotificationChannel
 *     PspFreezeJobTree
 * Callees:
 *     <none>
 */

__int64 __fastcall PspComputeReportWakeFilter(const __m128i *a1, __int64 a2, _QWORD *a3, char a4)
{
  __int32 v5; // ecx
  __int64 result; // rax

  *(_QWORD *)a2 = *a3;
  if ( a4 )
  {
    *(_QWORD *)a2 &= _mm_andnot_ps((__m128)_mm_loadl_epi64(a1 + 74), (__m128)_xmm_ffffffffffffffffffffffffffffffff).m128_u64[0];
  }
  v5 = a1[74].m128i_i32[2];
  *(_DWORD *)(a2 + 4) &= v5;
  result = v5 & (unsigned int)~*(_DWORD *)(a2 + 4);
  a1[74].m128i_i32[2] = result;
  return result;
}
