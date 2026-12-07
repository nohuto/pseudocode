/*
 * XREFs of RtlLockHeap
 * Callers:
 *     RtlLockProcessHeapOnProcessTerminate
 *     RtlpHpStackTraceHeapSerialize
 *     RtlpLockUlockAllHeapsCallback
 *     RtlpQueryExtendedHeapInformation
 *     RtlValidateHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     RtlAcquireSRWLockExclusive
 *     RtlEnterCriticalSection
 *     RtlpBreakPointHeap
 *     RtlpLogHeapLockEvent
 */

BOOLEAN RtlLockHeap(HANDLE HeapHandle)
{
  _DWORD *SharedData; // rcx
  _BYTE *v3; // rcx
  __int64 v5; // rdi
  void *UniqueThread; // rsi

  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    v5 = *((_QWORD *)HeapHandle + 7);
    if ( (*(_BYTE *)(v5 + 24) & 2) == 0 )
    {
      UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
      if ( (_DWORD)UniqueThread == *(_DWORD *)(v5 + 36) )
      {
        ++*(_DWORD *)(v5 + 32);
      }
      else
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v5 + 40));
        *(_DWORD *)(v5 + 32) = 1;
        *(_DWORD *)(v5 + 36) = (_DWORD)UniqueThread;
      }
    }
  }
  else
  {
    if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
    {
      return (*((__int64 (**)(void))&xmmword_1801C25C8 + 1))();
    }
    if ( *((_DWORD *)HeapHandle + 38) != -285217025 )
    {
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      DbgPrint("Invalid heap signature for heap at %p", HeapHandle);
      DbgPrint(", passed to %s", "RtlLockHeap");
      DbgPrint("\n");
      RtlpBreakPointHeap();
      return 0;
    }
    if ( (*((_BYTE *)HeapHandle + 112) & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      ++*((_WORD *)HeapHandle + 208);
    }
  }
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v3 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v3 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v3 )
  {
    if ( (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      RtlpLogHeapLockEvent((__int64)HeapHandle);
    }
  }
  return 1;
}
