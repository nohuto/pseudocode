/*
 * XREFs of RtlUnlockHeap
 * Callers:
 *     RtlpHpStackTraceHeapSerialize
 *     RtlpLockUlockAllHeapsCallback
 *     RtlpQueryExtendedHeapInformation
 *     RtlUnlockProcessHeapOnProcessTerminate
 *     RtlValidateHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     RtlLeaveCriticalSection
 *     RtlpBreakPointHeap
 *     RtlpLogHeapUnlockEvent
 *     RtlpReleaseDescriptorPseudoGlobalLock
 */

BOOLEAN RtlUnlockHeap(HANDLE HeapHandle)
{
  _DWORD *SharedData; // rcx
  _BYTE *v3; // rcx

  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    RtlpReleaseDescriptorPseudoGlobalLock(*((_QWORD *)HeapHandle + 7), 0);
  }
  else
  {
    if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
    {
      return ((__int64 (*)(void))xmmword_1801C25D8)();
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
      DbgPrint(", passed to %s", "RtlUnlockHeap");
      DbgPrint("\n");
      RtlpBreakPointHeap();
      return 0;
    }
    if ( (*((_BYTE *)HeapHandle + 112) & 1) == 0 )
    {
      --*((_WORD *)HeapHandle + 208);
      RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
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
      RtlpLogHeapUnlockEvent((__int64)HeapHandle);
    }
  }
  return 1;
}
