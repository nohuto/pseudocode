/*
 * XREFs of ?SetIDList@CShellFolderSet@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180028420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderSet::SetIDList(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !this[2] )
    return SHILClone(a2, this + 2);
  return result;
}
