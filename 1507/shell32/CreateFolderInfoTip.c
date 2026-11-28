/*
 * XREFs of CreateFolderInfoTip @ 0x18037C4BC
 * Callers:
 *     ?s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180407260 (-s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOL.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InitializeFolderInfoTip@CFolderInfoTip@@UEAAJPEAUIUnknown@@0@Z @ 0x18037BAF0 (-InitializeFolderInfoTip@CFolderInfoTip@@UEAAJPEAUIUnknown@@0@Z.c)
 *     ?Release@CFolderInfoTip@@UEAAKXZ @ 0x18037BB90 (-Release@CFolderInfoTip@@UEAAKXZ.c)
 */

__int64 __fastcall CreateFolderInfoTip(struct IUnknown *a1, struct IUnknown *a2, IID *riid, void **ppv)
{
  int v8; // edi
  IUnknown **v9; // rax
  IUnknown **v10; // rbx

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (IUnknown **)DirectUI::HAllocAndZero((DirectUI *)0x158);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 10) = 1;
    *v9 = (IUnknown *)&CFolderInfoTip::`vftable'{for `IQueryInfo'};
    v9[1] = (IUnknown *)&CFolderInfoTip::`vftable'{for `ICustomizeInfoTip'};
    v9[2] = (IUnknown *)&CFolderInfoTip::`vftable'{for `IParentAndItem'};
    v9[3] = (IUnknown *)&CFolderInfoTip::`vftable'{for `INamespaceWalkCB'};
    v9[4] = (IUnknown *)&CFolderInfoTip::`vftable'{for `IInitializeFolderInfoTip'};
    v9[42] = 0LL;
    v9[6] = 0LL;
    v9[7] = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = CFolderInfoTip::InitializeFolderInfoTip(v10 + 4, a1, a2);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_18062F700, riid, ppv);
    CFolderInfoTip::Release((CFolderInfoTip *)v10);
  }
  return (unsigned int)v8;
}
