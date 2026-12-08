/*
 * XREFs of FsRtlpOpBatchBreakClosePending
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpClearOwner
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockPerfSendData
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpSyncWithAckTimeout
 *     IofCompleteRequest
 *     ObfDereferenceObject
 */

__int64 __fastcall FsRtlpOpBatchBreakClosePending(__int64 a1, struct _IO_STACK_LOCATION *a2, IRP *a3)
{
  unsigned int v6; // edi
  _QWORD *v8; // rcx

  if ( a1 )
  {
    v6 = 0;
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
    if ( *(PFILE_OBJECT *)(a1 + 8) == a2->FileObject && (*(_DWORD *)(a1 + 144) & 0x700) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 144) & 0x82) != 0 )
      {
        FsRtlpModifyThreadPriorities(a1, 0LL, 0);
        FsRtlpClearOwner(a1, 0LL);
        *(_BYTE *)(a1 + 32) = 0;
        if ( (*(_DWORD *)(a1 + 144) & 2) != 0 )
        {
          ObfDereferenceObject(*(PVOID *)(a1 + 8));
        }
        *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0x8000020 | 1;
        *(_QWORD *)(a1 + 8) = 0LL;
        while ( 1 )
        {
          v8 = *(_QWORD **)(a1 + 88);
          if ( v8 == (_QWORD *)(a1 + 88) )
          {
            break;
          }
          FsRtlpRemoveAndCompleteWaitingIrp(v8);
        }
        FsRtlpSyncWithAckTimeout((PVOID *)(a1 + 184));
        FsRtlpOplockPerfSendData(a1 + 168);
      }
      else
      {
        *(_DWORD *)(a1 + 144) &= 0xFE0FF0FF;
        *(_DWORD *)(a1 + 144) |= 0x800u;
      }
    }
    else
    {
      v6 = -1073741597;
    }
    a3->IoStatus.Status = v6;
    IofCompleteRequest(a3, 1);
    ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  }
  else
  {
    v6 = -1073741597;
    a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
    IofCompleteRequest(a3, 1);
  }
  return v6;
}
