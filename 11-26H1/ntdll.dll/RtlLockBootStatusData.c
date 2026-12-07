/*
 * XREFs of RtlLockBootStatusData
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RtlLockBootStatusData(PHANDLE FileHandle)
{
  if ( FileHandle )
  {
    *FileHandle = 0LL;
  }
  return STATUS_NOT_SUPPORTED;
}
