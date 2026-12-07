/*
 * XREFs of ?SmStoreCompressCompleteCompressedChunks@@YAJPEAU_SM_COMPRESSED_PAGE_HEADER@@PEAKK1@Z
 * Callers:
 *     SmStoreCompletePendingCompress
 *     SmStoreCompressBuffer
 * Callees:
 *     <none>
 */

__int64 __fastcall SmStoreCompressCompleteCompressedChunks(
        struct _SM_COMPRESSED_PAGE_HEADER *a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 v4; // r10
  unsigned int i; // r11d

  v4 = 0LL;
  for ( i = 2 * a3 - 2; (unsigned int)v4 < a3; v4 = (unsigned int)(v4 + 1) )
  {
    if ( (_DWORD)v4 != a3 - 1 )
    {
      *((_WORD *)a1 + v4) = a2[v4];
    }
    i += a2[v4];
  }
  if ( i >= 0xF80 )
  {
    return 3221225507LL;
  }
  *a4 = i;
  return 0LL;
}
