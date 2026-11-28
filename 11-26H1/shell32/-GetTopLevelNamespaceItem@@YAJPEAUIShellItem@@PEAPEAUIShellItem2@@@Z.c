/*
 * XREFs of ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z @ 0x1801B82B4
 * Callers:
 *     IsItemUnderVisibleTopLevelNamespace @ 0x18006DF30 (IsItemUnderVisibleTopLevelNamespace.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005DD3C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetTopLevelNamespaceItem(IUnknown *a1, struct IShellItem2 **a2)
{
  HRESULT v4; // ebx
  const struct _ITEMIDLIST_RELATIVE *v5; // rcx
  void *v6; // rcx
  unsigned __int16 *v8; // rcx
  HRESULT v9; // eax
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v4 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pv);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)pv) )
    {
      v4 = -2147023728;
    }
    else
    {
      if ( (unsigned int)ILIsChild(v5) )
      {
        v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItem2 **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               a2);
      }
      else
      {
        *(unsigned __int16 *)((char *)v8 + *v8) = 0;
        v9 = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)a2);
      }
      v4 = v9;
    }
  }
  v6 = pv;
  pv = 0LL;
  CoTaskMemFree(v6);
  return (unsigned int)v4;
}
