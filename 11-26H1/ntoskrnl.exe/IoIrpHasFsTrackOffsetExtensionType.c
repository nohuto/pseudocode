/*
 * XREFs of IoIrpHasFsTrackOffsetExtensionType
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN IoIrpHasFsTrackOffsetExtensionType(PIRP Irp)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)&Irp->Tail.CompletionKey + 10);
  return (Irp->AllocationFlags & 0x80u) == 0 && v1 && (*(_BYTE *)(v1 + 2) & 0x20) != 0;
}
