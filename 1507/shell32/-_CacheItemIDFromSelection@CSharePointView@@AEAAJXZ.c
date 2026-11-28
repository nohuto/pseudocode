/*
 * XREFs of ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18042CB48
 * Callers:
 *     ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18042BF40 (-GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180035C84 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     BindCtx_RegisterObjectParams @ 0x180046D04 (BindCtx_RegisterObjectParams.c)
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_SetPtr @ 0x18012C2B0 (DPA_SetPtr.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x18042D4A8 (-_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z.c)
 *     BindCtx_RegisterUIWindow @ 0x180515CF0 (BindCtx_RegisterUIWindow.c)
 */

__int64 __fastcall CSharePointView::_CacheItemIDFromSelection(CSharePointView *this)
{
  HDPA *v1; // r15
  int RowElement; // esi
  LPBC v4; // r12
  LPBC v6; // [rsp+30h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-38h] BYREF
  struct IHTMLElement *v8; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+48h] [rbp-28h] BYREF
  IBindCtx *pbc[2]; // [rsp+50h] [rbp-20h] BYREF

  v1 = (HDPA *)((char *)this + 1904);
  RowElement = 0;
  if ( *((_QWORD *)this + 238)
    || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 238, 4) )
  {
    ppidl = (LPITEMIDLIST)g_pfn_DPA_GetPtr(*v1, *((int *)this + 470));
    if ( !ppidl )
    {
      RowElement = CSharePointView::_GetRowElement(this, *((_DWORD *)this + 470), &v8);
      if ( RowElement >= 0 )
      {
        pszName = 0LL;
        RowElement = ((__int64 (__fastcall *)(struct IHTMLElement *, PCWSTR *))v8->lpVtbl->get_id)(v8, &pszName);
        if ( !pszName || !*pszName )
          RowElement = -2147467259;
        if ( RowElement >= 0 )
        {
          pbc[1] = 0LL;
          pbc[0] = (IBindCtx *)L"Parse Prefer Folder Browsing";
          RowElement = BindCtx_RegisterObjectParams(0LL, (__int64)pbc, 1u, &v6);
          if ( RowElement >= 0 )
          {
            v4 = v6;
            RowElement = BindCtx_RegisterUIWindow(v6, *((_QWORD *)this + 228), pbc);
            if ( RowElement >= 0 )
            {
              RowElement = SHParseDisplayName(pszName, pbc[0], &ppidl, 0, 0LL);
              if ( RowElement >= 0 && !g_pfn_DPA_SetPtr(*v1, *((_DWORD *)this + 470), ppidl) )
              {
                CoTaskMemFree(ppidl);
                RowElement = -2147467259;
              }
              ((void (__fastcall *)(IBindCtx *))pbc[0]->lpVtbl->Release)(pbc[0]);
            }
            ((void (__fastcall *)(LPBC))v4->lpVtbl->Release)(v4);
          }
        }
        ((void (__fastcall *)(struct IHTMLElement *))v8->lpVtbl->Release)(v8);
        SysFreeString((BSTR)pszName);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)RowElement;
}
