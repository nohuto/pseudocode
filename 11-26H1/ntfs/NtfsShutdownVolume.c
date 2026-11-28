/*
 * XREFs of NtfsShutdownVolume @ 0x14022D14C
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsShutdownVirtualVolumeWorker @ 0x1400F41C0 (NtfsShutdownVirtualVolumeWorker.c)
 *     NtfsShutdownVolumeWorker @ 0x1400F41F0 (NtfsShutdownVolumeWorker.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownVolumeNoRaise @ 0x14021FF58 (TxfShutdownVolumeNoRaise.c)
 *     NtfsFillKSRDataOnShutdown @ 0x14022D358 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x14022D97C (NtfsCheckpointVolumeForShutdown.c)
 */

void __fastcall NtfsShutdownVolume(_DWORD *Context1, __int64 a2, char a3)
{
  int v5; // ecx
  char v6; // bp
  int v7; // r14d
  char v8; // al
  int v10; // r9d
  __int64 v11; // rcx
  PIRP v12; // rsi
  int v13; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-48h] BYREF
  struct _KEVENT Object; // [rsp+50h] [rbp-38h] BYREF
  NTSTATUS v16; // [rsp+90h] [rbp+8h] BYREF

  v16 = 0;
  v5 = Context1[3];
  v6 = 0;
  memset(&Object, 0, sizeof(Object));
  v7 = v5 & 0x10000;
  v8 = *(_DWORD *)(a2 + 4) & 0x21;
  IoStatusBlock = 0LL;
  if ( v8 == 1 )
  {
    Context1[3] = v5 | 0x10000;
    KeInitializeEvent(&Object, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6436) & 2) != 0 )
      TxfShutdownVolumeNoRaise((__int64)Context1, a2, a3, v10);
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache((__int64)Context1);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 82);
      NtfsAcquireExclusiveVcb((__int64)Context1, a2, 0);
    }
    if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
      NtfsCheckpointVolumeForShutdown(Context1);
    NtfsCommitCurrentTransaction((__int64)Context1);
    if ( (*(_DWORD *)(a2 + 4) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20u);
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization(v11, a2, 19);
      if ( *(_QWORD *)(a2 + 544) )
        v6 = 1;
      else
        NtfsReleaseVcb((__int64)Context1, a2);
    }
    if ( !v7 )
      Context1[3] &= ~0x10000u;
    NtfsFillKSRDataOnShutdown(Context1, a2);
    if ( v6 )
      NtfsReleaseVcb((__int64)Context1, a2);
    v12 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 224), 0LL, 0, 0LL, &Object, &IoStatusBlock);
    if ( v12 )
    {
      v13 = NtfsCallStorageDriver((__int64)Context1, *(_DEVICE_OBJECT **)(a2 + 224), v12, a2, 0LL, 0LL, &v16);
      if ( v13 < 0 )
      {
        *((_DWORD *)v12 + 12) = v13;
        IofCompleteRequest(v12, 1);
      }
      if ( v16 >= 0 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        KeClearEvent(&Object);
      }
    }
  }
}
