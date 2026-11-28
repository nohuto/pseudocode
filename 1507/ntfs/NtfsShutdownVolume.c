/*
 * XREFs of NtfsShutdownVolume @ 0x1C01A7A6C
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021EE8 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsShutdownVirtualVolumeWorker @ 0x1C01A7A50 (NtfsShutdownVirtualVolumeWorker.c)
 *     NtfsShutdownVolumeWorker @ 0x1C01A7C00 (NtfsShutdownVolumeWorker.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsCallStorageDriver @ 0x1C00108B8 (NtfsCallStorageDriver.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01A766C (NtfsCheckpointVolumeForShutdown.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01A7C08 (TxfShutdownVolumeNoRaise.c)
 */

void __fastcall NtfsShutdownVolume(unsigned int *Context1, __int64 a2, char a3)
{
  unsigned int v3; // eax
  int v5; // ecx
  char v7; // bp
  PIRP v9; // rax
  _IRP *v10; // rdi
  NTSTATUS v11; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+80h] [rbp+8h] BYREF

  v3 = Context1[2];
  v5 = *(_DWORD *)(a2 + 4);
  v7 = BYTE2(v3) & 1;
  if ( (v5 & 0x20) == 0 && (v5 & 1) != 0 )
  {
    Context1[2] = v3 | 0x10000;
    KeInitializeEvent(&Object, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6500) & 2) != 0 )
      TxfShutdownVolumeNoRaise((_DWORD)Context1);
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache((__int64)Context1);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 18);
      NtfsAcquireExclusiveVcb((__int64)Context1, a2, 0);
    }
    if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
      NtfsCheckpointVolumeForShutdown(Context1, a2);
    NtfsCommitCurrentTransaction((__int64)Context1);
    *(_DWORD *)(a2 + 4) |= 0x20u;
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
      ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    }
    if ( !v7 )
      Context1[2] &= ~0x10000u;
    v9 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 208), 0LL, 0, 0LL, &Object, &IoStatusBlock);
    v10 = v9;
    if ( v9 )
    {
      v11 = NtfsCallStorageDriver(*(_QWORD *)(a2 + 208), (__int64)v9, 0LL, &v14);
      if ( v11 < 0 )
      {
        *((_DWORD *)v10 + 12) = v11;
        IofCompleteRequest(v10, 1);
      }
      if ( v14 >= 0 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        KeClearEvent(&Object);
      }
    }
  }
}
