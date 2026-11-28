/*
 * XREFs of ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x180096818
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180096484 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IUnknown_GetExplorerPaneState @ 0x1800648A0 (IUnknown_GetExplorerPaneState.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180069180 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_CheckShouldHideCommands(CCommandModuleInner *this)
{
  IUnknown *v1; // rbx
  unsigned int v3; // ecx
  bool v4; // bl
  IUnknown *v5; // rcx
  int *v6; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // r14
  __int64 (__fastcall *v8)(CCallbackPropertyBag *); // r14
  IUnknown *v9; // rcx
  int v10; // eax
  unsigned int v11[4]; // [rsp+20h] [rbp-40h] BYREF
  struct _GUID v12; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  IPropertyBag *propBag; // [rsp+48h] [rbp-18h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 26);
  v11[0] = 1;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(v1, &IID_IFilePickerInternal, &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d, &ppvOut) >= 0
    && ppvOut )
  {
    v10 = (*(__int64 (__fastcall **)(void *, GUID *, unsigned int *))(*(_QWORD *)ppvOut + 200LL))(
            ppvOut,
            &CLSID_CommandFolder,
            v11);
    v3 = v11[0];
    if ( v10 < 0 )
      v3 = 0;
    v11[0] = v3;
  }
  else
  {
    v3 = v11[0];
  }
  v4 = v3 != 0;
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppvOut);
  if ( v4 )
  {
    v5 = (IUnknown *)*((_QWORD *)this + 26);
    v6 = (int *)((char *)this + 248);
    *((_DWORD *)this + 62) = 0;
    if ( IUnknown_QueryService(
           v5,
           (const GUID *const)&SID_PerBrowserPropertyBag,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag) >= 0 )
    {
      PSPropertyBag_ReadBOOL(propBag, L"RibbonVisible", (BOOL *)this + 62);
      Release = propBag->lpVtbl->Release;
      if ( (char *)Release == (char *)CCallbackPropertyBag::Release )
        CCallbackPropertyBag::Release((CCallbackPropertyBag *)propBag);
      else
        ((void (__fastcall *)(IPropertyBag *))Release)(propBag);
    }
    if ( !*v6 )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 26),
             (const GUID *const)&SID_PerLayoutPropertyBag,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             &ppvOut) >= 0 )
      {
        PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"NoFolderBand", (BOOL *)this + 62);
        v8 = *(__int64 (__fastcall **)(CCallbackPropertyBag *))(*(_QWORD *)ppvOut + 16LL);
        if ( v8 == CCallbackPropertyBag::Release )
          CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut);
        else
          v8((CCallbackPropertyBag *)ppvOut);
      }
      if ( !*v6 )
      {
        v9 = (IUnknown *)*((_QWORD *)this + 26);
        v11[0] = 0;
        v12 = EP_Commands;
        IUnknown_GetExplorerPaneState(v9, &v12, v11);
        *v6 = v11[0] & 2;
      }
    }
  }
  else
  {
    *((_DWORD *)this + 62) = 1;
  }
}
