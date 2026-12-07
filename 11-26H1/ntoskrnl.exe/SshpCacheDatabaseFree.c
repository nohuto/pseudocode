/*
 * XREFs of SshpCacheDatabaseFree
 * Callers:
 *     <none>
 * Callees:
 *     CmpFreeTransientPoolWithTag
 */

void __fastcall SshpCacheDatabaseFree(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  CmpFreeTransientPoolWithTag(Buffer, *((_DWORD *)Table->TableContext + 6));
}
