/*
 * XREFs of _handle_qnan1
 * Callers:
 *     fabs
 * Callees:
 *     _ctrlfp
 *     _errno
 *     _umatherr
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall handle_qnan1(int a1, double a2, __int64 a3)
{
  int v3; // ebx
  __m128 result; // xmm0
  __int64 v5; // [rsp+30h] [rbp-18h]

  v3 = a3;
  if ( matherr_flag )
  {
    *errno() = 33;
    ctrlfp(v3, 65472);
    return *(__m128 *)&a2;
  }
  else
  {
    *(double *)result.m128_u64 = umatherr(1, a1, a2, 0.0, a2, a3, v5);
  }
  return result;
}
