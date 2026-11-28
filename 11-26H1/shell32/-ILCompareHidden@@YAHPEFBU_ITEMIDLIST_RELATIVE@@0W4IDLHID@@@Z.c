/*
 * XREFs of ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18019A900
 * Callers:
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1801DBDE0 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180324AF0 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18005A430 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

int __fastcall ILCompareHidden(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  const struct _HIDDENITEMID *v5; // rsi
  const struct _HIDDENITEMID *v6; // rax
  const struct _HIDDENITEMID *v7; // rdx
  int result; // eax

  v5 = ILFindHiddenIDOn(a1, a3);
  v6 = ILFindHiddenIDOn(a2, a3);
  v7 = v6;
  if ( v5 )
  {
    if ( !v6 )
      return 1;
  }
  else if ( v6 )
  {
    return -1;
  }
  result = 0;
  if ( v5 && v7 )
  {
    if ( *(_WORD *)v5 >= *(_WORD *)v7 )
    {
      if ( *(_WORD *)v5 <= *(_WORD *)v7 )
        return memcmp_0(v5, v7, *(unsigned __int16 *)v5 - 2LL);
      return 1;
    }
    return -1;
  }
  return result;
}
