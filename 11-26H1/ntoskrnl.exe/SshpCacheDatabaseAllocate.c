/*
 * XREFs of SshpCacheDatabaseAllocate
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall SshpCacheDatabaseAllocate(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, ByteSize, *((_DWORD *)Table->TableContext + 6));
}
