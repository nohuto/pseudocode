/*
 * XREFs of FsRtlpAcknowledgeOplockBreak
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpClearOwner
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockPerfSendData
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpSyncWithAckTimeout
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall FsRtlpAcknowledgeOplockBreak(__int64 a1, struct _IO_STACK_LOCATION *a2, PIRP a3, char a4, int a5)
{
  char v10; // si
  int v11; // r15d
  struct _LIST_ENTRY *v12; // rcx
  struct _LIST_ENTRY *v13; // rdx
  unsigned int v14; // r14d
  _QWORD *v15; // rcx

  if ( !a1 )
  {
    a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
    IofCompleteRequest(a3, 1);
    return 3221225699LL;
  }
  ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  v10 = 1;
  if ( *(PFILE_OBJECT *)(a1 + 8) == a2->FileObject )
  {
    v11 = 16;
    if ( !FsRtlpOplockUpperLowerCompatible(16, a5) && (*(_DWORD *)(a1 + 144) & 0x100) != 0 )
    {
      *(_DWORD *)(a1 + 144) &= ~0x100u;
      *(_DWORD *)(a1 + 144) |= 0x400u;
    }
    if ( a4 && (*(_DWORD *)(a1 + 144) & 0x100) != 0 )
    {
      a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      a3->IoStatus.Status = 0;
      v12 = (struct _LIST_ENTRY *)(a1 + 40);
      v13 = *(struct _LIST_ENTRY **)(a1 + 40);
      if ( v13->Blink != (struct _LIST_ENTRY *)(a1 + 40) )
      {
        __fastfail(3u);
      }
      a3->Tail.Overlay.ListEntry.Flink = v13;
      a3->Tail.Overlay.ListEntry.Blink = v12;
      v13->Blink = &a3->Tail.Overlay.ListEntry;
      v12->Flink = &a3->Tail.Overlay.ListEntry;
      a3->IoStatus.Information = a1;
      v10 = 0;
      a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      if ( a3->Cancel )
      {
        FsRtlpCancelReadOnlyOplockIrp((__int64)a3, 1);
      }
      else
      {
        _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpReadOnlyOplockIrpCancelRoutine);
        KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
      }
      v14 = 259;
      goto LABEL_19;
    }
    if ( (*(_DWORD *)(a1 + 144) & 0x300) != 0 )
    {
LABEL_18:
      v14 = 0;
      a3->IoStatus.Status = 0;
      IofCompleteRequest(a3, 1);
      v11 = 1;
LABEL_19:
      while ( 1 )
      {
        v15 = *(_QWORD **)(a1 + 88);
        if ( v15 == (_QWORD *)(a1 + 88) )
        {
          break;
        }
        FsRtlpRemoveAndCompleteWaitingIrp(v15);
      }
      if ( v10 )
      {
        ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'tlfD');
      }
      *(_QWORD *)(a1 + 8) = 0LL;
      FsRtlpModifyThreadPriorities(a1, 0LL, 0);
      FsRtlpClearOwner(a1, 0LL);
      *(_BYTE *)(a1 + 32) = 0;
      *(_DWORD *)(a1 + 144) = v11 | *(_DWORD *)(a1 + 144) & 0x8000020;
      FsRtlpSyncWithAckTimeout((PVOID *)(a1 + 184));
      FsRtlpOplockPerfSendData(a1 + 168);
      goto LABEL_25;
    }
    if ( (*(_DWORD *)(a1 + 144) & 0x400) != 0 )
    {
      a3->IoStatus.Information = 8LL;
      goto LABEL_18;
    }
  }
  v14 = -1073741597;
  a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
  IofCompleteRequest(a3, 1);
LABEL_25:
  ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  return v14;
}
