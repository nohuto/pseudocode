/*
 * XREFs of GetItemNamepsaceCLSIDFromFolder @ 0x180501454
 * Callers:
 *     ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z @ 0x18046B850 (-StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z.c)
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x18046D5D8 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetItemNamespaceCLSID @ 0x180501524 (GetItemNamespaceCLSID.c)
 */

__int64 __fastcall GetItemNamepsaceCLSIDFromFolder(IUnknown *a1, __int64 a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT ItemNamespaceCLSID; // eax
  __int64 v6; // rdx
  LPITEMIDLIST v7; // rcx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppidl = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    ItemNamespaceCLSID = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v4 = ItemNamespaceCLSID;
    if ( ItemNamespaceCLSID >= 0 )
    {
      ItemNamespaceCLSID = GetItemNamespaceCLSID(ppv, a2);
      v4 = ItemNamespaceCLSID;
      if ( ItemNamespaceCLSID >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 429LL;
    }
    else
    {
      v6 = 428LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\lib\\idlroot.cpp",
      (const char *)(unsigned int)ItemNamespaceCLSID);
LABEL_9:
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1AA,
    (__int64)"shell\\lib\\idlroot.cpp",
    (const char *)(unsigned int)v3);
LABEL_10:
  v7 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v7);
  return v4;
}
