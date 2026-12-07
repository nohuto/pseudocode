/*
 * XREFs of IopLiveDumpTraceEventGeneric
 * Callers:
 *     IopLiveDumpAllocateDumpBuffers
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpBufferDumpData
 *     IopLiveDumpGetCapturePages
 *     IopLiveDumpGetCapturePagesNoLock
 *     IopLiveDumpMarkLoadedModuleList
 *     IopLiveDumpTraceChunkCRCMismatchWrite
 *     IopLiveDumpTraceEstimatedPageCountNotAvailable
 *     IopLiveDumpTraceIoCaptureLiveDumpEntry
 *     IopLiveDumpTraceRunPageCountLoop
 *     IopLiveDumpTraceWriteBuffer
 * Callees:
 *     __security_check_cookie
 *     EventDataDescCreateString
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 *     memset_0
 */

char __fastcall IopLiveDumpTraceEventGeneric(const wchar_t *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  char result; // al
  __int64 v9; // rbx
  unsigned int v10; // r11d
  unsigned int v11; // edi
  _QWORD *v12; // rcx
  int v13; // r11d
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-148h] BYREF
  _QWORD v17[34]; // [rsp+30h] [rbp-138h] BYREF

  v16 = 0LL;
  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    memset_0(v17, 0, sizeof(v17));
    EventDataDescCreateString((__int64)v17, a1, 0x40uLL);
    v9 = 0LL;
    v10 = 1;
    do
    {
      v11 = v10 + 1;
      v12 = &v17[2 * v10];
      if ( (unsigned int)v9 >= a2 )
      {
        EventDataDescCreateString((__int64)v12, L"N/A", 0x20uLL);
        v14 = &v16;
      }
      else
      {
        EventDataDescCreateString((__int64)v12, *(const wchar_t **)(a3 + 8 * v9), 0x20uLL);
        v14 = (__int64 *)(a4 + 8 * v9);
      }
      v10 = v13 + 2;
      v15 = 2LL * v11;
      v9 = (unsigned int)(v9 + 1);
      v17[v15] = v14;
      v17[v15 + 1] = 8LL;
    }
    while ( (unsigned int)v9 < 8 );
    return IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_GENERIC, v10, (__int64)v17);
  }
  return result;
}
