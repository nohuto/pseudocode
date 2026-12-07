/*
 * XREFs of FsRtlCheckOplock
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlCheckOplockEx2
 *     FsRtlpOplockStoreKeyForDeleteOperation
 */

NTSTATUS __stdcall FsRtlCheckOplock(
        POPLOCK Oplock,
        PIRP Irp,
        PVOID Context,
        POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine,
        POPLOCK_FS_PREPOST_IRP PostIrpRoutine)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG v11; // r8d
  ULONG Options; // ecx

  FsRtlpOplockStoreKeyForDeleteOperation(Oplock, (__int64)Irp, 0);
  if ( !*Oplock && (!Irp || Irp->Tail.Overlay.CurrentStackLocation->MajorFunction) )
  {
    return 0;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v11 = 0;
  if ( !CurrentStackLocation->MajorFunction )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    LOBYTE(v11) = (Options & 0x100) != 0;
    if ( (Options & 0x10000) != 0 )
    {
      v11 |= 0x10000000u;
    }
  }
  return FsRtlCheckOplockEx2(Oplock, Irp, v11, 0, Context, CompletionRoutine, PostIrpRoutine, 0LL, 0LL, 0LL);
}
