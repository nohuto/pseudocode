/*
 * XREFs of FsRtlOplockBreakToNone
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlOplockBreakToNoneEx
 */

NTSTATUS __stdcall FsRtlOplockBreakToNone(
        POPLOCK Oplock,
        PIO_STACK_LOCATION IrpSp,
        PIRP Irp,
        PVOID Context,
        POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine,
        POPLOCK_FS_PREPOST_IRP PostIrpRoutine)
{
  ULONG v8; // r8d

  if ( !*Oplock )
  {
    return 0;
  }
  v8 = 0;
  if ( !IrpSp )
  {
    IrpSp = Irp->Tail.Overlay.CurrentStackLocation;
  }
  if ( !IrpSp->MajorFunction && (IrpSp->Parameters.Create.Options & 0x100) != 0 )
  {
    v8 = 1;
  }
  return FsRtlOplockBreakToNoneEx(Oplock, Irp, v8, Context, CompletionRoutine, PostIrpRoutine);
}
