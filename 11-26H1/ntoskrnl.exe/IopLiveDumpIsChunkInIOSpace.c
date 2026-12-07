/*
 * XREFs of IopLiveDumpIsChunkInIOSpace
 * Callers:
 *     IopLiveDumpBufferDumpData
 *     IopLiveDumpShouldCheckChunkCRC
 * Callees:
 *     IopLiveDumpIsChunkInIOSpaceBuffer
 */

_BOOL8 __fastcall IopLiveDumpIsChunkInIOSpace(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // r9
  _BOOL8 result; // rax

  if ( IopLiveDumpIsChunkInIOSpaceBuffer((unsigned __int64 *)(a1 + 160), a2) )
  {
    return 1LL;
  }
  result = IopLiveDumpIsChunkInIOSpaceBuffer((unsigned __int64 *)(v3 + 120), v2);
  if ( result )
  {
    return 1LL;
  }
  return result;
}
