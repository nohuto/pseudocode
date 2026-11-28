/*
 * XREFs of ILRootedFindIDList @ 0x1804EE018
 * Callers:
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18050D8C8 (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x1800B666C (IDListContainerIsConsistent.c)
 *     ?_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180126A18 (-_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

const ITEMIDLIST *__fastcall ILRootedFindIDList(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  char *v1; // rbx
  const struct _IDREGITEM *v2; // rax
  unsigned __int16 *v3; // rcx

  v1 = 0LL;
  v2 = _IsRooted(a1);
  if ( v2 )
  {
    v1 = (char *)v2 + 20;
    if ( v2 == (const struct _IDREGITEM *)-20LL )
    {
      return &c_idlDesktop;
    }
    else if ( !IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v2 + 20), *v3 - 20) )
    {
      return 0LL;
    }
  }
  return (const ITEMIDLIST *)v1;
}
