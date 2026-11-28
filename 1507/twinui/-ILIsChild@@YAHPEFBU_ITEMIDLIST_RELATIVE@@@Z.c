/*
 * XREFs of ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802811D8
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18033C53C (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     GetTopLevelNamespaceItem @ 0x180518538 (GetTopLevelNamespaceItem.c)
 *     IsTopLevelNamespaceOrNamespaceRoot @ 0x1805187FC (IsTopLevelNamespaceOrNamespaceRoot.c)
 *     CompareIDsImpl @ 0x18051BE10 (CompareIDsImpl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ILIsChild(const struct _ITEMIDLIST_RELATIVE *a1)
{
  __int64 result; // rax
  _WORD *v2; // rdx

  result = 0LL;
  if ( !a1 )
    return 1LL;
  if ( !*(_WORD *)a1 )
    return 1LL;
  v2 = (_WORD *)((char *)a1 + *(unsigned __int16 *)a1);
  if ( !v2 || !*v2 )
    return 1LL;
  return result;
}
