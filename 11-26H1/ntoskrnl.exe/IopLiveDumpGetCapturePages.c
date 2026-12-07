/*
 * XREFs of IopLiveDumpGetCapturePages
 * Callers:
 *     IopLiveDumpBufferDumpData
 * Callees:
 *     IopLiveDumpGetCapturePagesNoLock
 *     IopLiveDumpShouldCheckChunkCRC
 *     IopLiveDumpTraceEventGeneric
 *     KeAcquireSpinLockAtDpcLevel
 *     KxReleaseSpinLock
 */

void __fastcall IopLiveDumpGetCapturePages(
        unsigned __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned __int64 *a6,
        char a7)
{
  unsigned int v7; // edi
  unsigned __int64 *v11; // rbx
  __int64 v12; // rdx
  unsigned __int64 i; // rcx
  const wchar_t *v14; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+98h] [rbp+10h] BYREF

  v7 = BufferChunkSizeInPages;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 32));
  v11 = a6;
  IopLiveDumpGetCapturePagesNoLock(a1, a2, a3, v7, a5, a6, a7);
  if ( IopLiveDumpShouldCheckChunkCRC(a2, *v11) )
  {
    for ( i = 0LL; i < (unsigned __int64)BufferChunkSizeInBytes.LowPart >> 3; ++i )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 8 * v12) + 8 * i) != v12 )
      {
        v15 = v12;
        v14 = L"ChunkIndex";
        IopLiveDumpTraceEventGeneric(L"IopLiveDumpGetCapturePagesMismatch", 1u, (__int64)&v14, (__int64)&v15);
        break;
      }
    }
  }
  KxReleaseSpinLock((PKSPIN_LOCK)(a2 + 32));
}
