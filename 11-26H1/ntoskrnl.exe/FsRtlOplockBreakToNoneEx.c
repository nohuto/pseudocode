/*
 * XREFs of FsRtlOplockBreakToNoneEx
 * Callers:
 *     FsRtlOplockBreakToNone
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToNone
 */

NTSTATUS __stdcall FsRtlOplockBreakToNoneEx(
        POPLOCK Oplock,
        PIRP Irp,
        ULONG Flags,
        PVOID Context,
        POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine,
        POPLOCK_FS_PREPOST_IRP PostIrpRoutine)
{
  PFAST_MUTEX *v7; // rdi
  NTSTATUS v8; // ebx
  ULONG v9; // esi
  int v11; // [rsp+20h] [rbp-98h]
  char v12[8]; // [rsp+60h] [rbp-58h] BYREF
  PVOID v13; // [rsp+68h] [rbp-50h]
  __int64 v14[9]; // [rsp+70h] [rbp-48h] BYREF
  char v15; // [rsp+C0h] [rbp+8h] BYREF

  v7 = (PFAST_MUTEX *)*Oplock;
  v13 = *Oplock;
  v15 = 0;
  v12[0] = 0;
  if ( (Flags & 0x10) != 0 )
  {
    v8 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v14[0] = (__int64)Context;
    v14[1] = (__int64)CompletionRoutine;
    v14[2] = (__int64)PostIrpRoutine;
    v9 = Flags | 8;
    do
    {
      v12[0] = 0;
      if ( !v15 )
      {
        ExAcquireFastMutexUnsafe(v7[19]);
        v15 = 1;
      }
      v8 = FsRtlpOplockBreakToNone(
             (__int64)v7,
             (__int64)Irp->Tail.Overlay.CurrentStackLocation,
             (__int64)Irp,
             v9,
             v11,
             v14,
             0LL,
             &v15,
             v12);
      if ( !v8 )
      {
        v8 = FsRtlpOplockBreakByCacheFlags(
               (__int64)v7,
               (__int64)Irp->Tail.Overlay.CurrentStackLocation,
               Irp,
               v9,
               0,
               28672,
               0LL,
               0LL,
               v14,
               0LL,
               &v15,
               v12);
      }
    }
    while ( v12[0] );
  }
  if ( v15 )
  {
    ExReleaseFastMutexUnsafe(v7[19]);
  }
  return v8;
}
