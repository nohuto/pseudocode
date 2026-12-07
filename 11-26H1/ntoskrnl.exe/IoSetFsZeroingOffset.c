/*
 * XREFs of IoSetFsZeroingOffset
 * Callers:
 *     <none>
 * Callees:
 *     IopIrpHasExtensionType
 */

NTSTATUS IoSetFsZeroingOffset(PIRP Irp, ULONG ZeroingOffset)
{
  __int64 v2; // r9
  int v3; // r10d
  NTSTATUS v4; // r8d

  if ( !IopIrpHasExtensionType((__int64)Irp, 4u) )
  {
    return STATUS_NOT_FOUND;
  }
  v4 = 0;
  *(_DWORD *)(*(_QWORD *)(v2 + 200) + 40LL) = v3;
  return v4;
}
