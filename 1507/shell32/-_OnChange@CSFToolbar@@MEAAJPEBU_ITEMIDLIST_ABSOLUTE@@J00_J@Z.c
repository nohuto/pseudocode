/*
 * XREFs of ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18053FA30
 * Callers:
 *     <none>
 * Callees:
 *     SimpleToRealIDListWithContext @ 0x1804E8A38 (SimpleToRealIDListWithContext.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18053FF04 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 */

__int64 __fastcall CSFToolbar::_OnChange(
        CSFToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const ITEMIDLIST *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5)
{
  int v8; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+28h] [rbp-30h]
  const struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+30h] [rbp-28h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v15; // [rsp+60h] [rbp+8h] BYREF

  if ( (*((_BYTE *)this + 184) & 8) != 0 )
    return 0LL;
  if ( (a3 & 0xC05C000) == 0 )
  {
    v9 = 0LL;
    v15 = 0LL;
    v10 = 0LL;
    v14 = 0LL;
    if ( a4 )
    {
      v8 = SimpleToRealIDListWithContext((__int64)this, 1u, a4, (LPITEMIDLIST *)&v15);
      if ( v8 < 0 )
        goto LABEL_14;
      if ( a5 )
      {
        v12 = SimpleToRealIDListWithContext(v11, 1u, (const ITEMIDLIST *)a5, (LPITEMIDLIST *)&v14);
        v10 = v14;
        v8 = v12;
      }
      if ( v8 < 0 )
      {
LABEL_14:
        v9 = v15;
        goto LABEL_12;
      }
      v9 = v15;
    }
    v8 = CSFToolbar::_OnFSNotify((CSFToolbar *)((char *)this - 176), a2, a3, v9, v10, v13);
LABEL_12:
    CoTaskMemFree(v9);
    CoTaskMemFree(v10);
    return (unsigned int)v8;
  }
  return (unsigned int)CSFToolbar::_OnFSNotify(
                         (CSFToolbar *)((char *)this - 176),
                         a2,
                         a3,
                         (const struct _ITEMIDLIST_ABSOLUTE *)a4,
                         a5,
                         v13);
}
