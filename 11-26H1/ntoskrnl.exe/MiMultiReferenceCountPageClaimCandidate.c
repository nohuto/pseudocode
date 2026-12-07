/*
 * XREFs of MiMultiReferenceCountPageClaimCandidate
 * Callers:
 *     MiActivePageClaimCandidate
 * Callees:
 *     MiRequestIoPageMdlCacheRelease
 */

__int64 __fastcall MiMultiReferenceCountPageClaimCandidate(const __m128i *a1, int a2, __m128i *a3)
{
  __int32 v6; // eax

  MiRequestIoPageMdlCacheRelease(
    (__int64)a1[0x22000000000LL].m128i_i64 / 48,
    (__int64)((unsigned __int128)((__int64)a1[0x22000000000LL].m128i_i64 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3);
  *a3 = _mm_loadu_si128(a1);
  a3[1] = _mm_loadu_si128(a1 + 1);
  a3[2] = _mm_loadu_si128(a1 + 2);
  v6 = a3[2].m128i_i32[0];
  if ( (unsigned __int16)v6 <= 1u && (unsigned __int16)v6 <= (a3[1].m128i_i64[1] & 0x3FFFFFFFFFFFFFFFuLL) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    ++dword_140EF9708;
  }
  else
  {
    ++dword_140EF97C4;
  }
  return 3221225473LL;
}
