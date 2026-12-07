/*
 * XREFs of IoIsOperationSynchronous
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IoIsOperationSynchronous(PIRP Irp)
{
  ULONG Flags; // eax

  Flags = Irp->Flags;
  return ((Irp->Tail.Overlay.CurrentStackLocation->FileObject->Flags & 2) != 0
       || (Flags & 4) != 0
       || (Flags & 0x42) == 0x42)
      && (Flags & 0x42) != 2;
}
