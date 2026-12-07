/*
 * XREFs of FsRtlOplockFsctrlEx
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpOplockFsctrlInternal
 */

NTSTATUS __stdcall FsRtlOplockFsctrlEx(POPLOCK Oplock, PIRP Irp, ULONG OpenCount, ULONG Flags)
{
  return FsRtlpOplockFsctrlInternal((__int64 **)Oplock, Irp, OpenCount, Flags, 28672);
}
