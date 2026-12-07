/*
 * XREFs of FsRtlOplockBreakH
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlOplockBreakH2
 */

NTSTATUS __stdcall FsRtlOplockBreakH(
        POPLOCK Oplock,
        PIRP Irp,
        ULONG Flags,
        PVOID Context,
        POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine,
        POPLOCK_FS_PREPOST_IRP PostIrpRoutine)
{
  return FsRtlOplockBreakH2(Oplock, Irp, Flags, Context, CompletionRoutine, PostIrpRoutine, 0LL, 0LL);
}
