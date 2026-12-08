/*
 * XREFs of NtfsShutdownVolume
 * Callers:
 *     NtfsMountVolume
 *     NtfsReleaseVcbCheckDelete
 *     NtfsShutdownVirtualVolumeWorker
 *     NtfsShutdownVolumeWorker
 * Callees:
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsCallStorageDriver
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsCommitCurrentTransaction
 *     NtfsFillKSRDataOnShutdown
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     TxfShutdownVolumeNoRaise
 */

void __fastcall NtfsShutdownVolume(unsigned int *Context1, __int64 a2, char a3)
{
  unsigned int v5; // ecx
  char v6; // bp
  int v7; // r14d
  char v8; // al
  __int64 v10; // r9
  __int64 v11; // rcx
  PIRP v12; // rsi
  int v13; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-48h] BYREF
  _KEVENT Object; // [rsp+50h] [rbp-38h] BYREF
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
    {
      TxfShutdownVolumeNoRaise((__int64)Context1, a2, a3, v10);
    }
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache((__int64)Context1);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 82);
      NtfsAcquireExclusiveVcb((GUID *)Context1, a2, 0);
    }
    if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
    {
      NtfsCheckpointVolumeForShutdown(Context1, a2);
    }
    NtfsCommitCurrentTransaction((__int64)Context1);
    if ( (*(_DWORD *)(a2 + 4) & 0x20) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20u);
    }
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization(v11, a2, 19);
      if ( *(_QWORD *)(a2 + 544) )
      {
        v6 = 1;
      }
      else
      {
        NtfsReleaseVcb((__int64)Context1, a2);
      }
    }
    if ( !v7 )
    {
      Context1[3] &= ~0x10000u;
    }
    NtfsFillKSRDataOnShutdown(Context1, a2);
    if ( v6 )
    {
      NtfsReleaseVcb((__int64)Context1, a2);
    }
    v12 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 224), 0LL, 0, 0LL, &Object, &IoStatusBlock);
    if ( v12 )
    {
      v13 = NtfsCallStorageDriver((__int64)Context1, *(_DEVICE_OBJECT **)(a2 + 224), v12, a2, 0LL, 0LL, &v16);
      if ( v13 < 0 )
      {
        v12->IoStatus.Status = v13;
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
