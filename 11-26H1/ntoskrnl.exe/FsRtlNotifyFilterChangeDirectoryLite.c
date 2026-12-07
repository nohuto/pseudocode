/*
 * XREFs of FsRtlNotifyFilterChangeDirectoryLite
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     Feature_3662041403__private_IsEnabledDeviceUsageNoInline
 *     FsRtlCheckNotifyForDeleteLite
 *     FsRtlIsNotifyOnList
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyInitializeSync
 *     FsRtlNotifySetCancelRoutine
 *     FsRtlNotifyUninitializeSync
 *     IofCompleteRequest
 *     ObfReferenceObjectWithTag
 *     SeReleaseSubjectContext
 */

void __fastcall FsRtlNotifyFilterChangeDirectoryLite(
        volatile signed __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        PIRP Irp,
        __int64 a7,
        PSECURITY_SUBJECT_CONTEXT SubjectContext,
        __int64 a9)
{
  PIRP v12; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned int *v15; // rax
  char *Pool2; // rbx
  __int16 v17; // cx
  char v18; // dl
  _QWORD *v19; // rcx
  struct _LIST_ENTRY *v20; // rdx
  __int16 v21; // cx
  unsigned int v22; // r8d
  PSECURITY_SUBJECT_CONTEXT v23; // rbx
  PNOTIFY_SYNC NotifySync; // [rsp+78h] [rbp+10h] BYREF
  int v25; // [rsp+88h] [rbp+20h]

  v25 = a4;
  v12 = Irp;
  if ( *(_QWORD *)a2 == a2 && !Irp )
  {
    return;
  }
  if ( !*a1 )
  {
    NotifySync = 0LL;
    FsRtlNotifyInitializeSync(&NotifySync);
    if ( _InterlockedCompareExchange64(a1, (signed __int64)NotifySync, 0LL) )
    {
      FsRtlNotifyUninitializeSync(&NotifySync);
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != *(struct _KTHREAD **)(*a1 + 56) )
  {
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)a1);
    *(_QWORD *)(*a1 + 56) = CurrentThread;
  }
  ++*(_DWORD *)(*a1 + 64);
  if ( v12 )
  {
    CurrentStackLocation = v12->Tail.Overlay.CurrentStackLocation;
    v12->IoStatus.Status = 0;
    v12->IoStatus.Information = 0LL;
    if ( (CurrentStackLocation->FileObject->Flags & 0x4000) != 0 )
    {
LABEL_11:
      CurrentStackLocation->Control |= 1u;
      v12->IoStatus.Status = STATUS_NOTIFY_CLEANUP;
LABEL_12:
      IofCompleteRequest(v12, 1);
      goto LABEL_37;
    }
    v15 = (unsigned int *)FsRtlIsNotifyOnList((_QWORD **)a2, a3);
    Pool2 = (char *)v15;
    if ( v15 )
    {
      v21 = *((_WORD *)v15 + 36);
      if ( (v21 & 4) != 0 )
      {
        goto LABEL_11;
      }
      if ( (v21 & 0x20) != 0 )
      {
        CurrentStackLocation->Control |= 1u;
        v12->IoStatus.Status = STATUS_DELETE_PENDING;
        goto LABEL_12;
      }
      if ( (v21 & 0xA) == 2 )
      {
        *((_WORD *)v15 + 36) = v21 & 0xFFFD;
        v12->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        v12->IoStatus.Status = STATUS_NOTIFY_ENUM_DIR;
        goto LABEL_12;
      }
      v22 = v15[26];
      if ( v22 && (v21 & 8) == 0 )
      {
        *((_QWORD *)v15 + 13) = 0LL;
        FsRtlNotifyCompleteIrp(v12, (__int64)v15, v22, 0, 0);
        goto LABEL_37;
      }
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x80uLL, 'NrSF');
      v17 = *((_WORD *)Pool2 + 36);
      *((_WORD *)Pool2 + 36) = v17 | 0x40;
      *(_QWORD *)Pool2 = *a1;
      *((_QWORD *)Pool2 + 1) = a3;
      *((_QWORD *)Pool2 + 2) = a7;
      *((_QWORD *)Pool2 + 3) = SubjectContext;
      SubjectContext = 0LL;
      *((_QWORD *)Pool2 + 8) = a9;
      *((_QWORD *)Pool2 + 7) = Pool2 + 48;
      *((_QWORD *)Pool2 + 6) = Pool2 + 48;
      v18 = v25;
      if ( (v25 & 1) != 0 )
      {
        *((_WORD *)Pool2 + 36) = v17 | 0x41;
      }
      if ( CurrentStackLocation->MinorFunction == 3 )
      {
        *((_DWORD *)Pool2 + 29) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      }
      else
      {
        *((_DWORD *)Pool2 + 29) = 1;
      }
      *((_DWORD *)Pool2 + 19) = a5;
      if ( (v18 & 2) == 0 )
      {
        *((_DWORD *)Pool2 + 24) = CurrentStackLocation->Parameters.Read.Length;
      }
      *((_QWORD *)Pool2 + 15) = v12->Tail.Overlay.Thread->Process;
      if ( (unsigned int)Feature_3662041403__private_IsEnabledDeviceUsageNoInline() )
      {
        ObfReferenceObjectWithTag(*((PVOID *)Pool2 + 15), 'tNsF');
      }
      v19 = *(_QWORD **)(a2 + 8);
      if ( *v19 != a2 )
      {
        __fastfail(3u);
      }
      *((_QWORD *)Pool2 + 4) = a2;
      *((_QWORD *)Pool2 + 5) = v19;
      *v19 = Pool2 + 32;
      *(_QWORD *)(a2 + 8) = Pool2 + 32;
      *((_DWORD *)Pool2 + 28) = 1;
    }
    v12->IoStatus.Information = (ULONG_PTR)Pool2;
    v12->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    v20 = (struct _LIST_ENTRY *)*((_QWORD *)Pool2 + 7);
    if ( (char *)v20->Flink != Pool2 + 48 )
    {
      __fastfail(3u);
    }
    v12->Tail.Overlay.ListEntry.Flink = (struct _LIST_ENTRY *)(Pool2 + 48);
    v12->Tail.Overlay.ListEntry.Blink = v20;
    v20->Flink = &v12->Tail.Overlay.ListEntry;
    *((_QWORD *)Pool2 + 7) = &v12->Tail.Overlay.ListEntry;
    _InterlockedIncrement((volatile signed __int32 *)Pool2 + 28);
    FsRtlNotifySetCancelRoutine((__int64)v12, 0LL);
    goto LABEL_37;
  }
  FsRtlCheckNotifyForDeleteLite((__int64 **)a2);
LABEL_37:
  if ( !--*(_DWORD *)(*a1 + 64) )
  {
    *(_QWORD *)(*a1 + 56) = 0LL;
    ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)a1);
  }
  v23 = SubjectContext;
  if ( SubjectContext )
  {
    SeReleaseSubjectContext(SubjectContext);
    ExFreePoolWithTag(v23, 0);
  }
}
