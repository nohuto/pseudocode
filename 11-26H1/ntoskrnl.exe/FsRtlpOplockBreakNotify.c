/*
 * XREFs of FsRtlpOplockBreakNotify
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockSendModernAppTermination
 *     FsRtlpWaitOnIrp
 *     IofCompleteRequest
 */

__int64 __fastcall FsRtlpOplockBreakNotify(__int64 a1, __int64 a2, IRP *a3)
{
  char v6; // si
  unsigned int v7; // edi
  __int64 v8[3]; // [rsp+48h] [rbp-20h] BYREF

  if ( !a1 )
  {
    a3->IoStatus.Status = 0;
    IofCompleteRequest(a3, 1);
    return 0LL;
  }
  ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  v6 = 1;
  if ( (*(_DWORD *)(a1 + 144) & 0x1F00F00) != 0
    || *(_QWORD *)(a1 + 72) != a1 + 72
    || (*(_DWORD *)(a1 + 144) & 0x20000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 144) & 0x80u) == 0 )
    {
      v6 = 0;
      a3->IoStatus.Status = 0;
      FsRtlpModifyThreadPriorities(a1, 0LL, 1);
      FsRtlpOplockSendModernAppTermination(a1, 0LL);
      v8[0] = 0LL;
      v8[2] = 0LL;
      v8[1] = (__int64)&FsRtlpNotifyOplockBreakComplete;
      v7 = FsRtlpWaitOnIrp(a1, (__int64)a3, v8, 0LL, 0LL, 0, 0LL);
      goto LABEL_10;
    }
    *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0x8000020 | 1;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  a3->IoStatus.Status = 0;
  IofCompleteRequest(a3, 1);
  v7 = 0;
LABEL_10:
  if ( v6 )
  {
    ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  }
  return v7;
}
