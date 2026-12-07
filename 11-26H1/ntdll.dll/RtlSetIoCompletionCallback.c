/*
 * XREFs of RtlSetIoCompletionCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpTpIoLookup
 *     RtlpTpResumeImpersonation
 *     RtlpTpRevertCapture
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlSetIoCompletionCallback(HANDLE FileHandle, PRTL_OVERLAPPED_COMPLETION_ROUTINE Function, ULONG Flags)
{
  NTSTATUS v5; // ebx
  _RTL_SPLAY_LINKS *v6; // rcx
  _QWORD *Heap_0; // rbx
  _QWORD *v8; // rax
  _RTL_SPLAY_LINKS *v10; // [rsp+28h] [rbp-10h] BYREF
  HANDLE v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( !FileHandle || Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = RtlpTpRevertCapture(&v11, 0);
  if ( v5 >= 0 )
  {
    if ( RtlpTpIoRegistered )
    {
      goto LABEL_6;
    }
    RtlAcquireSRWLockExclusive(&RtlpTpIoRegisteredLock);
    if ( RtlpTpIoRegistered )
    {
      v5 = 0;
    }
    else
    {
      Heap_0 = RtlAllocateHeap_0(LdrpHeap, NtdllBaseTag + 0x40000, 0x20uLL);
      if ( Heap_0 )
      {
        Heap_0[2] = RtlpTpIoDllNotification;
        Heap_0[3] = 0LL;
        RtlEnterCriticalSection(&LdrpDllNotificationLock);
        v8 = off_1801C28C8;
        if ( *off_1801C28C8 != (_UNKNOWN *)&LdrpDllNotificationList )
        {
          __fastfail(3u);
        }
        *Heap_0 = &LdrpDllNotificationList;
        Heap_0[1] = v8;
        *v8 = Heap_0;
        off_1801C28C8 = (_UNKNOWN **)Heap_0;
        RtlLeaveCriticalSection(&LdrpDllNotificationLock);
        RtlpTpIoDllNotificationCookie = (__int64)Heap_0;
        v5 = 0;
      }
      else
      {
        v5 = STATUS_NO_MEMORY;
      }
      if ( v5 >= 0 )
      {
        RtlpTpIoRegistered = 1;
      }
    }
    RtlReleaseSRWLockExclusive(&RtlpTpIoRegisteredLock);
    if ( v5 >= 0 )
    {
LABEL_6:
      v5 = RtlpTpIoLookup(&v10, (unsigned __int64)Function, FileHandle);
      if ( v5 >= 0 )
      {
        v6 = v10;
        v10[6].RightChild = (_RTL_SPLAY_LINKS *)NtCurrentTeb()->SubProcessTag;
        *(_GUID *)&v6[7].Parent = NtCurrentTeb()->ActivityId;
        v5 = 0;
      }
    }
  }
  RtlpTpResumeImpersonation(v11);
  return v5;
}
