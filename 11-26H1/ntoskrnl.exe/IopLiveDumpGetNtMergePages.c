/*
 * XREFs of IopLiveDumpGetNtMergePages
 * Callers:
 *     IopLiveDumpWriteDumpFileWithExtraPages
 * Callees:
 *     IopLiveDumpGetCapturePagesNoLock
 */

void __fastcall IopLiveDumpGetNtMergePages(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4, _QWORD *a5)
{
  IopLiveDumpGetCapturePagesNoLock(
    (unsigned __int64 *)(a1 + 544),
    a1 + 680,
    a2,
    BufferChunkSizeInPages,
    a4,
    a5,
    (*(_DWORD *)(a1 + 80) & 0x20000) != 0);
  if ( *a4 )
  {
    *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8LL * *a5);
  }
}
