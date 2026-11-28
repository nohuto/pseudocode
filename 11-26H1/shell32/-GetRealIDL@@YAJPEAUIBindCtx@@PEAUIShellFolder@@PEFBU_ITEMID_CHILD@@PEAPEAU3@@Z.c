/*
 * XREFs of ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180545C6C
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x180545E7C (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005DD3C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180545DE0 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetRealIDL(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct _ITEMID_CHILD **a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT v9; // ebx
  struct IBindCtx *v10; // r8
  int v11; // eax
  __int64 v13; // [rsp+40h] [rbp-258h] BYREF
  WCHAR v14[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  lpVtbl = a2->lpVtbl;
  v13 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v13) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, struct IBindCtx *, const ITEMIDLIST *, struct _ITEMID_CHILD **))(*(_QWORD *)v13 + 24LL))(
           v13,
           a1,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    return (unsigned int)v9;
  }
  if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a3)
    || !(unsigned int)SHGetAttributesWithBindCtx(a2, a3, v10, 0x40000000) && !_IsFilePlaceholder(a2, a3) )
  {
    return (unsigned int)SHILCloneFirst(a3, a4);
  }
  v9 = DisplayNameOfW((__int64)a2, a3, 0x8001u, v14, 0x104u);
  if ( v9 >= 0 )
  {
    v11 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v14, 0LL, a4, 0LL);
    v9 = v11;
    if ( v11 == -2147467263 || v11 >= 0 && !(unsigned int)ILIsChild(*a4) )
    {
      ILFree((LPITEMIDLIST)*a4);
      return (unsigned int)SHILCloneFirst(a3, a4);
    }
  }
  return (unsigned int)v9;
}
