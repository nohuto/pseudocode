/*
 * XREFs of ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180574040
 * Callers:
 *     <none>
 * Callees:
 *     SimpleToRealIDListWithContext @ 0x180545E7C (SimpleToRealIDListWithContext.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180574540 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 */

__int64 __fastcall CSFToolbar::_OnChange(
        CSFToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5)
{
  CSFToolbar *v7; // rbp
  int v8; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rbx
  void *v10; // rcx
  int v11; // eax
  __int64 v12; // [rsp+28h] [rbp-40h]
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+70h] [rbp+8h] BYREF

  if ( (*((_BYTE *)this + 184) & 8) != 0 )
    return 0LL;
  v7 = (CSFToolbar *)((char *)this - 184);
  if ( (a3 & 0xC05C000) != 0 )
  {
    return (unsigned int)CSFToolbar::_OnFSNotify((CSFToolbar *)((char *)this - 184), a2, a3, a4, a5, v12);
  }
  else
  {
    v9 = 0LL;
    pidl = 0LL;
    v14 = 0LL;
    if ( !a4
      || (v8 = SimpleToRealIDListWithContext(this, FEM_NAVIGATION, (const ITEMIDLIST *)a4, &pidl), v8 >= 0)
      && (!a5
       || (v11 = SimpleToRealIDListWithContext(v10, FEM_NAVIGATION, (const ITEMIDLIST *)a5, (LPITEMIDLIST *)&v14),
           v9 = v14,
           v8 = v11,
           v11 >= 0)) )
    {
      v8 = CSFToolbar::_OnFSNotify(v7, a2, a3, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, v9, v12);
    }
    ILFree(pidl);
    ILFree((LPITEMIDLIST)v9);
  }
  return (unsigned int)v8;
}
