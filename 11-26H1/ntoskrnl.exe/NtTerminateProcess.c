/*
 * XREFs of NtTerminateProcess
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeForceResumeThread
 *     KeLeaveCriticalRegionThread
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetProcessCreateTimeQuadPart
 *     PsGetProcessStartKey
 *     PspExitThread
 *     PspLockProcessExclusive
 *     PspLogAuditTerminateRemoteProcessEvent
 *     PspTerminateAllThreads
 *     PspTerminateProcess
 *     PspTerminateThreadByPointer
 *     PspUnlockProcessExclusive
 *     PsTerminateMinimalProcess
 */

NTSTATUS NtTerminateProcess(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // rbx
  char PreviousMode; // r14
  NTSTATUS result; // eax
  struct _KPROCESS *v7; // rbp
  NTSTATUS v8; // ebx
  char v9; // r12
  int v10; // r13d
  int v11; // r12d
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF
  ULONGLONG ProcessStartKey; // [rsp+90h] [rbp+18h]

  CurrentThread = KeGetCurrentThread();
  Object = 0LL;
  Process = (__int64)CurrentThread->ApcState.Process;
  PreviousMode = CurrentThread->PreviousMode;
  if ( !ProcessHandle )
  {
    if ( PreviousMode != 1 && (*(_BYTE *)(Process + 368) & 1) == 0 || (*(_DWORD *)(Process + 1532) & 1) != 0 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    PspLockProcessExclusive((__int64)CurrentThread->ApcState.Process, (__int64)CurrentThread);
    _m_prefetchw((const void *)(Process + 500));
    v12 = *(_DWORD *)(Process + 500);
    do
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)(Process + 500), v12 | 0x40000000, v12);
    }
    while ( v13 != v12 );
    if ( (v12 & 0x40000008) != 0 )
    {
      PspUnlockProcessExclusive(Process, (__int64)CurrentThread);
      PspTerminateThreadByPointer((__int64)CurrentThread, ExitStatus, 1);
      return 0;
    }
    *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x40u;
    if ( *(_DWORD *)(Process + 1364) == 259 )
    {
      *(_DWORD *)(Process + 1364) = ExitStatus;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(Process + 456), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(Process + 456));
    }
    KeAbPostRelease(Process + 456);
    v11 = PspTerminateAllThreads((PRKPROCESS)Process, (__int64)CurrentThread, ExitStatus, 0);
    goto LABEL_31;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ProcessHandle,
             1u,
             (__int64)PsProcessType,
             PreviousMode,
             'eTsP',
             &Object,
             0LL,
             0LL);
  if ( result < 0 )
  {
    return result;
  }
  v7 = (struct _KPROCESS *)Object;
  if ( (*((_DWORD *)Object + 383) & 1) == 0 || *((_QWORD *)Object + 200) )
  {
    v9 = 0;
    if ( !PreviousMode )
    {
      v9 = (*(_BYTE *)(Process + 368) & 1) == 0;
    }
    v10 = *((_DWORD *)Object + 116);
    ProcessStartKey = PsGetProcessStartKey((PEPROCESS)Object);
    Object = (PVOID)PsGetProcessCreateTimeQuadPart(v7);
    --CurrentThread->KernelApcDisable;
    v11 = PspTerminateProcess(v7, (__int64)CurrentThread, ExitStatus, v9);
    ObfDereferenceObjectWithTag(v7, 'eTsP');
    if ( v7 == (struct _KPROCESS *)Process )
    {
      if ( PreviousMode == 1 || (*(_BYTE *)(Process + 368) & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 1u);
        KeForceResumeThread((__int64)CurrentThread);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        PspExitThread(ExitStatus);
        JUMPOUT(0x140B86079LL);
      }
    }
    else
    {
      PspLogAuditTerminateRemoteProcessEvent(v10, v11, ProcessStartKey, Object);
    }
LABEL_31:
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    return v11;
  }
  if ( PreviousMode )
  {
    v8 = STATUS_ACCESS_DENIED;
  }
  else if ( Object == (PVOID)Process )
  {
    v8 = STATUS_NOT_SUPPORTED;
  }
  else
  {
    PsTerminateMinimalProcess((PRKPROCESS)Object, ExitStatus);
    v8 = 0;
  }
  ObfDereferenceObjectWithTag(v7, 'eTsP');
  return v8;
}
