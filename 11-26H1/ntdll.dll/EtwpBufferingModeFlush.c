/*
 * XREFs of EtwpBufferingModeFlush
 * Callers:
 *     EtwpFlushUmLogger
 * Callees:
 *     EtwpAddLogHeaderToLogFile
 *     EtwpFinalizeLogFileHeader
 *     EtwpFindAndLockBufferForFlushing
 *     EtwpFlushBuffer
 *     EtwpWaitForBufferReferenceCount
 *     NtClose
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosError
 */

__int64 __fastcall EtwpBufferingModeFlush(__int64 a1)
{
  unsigned int v1; // esi
  NTSTATUS v3; // eax
  ULONG v4; // ebp
  __int64 v5; // r8
  __int64 v6; // rcx
  unsigned __int32 v7; // eax
  __int64 v8; // rsi
  __int64 i; // rdi
  int v10; // eax

  v1 = *(_DWORD *)(a1 + 192);
  v3 = EtwpAddLogHeaderToLogFile(a1, 0LL, 0, 0);
  if ( v3 )
  {
    v4 = RtlNtStatusToDosError(v3);
    if ( v4 )
    {
      return v4;
    }
  }
  else
  {
    v4 = 0;
  }
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 72));
  if ( *(_DWORD *)(a1 + 188) )
  {
    v5 = 0LL;
    do
    {
      v6 = *(_QWORD *)(a1 + 8 * v5 + 560);
      if ( v6 )
      {
        *(_QWORD *)(a1 + 8 * v5 + 560) = 0LL;
        v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 8), v1);
        if ( v7 <= v1 )
        {
          *(_DWORD *)(v6 + 4) = v7;
        }
        *(_DWORD *)(v6 + 44) = 0;
        *(_QWORD *)(v6 + 32) = 0LL;
        *(_QWORD *)(v6 + 24) = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 400));
        **(_QWORD **)(a1 + 240) = v6 + 32;
        *(_QWORD *)(a1 + 240) = v6 + 32;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 212));
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < *(_DWORD *)(a1 + 188) );
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 72));
  v8 = *(_QWORD *)(a1 + 400);
  for ( i = EtwpFindAndLockBufferForFlushing(a1, v8); i; i = EtwpFindAndLockBufferForFlushing(a1, --v8) )
  {
    EtwpWaitForBufferReferenceCount(i);
    v10 = EtwpFlushBuffer(a1, i, 0);
    _InterlockedExchange((volatile __int32 *)(i + 44), 0);
    if ( ((v10 + 0x80000000) & 0x80000000) == 0 && v10 != -2147483614 )
    {
      break;
    }
  }
  EtwpFinalizeLogFileHeader(a1, 0);
  NtClose(*(HANDLE *)(a1 + 128));
  *(_QWORD *)(a1 + 128) = 0LL;
  return v4;
}
