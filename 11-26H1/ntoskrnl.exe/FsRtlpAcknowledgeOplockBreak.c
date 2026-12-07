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

__int64 __fastcall FsRtlpAcknowledgeOplockBreak(__int64 a1, __int64 a2, __int64 a3, char a4, int a5)
{
  char v10; // si
  int v11; // r15d
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // r14d
  _QWORD *v15; // rcx

  if ( !a1 )
  {
    *(_DWORD *)(a3 + 48) = -1073741597;
    IofCompleteRequest((PIRP)a3, 1);
    return 3221225699LL;
  }
  ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  v10 = 1;
  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a2 + 48) )
  {
    v11 = 16;
    if ( !FsRtlpOplockUpperLowerCompatible(16, a5) && (*(_DWORD *)(a1 + 144) & 0x100) != 0 )
    {
      *(_DWORD *)(a1 + 144) &= ~0x100u;
      *(_DWORD *)(a1 + 144) |= 0x400u;
    }
    if ( a4 && (*(_DWORD *)(a1 + 144) & 0x100) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
      *(_DWORD *)(a3 + 48) = 0;
      v12 = (_QWORD *)(a1 + 40);
      v13 = *(_QWORD *)(a1 + 40);
      if ( *(_QWORD *)(v13 + 8) != a1 + 40 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(a3 + 168) = v13;
      *(_QWORD *)(a3 + 176) = v12;
      *(_QWORD *)(v13 + 8) = a3 + 168;
      *v12 = a3 + 168;
      *(_QWORD *)(a3 + 56) = a1;
      v10 = 0;
      *(_BYTE *)(a3 + 69) = KeAcquireQueuedSpinLock(7uLL);
      if ( *(_BYTE *)(a3 + 68) )
      {
        FsRtlpCancelReadOnlyOplockIrp(a3, 1);
      }
      else
      {
        _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)FsRtlpReadOnlyOplockIrpCancelRoutine);
        KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a3 + 69));
      }
      v14 = 259;
      goto LABEL_19;
    }
    if ( (*(_DWORD *)(a1 + 144) & 0x300) != 0 )
    {
LABEL_18:
      v14 = 0;
      *(_DWORD *)(a3 + 48) = 0;
      IofCompleteRequest((PIRP)a3, 1);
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
      *(_QWORD *)(a3 + 56) = 8LL;
      goto LABEL_18;
    }
  }
  v14 = -1073741597;
  *(_DWORD *)(a3 + 48) = -1073741597;
  IofCompleteRequest((PIRP)a3, 1);
LABEL_25:
  ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  return v14;
}
