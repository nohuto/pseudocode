/*
 * XREFs of ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ
 * Callees:
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExplorerBrowser::_PersistViewState(CExplorerBrowser *this, struct IShellView *a2)
{
  const unsigned __int16 *v4; // rdx
  bool v5; // zf
  const ITEMIDLIST *v6; // rcx
  struct IShellViewVtbl *lpVtbl; // rax
  IPropertyBag *propBag; // [rsp+30h] [rbp-28h] BYREF
  DWORD value[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( *((char *)this + 288) >= 0 )
    {
      CExplorerBrowser::_SaveTopView(this);
      ((void (__fastcall *)(struct IShellView *))a2->lpVtbl->SaveViewState)(a2);
      v4 = (const unsigned __int16 *)*((_QWORD *)this + 59);
      if ( v4 )
      {
        if ( (v5 = *((_DWORD *)this + 122) == 0, propBag = 0LL, v5)
          && (v6 = (const ITEMIDLIST *)*((_QWORD *)this + 40)) != 0LL
          || (v6 = (const ITEMIDLIST *)*((_QWORD *)this + 39)) != 0LL )
        {
          if ( GetBrowserSettingsPropertyBag(v6, v4, 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0 )
          {
            lpVtbl = a2->lpVtbl;
            *(_QWORD *)value = 0LL;
            if ( ((int (__fastcall *)(struct IShellView *, DWORD *))lpVtbl->GetCurrentInfo)(a2, value) >= 0 )
            {
              PSPropertyBag_WriteDWORD(propBag, L"Mode", value[0]);
              PSPropertyBag_WriteDWORD(propBag, L"FFlags", value[1] & 0x10000001);
            }
            ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
          }
        }
      }
    }
  }
}
