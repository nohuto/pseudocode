/*
 * XREFs of RtlDeleteCriticalSection
 * Callers:
 *     EtwpFreeLoggerContext
 *     RtlDeleteResource
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     RtlTraceDatabaseDestroy
 * Callees:
 *     NtClose
 *     RtlAbPostRelease
 *     RtlAcquireSRWLockExclusive
 *     RtlpFreeDebugInfo
 *     RtlpGetStackTraceAddressEx
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseStackTrace
 */

NTSTATUS RtlDeleteCriticalSection(PRTL_CRITICAL_SECTION CriticalSection)
{
  char *LockSemaphore; // rcx
  NTSTATUS v3; // esi
  _RTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rdi
  unsigned __int64 SpinCount; // r14
  _LIST_ENTRY *p_ProcessLocksList; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rdx
  __int64 StackTraceAddress; // rax

  LockSemaphore = (char *)CriticalSection->LockSemaphore;
  if ( (unsigned __int64)(LockSemaphore - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v3 = NtClose(LockSemaphore);
  }
  else
  {
    v3 = 0;
  }
  DebugInfo = CriticalSection->DebugInfo;
  if ( (unsigned __int64)&CriticalSection->DebugInfo[-1].Identifier + 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    SpinCount = CriticalSection->SpinCount;
    RtlAcquireSRWLockExclusive(&RtlCriticalSectionLock);
    p_ProcessLocksList = &DebugInfo->ProcessLocksList;
    Flink = DebugInfo->ProcessLocksList.Flink;
    if ( Flink )
    {
      if ( Flink->Blink != p_ProcessLocksList
        || (Blink = DebugInfo->ProcessLocksList.Blink, Blink->Flink != p_ProcessLocksList) )
      {
        __fastfail(3u);
      }
      Blink->Flink = Flink;
      Flink->Blink = Blink;
    }
    RtlReleaseSRWLockExclusive(&RtlCriticalSectionLock);
    StackTraceAddress = RtlpGetStackTraceAddressEx(
                          DebugInfo->CreatorBackTraceIndex,
                          DebugInfo->CreatorBackTraceIndexHigh);
    if ( StackTraceAddress )
    {
      RtlReleaseStackTrace(StackTraceAddress);
    }
    *(_OWORD *)&DebugInfo->Type = 0LL;
    DebugInfo->ProcessLocksList = 0LL;
    *(_OWORD *)&DebugInfo->EntryCount = 0LL;
    if ( (SpinCount & 0x4000000) == 0 )
    {
      RtlpFreeDebugInfo((char *)DebugInfo);
    }
  }
  if ( CriticalSection->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
  {
    RtlAbPostRelease((__int64)CriticalSection, 0LL);
  }
  *(_OWORD *)&CriticalSection->DebugInfo = 0LL;
  *(_OWORD *)&CriticalSection->OwningThread = 0LL;
  CriticalSection->SpinCount = 0LL;
  return v3;
}
