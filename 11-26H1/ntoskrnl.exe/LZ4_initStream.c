/*
 * XREFs of LZ4_initStream
 * Callers:
 *     LZ4_compress_fast_extState_progress
 * Callees:
 *     memset_0
 */

void *__fastcall LZ4_initStream(void *a1)
{
  if ( !a1 || ((unsigned __int8)a1 & 7) != 0 )
  {
    return 0LL;
  }
  memset_0(a1, 0, 0x4020uLL);
  return a1;
}
