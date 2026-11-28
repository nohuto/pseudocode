/*
 * XREFs of ?GetDetailsOfFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAU_SHELLDETAILS@@@Z @ 0x180470420
 * Callers:
 *     ?GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180470350 (-GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z @ 0x180470848 (-GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetDetailsOfFromPropertyDescription(struct IPropertyDescription *a1, struct _SHELLDETAILS *a2)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  HRESULT v5; // ebx
  struct IPropertyDescriptionVtbl *v6; // rax
  int v7; // eax
  union _STRRET::$CBA4CBE4EE73FCDBDFD08B2527F2F26D *p_pOleStr; // rdx
  int v10; // [rsp+20h] [rbp-38h] BYREF
  LPCWSTR psz; // [rsp+28h] [rbp-30h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-18h]

  v13 = 0;
  lpVtbl = a1->lpVtbl;
  v12 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IPropertyDescription *, __int128 *))lpVtbl->GetPropertyKey)(a1, &v12);
  if ( v5 >= 0 )
  {
    v10 = 0;
    GetListViewFlagsFromPropertyDescription(a1, 3, &v10);
    a2->fmt = v10;
    ((void (__fastcall *)(struct IPropertyDescription *, int *))a1->lpVtbl->GetDefaultColumnWidth)(a1, &a2->cxChar);
    v6 = a1->lpVtbl;
    psz = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IPropertyDescription *, LPCWSTR *))v6->GetDisplayName)(a1, &psz);
    a2->str.uType = 0;
    p_pOleStr = (union _STRRET::$CBA4CBE4EE73FCDBDFD08B2527F2F26D *)&a2->str.pOleStr;
    if ( v7 < 0 )
    {
      return (unsigned int)SHStrDupW(&pszStart, &p_pOleStr->pOleStr);
    }
    else
    {
      v5 = SHStrDupW(psz, &p_pOleStr->pOleStr);
      CoTaskMemFree((LPVOID)psz);
    }
  }
  return (unsigned int)v5;
}
