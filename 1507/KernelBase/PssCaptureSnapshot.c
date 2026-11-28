/*
 * XREFs of PssCaptureSnapshot @ 0x180006110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall PssCaptureSnapshot(
        HANDLE ProcessHandle,
        ULONG CaptureFlags,
        ULONG ThreadContextFlags,
        PHANDLE SnapshotHandle)
{
  NTSTATUS v4; // eax

  *SnapshotHandle = 0LL;
  v4 = PssNtCaptureSnapshot(SnapshotHandle, ProcessHandle, CaptureFlags, ThreadContextFlags);
  return RtlNtStatusToDosError(v4);
}
