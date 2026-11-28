/*
 * XREFs of ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800F3CE4
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800F42D4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800F4CF0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 * Callees:
 *     ?GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800F3C70 (-GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x1800F4BBC (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CExplorerBrowser::_PersistViewState(CExplorerBrowser *this, struct IShellView *a2)
{
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  DWORD value[2]; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( *((char *)this + 288) >= 0 )
    {
      CExplorerBrowser::_SaveTopView(this);
      ((void (__fastcall *)(struct IShellView *))a2->lpVtbl->SaveViewState)(a2);
      if ( *((_QWORD *)this + 59) )
      {
        if ( (int)CExplorerBrowser::GetPropertyBag(
                    (CExplorerBrowser *)((char *)this + 136),
                    5u,
                    &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                    (void **)&propBag) >= 0 )
        {
          if ( ((int (__fastcall *)(struct IShellView *, DWORD *))a2->lpVtbl->GetCurrentInfo)(a2, value) >= 0 )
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
