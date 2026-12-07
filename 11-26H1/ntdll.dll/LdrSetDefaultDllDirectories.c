/*
 * XREFs of LdrSetDefaultDllDirectories
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS LdrSetDefaultDllDirectories(ULONG DirectoryFlags)
{
  if ( !DirectoryFlags || ((~((LdrpPolicyBits & 4) != 0 ? 32512 : 31488) | 0x100) & DirectoryFlags) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LdrpDefaultDllDirectories = DirectoryFlags;
  return 0;
}
