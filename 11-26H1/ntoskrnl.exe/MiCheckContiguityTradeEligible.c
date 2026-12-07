/*
 * XREFs of MiCheckContiguityTradeEligible
 * Callers:
 *     MiMakeVaRangePhysicallyContiguous
 *     MiQueryVaPhysicalContiguity
 * Callees:
 *     MiActivePageClaimCandidate
 *     MiGetPfnSlabType
 */

_BOOL8 __fastcall MiCheckContiguityTradeEligible(const __m128i *a1)
{
  __int64 v1; // rax
  int v4; // [rsp+40h] [rbp+8h] BYREF

  if ( a1[2].m128i_i64[1] < 0 || a1[2].m128i_i32[0] < 0 )
  {
    return 0LL;
  }
  if ( (a1[2].m128i_i8[2] & 7) == 6 )
  {
    v1 = ((unsigned __int64)a1[2].m128i_i64[1] >> 43) & 0x3FF;
    v4 = 0;
    return MiActivePageClaimCandidate(*((_QWORD *)qword_140E2EF88 + v1), a1, 0, 0, 0, &v4) == 0;
  }
  else
  {
    if ( (unsigned __int16)a1[2].m128i_i32[0] )
    {
      return 0LL;
    }
    return (unsigned int)MiGetPfnSlabType((__int64)a1) == 9;
  }
}
