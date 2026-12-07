/*
 * XREFs of IopLiveDumpIsChunkInIOSpaceBuffer
 * Callers:
 *     IopLiveDumpBufferDumpData
 *     IopLiveDumpIsChunkInIOSpace
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IopLiveDumpIsChunkInIOSpaceBuffer(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  _BOOL8 result; // rax

  result = 0;
  if ( a1[2] )
  {
    v2 = a1[1];
    if ( v2 )
    {
      if ( a2 >= *a1 && a2 < *a1 + v2 )
      {
        return 1;
      }
    }
  }
  return result;
}
