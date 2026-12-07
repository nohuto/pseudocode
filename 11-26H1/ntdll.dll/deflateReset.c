/*
 * XREFs of deflateReset
 * Callers:
 *     RtlCompressDeflateInitCompressionStream
 * Callees:
 *     deflateResetKeep
 *     lm_init
 */

__int64 __fastcall deflateReset(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx

  deflateResetKeep(a1);
  v3 = v2;
  if ( !v2 )
  {
    lm_init(*(_QWORD *)(a1 + 40));
  }
  return v3;
}
