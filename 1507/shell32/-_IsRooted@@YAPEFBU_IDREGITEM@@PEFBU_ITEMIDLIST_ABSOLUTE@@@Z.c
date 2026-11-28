/*
 * XREFs of ?_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180126A18
 * Callers:
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F1C40 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800F228C (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ILRootedFindIDList @ 0x1804EE018 (ILRootedFindIDList.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18050D8C8 (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

const struct _IDREGITEM *__fastcall _IsRooted(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  const struct _IDREGITEM *result; // rax

  result = 0LL;
  if ( a1 && *(_WORD *)a1 > 0x14u && *((_BYTE *)a1 + 2) == 30 )
    return a1;
  return result;
}
