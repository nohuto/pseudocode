/*
 * XREFs of FsRtlOplockBreakH2
 * Callers:
 *     FsRtlOplockBreakH
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpAttachOplockKey
 *     FsRtlpOplockBreakByCacheFlags
 */

NTSTATUS FsRtlOplockBreakH2(
        POPLOCK Oplock,
        PIRP Irp,
        ULONG Flags,
        PVOID Context,
        POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine,
        POPLOCK_FS_PREPOST_IRP PostIrpRoutine,
        PACCESS_MASK GrantedAccess,
        PUSHORT ShareAccess)
{
  PFAST_MUTEX *v11; // rsi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  NTSTATUS v13; // ebx
  __int64 v15[11]; // [rsp+70h] [rbp-58h] BYREF
  char v16; // [rsp+D0h] [rbp+8h] BYREF
  char v17; // [rsp+D8h] [rbp+10h] BYREF
  ULONG v18; // [rsp+E0h] [rbp+18h]

  v11 = (PFAST_MUTEX *)*Oplock;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v16 = 0;
  v13 = 0;
  v17 = 0;
  if ( !v11 )
  {
    return v13;
  }
  v13 = FsRtlpAttachOplockKey(Irp);
  if ( v13 )
  {
    goto LABEL_20;
  }
  if ( CurrentStackLocation->MajorFunction )
  {
LABEL_11:
    v15[0] = (__int64)Context;
    v15[1] = (__int64)CompletionRoutine;
    v15[2] = (__int64)PostIrpRoutine;
    do
    {
      v17 = 0;
      if ( !v16 )
      {
        ExAcquireFastMutexUnsafe(v11[19]);
        v16 = 1;
      }
      v13 = FsRtlpOplockBreakByCacheFlags(
              (__int64)v11,
              (__int64)CurrentStackLocation,
              Irp,
              Flags,
              0,
              0x2000,
              GrantedAccess,
              ShareAccess,
              v15,
              0LL,
              &v16,
              &v17);
    }
    while ( v17 );
    goto LABEL_20;
  }
  if ( !GrantedAccess )
  {
    if ( !ShareAccess )
    {
      goto LABEL_8;
    }
LABEL_19:
    v13 = STATUS_INVALID_PARAMETER;
    goto LABEL_20;
  }
  if ( !ShareAccess )
  {
    goto LABEL_19;
  }
  Flags |= 0x40000000u;
  v18 = Flags;
LABEL_8:
  if ( (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFEFFE7F) != 0 )
  {
    if ( (CurrentStackLocation->Parameters.Create.Options & 0x10000) != 0 )
    {
      Flags |= 0x10000000u;
      v18 = Flags;
    }
    goto LABEL_11;
  }
  v13 = 0;
LABEL_20:
  if ( v16 )
  {
    ExReleaseFastMutexUnsafe(v11[19]);
  }
  return v13;
}
