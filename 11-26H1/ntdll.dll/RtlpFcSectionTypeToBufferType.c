/*
 * XREFs of RtlpFcSectionTypeToBufferType
 * Callers:
 *     RtlpFcUpdateLocalConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpFcSectionTypeToBufferType(int a1)
{
  __m128i si128; // [rsp+0h] [rbp-18h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  return si128.m128i_u32[a1];
}
