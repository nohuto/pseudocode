/*
 * XREFs of SepRmCallLsa
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     AdtpWriteToEtw
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeAcquireInStackQueuedSpinLock
 *     KeLeaveCriticalRegion
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     NtClose
 *     NtWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     SepAdtOpenEtwReadyEvent
 *     SepAuditFailed
 *     SepRmDispatchDataToLsa
 */

NTSTATUS __fastcall SepRmCallLsa(__int64 a1)
{
  char v1; // r14
  int v3; // ebx
  _QWORD *v4; // r15
  __int64 v5; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  struct _KTHREAD *v9; // rax
  struct _LIST_ENTRY *v10; // rcx
  struct _LIST_ENTRY *Blink; // rbx
  signed int v12; // eax
  signed __int32 v13; // ebx
  void *v14; // rcx
  NTSTATUS result; // eax
  _QWORD *v16; // rcx
  __int64 v17; // rax
  NTSTATUS v18; // ebx
  _KEVENT *v19; // rcx
  _KEVENT *v20; // rcx
  _BYTE v21[8]; // [rsp+20h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+28h] [rbp-41h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-39h] BYREF
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-21h] BYREF

  v1 = SepRmAuditingEnabled;
  Handle = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !AdtpRegisteredWithEtw )
  {
    result = SepAdtOpenEtwReadyEvent(&Handle);
    if ( result < 0 )
    {
      return result;
    }
    v18 = NtWaitForSingleObject(Handle, 1u, 0LL);
    NtClose(Handle);
    if ( v18 < 0 )
    {
      return v18;
    }
  }
  v3 = 1;
  if ( v1 )
  {
    KeStackAttachProcess(SepRmLsaCallProcess, &ApcState);
  }
  v4 = (_QWORD *)(a1 + 16);
  do
  {
    v5 = 0LL;
    if ( (*(_BYTE *)(a1 + 224) & 1) == 0 )
    {
      goto LABEL_47;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 32), 1u);
    v7 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 == a1 )
    {
      v19 = *(_KEVENT **)(a1 + 192);
      if ( v19 )
      {
        KeSetEvent(v19, 0, 0);
      }
    }
    else if ( *(_DWORD *)(v7 + 52) == *(_DWORD *)(a1 + 184) + 1 )
    {
      if ( *(_QWORD *)(v7 + 8) != a1 || (v8 = *(_QWORD *)v7, *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7) )
      {
LABEL_38:
        __fastfail(3u);
      }
      *(_QWORD *)a1 = v8;
      v5 = v7;
      *(_QWORD *)(v8 + 8) = a1;
    }
    ExReleaseResourceLite((PERESOURCE)(a1 + 32));
    KeLeaveCriticalRegion();
    if ( !v5 )
    {
LABEL_47:
      if ( (*(_BYTE *)(a1 + 224) & 2) == 0 )
      {
        continue;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
      v16 = (_QWORD *)*v4;
      if ( (_QWORD *)*v4 == v4 )
      {
        v20 = *(_KEVENT **)(a1 + 200);
        if ( v20 )
        {
          KeSetEvent(v20, 0, 0);
        }
      }
      else if ( *((_DWORD *)v16 + 13) == *(_DWORD *)(a1 + 184) + 1 )
      {
        if ( (_QWORD *)v16[1] != v4 )
        {
          goto LABEL_38;
        }
        v17 = *v16;
        if ( *(_QWORD **)(*v16 + 8LL) != v16 )
        {
          goto LABEL_38;
        }
        *v4 = v17;
        v5 = (__int64)v16;
        *(_QWORD *)(v17 + 8) = v4;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !v5 )
      {
        continue;
      }
    }
    if ( *(_DWORD *)(v5 + 32) != 1 || (*(_DWORD *)(*(_QWORD *)(v5 + 24) + 20LL) & 2) != 0 )
    {
      if ( v1 )
      {
        SepRmDispatchDataToLsa(v5);
      }
    }
    else
    {
      v9 = KeGetCurrentThread();
      v10 = *(struct _LIST_ENTRY **)(v5 + 56);
      v21[0] = 0;
      Blink = v9[1].WaitBlock[3].WaitListEntry.Blink;
      v9[1].WaitBlock[3].WaitListEntry.Blink = v10;
      v12 = AdtpWriteToEtw(*(_QWORD *)(v5 + 24), v21);
      KeGetCurrentThread()[1].WaitBlock[3].WaitListEntry.Blink = Blink;
      if ( v12 < 0 )
      {
        SepAdtLastAuditFailStatus = v12;
        _InterlockedIncrement(&SepAdtAuditFailureCount);
        if ( !v21[0] )
        {
          SepAuditFailed(v12);
        }
      }
      if ( (unsigned int)(*(_DWORD *)(v5 + 16) - 4) <= 1 )
      {
        ExFreePoolWithTag(*(PVOID *)(v5 + 24), 0);
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 184));
    v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 176), 0xFFFFFFFF);
    v14 = *(void **)(v5 + 56);
    v3 = v13 - 1;
    if ( v14 )
    {
      ObfDereferenceObjectWithTag(v14, 'iAeS');
      *(_QWORD *)(v5 + 56) = 0LL;
    }
    guard_dispatch_icall_no_overrides(v5);
  }
  while ( v3 );
  if ( v1 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  return 0;
}
