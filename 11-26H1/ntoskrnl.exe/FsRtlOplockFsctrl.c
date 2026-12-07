/*
 * XREFs of FsRtlOplockFsctrl
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpOplockFsctrlInternal
 */

NTSTATUS __stdcall FsRtlOplockFsctrl(POPLOCK Oplock, PIRP Irp, ULONG OpenCount)
{
  return FsRtlpOplockFsctrlInternal((__int64 **)Oplock, Irp, OpenCount, 0, 28672);
}
