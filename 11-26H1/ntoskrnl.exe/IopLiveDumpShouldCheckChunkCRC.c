/*
 * XREFs of IopLiveDumpShouldCheckChunkCRC
 * Callers:
 *     IopLiveDumpBufferDumpData
 *     IopLiveDumpGetCapturePages
 *     IopLiveDumpWriteDumpFile
 * Callees:
 *     IopLiveDumpIsChunkInIOSpace
 */

bool __fastcall IopLiveDumpShouldCheckChunkCRC(__int64 a1, unsigned __int64 a2)
{
  return *(_QWORD *)(a1 + 200) && IopLiveDumpIsChunkInIOSpace(a1, a2);
}
