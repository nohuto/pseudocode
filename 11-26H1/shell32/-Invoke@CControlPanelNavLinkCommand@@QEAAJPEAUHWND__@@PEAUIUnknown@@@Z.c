/*
 * XREFs of ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1805816EC
 * Callers:
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A6FA0 (-OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$NavModuleControlPanelPageNavigation@AEAPEAGAEAPEAG@ControlPanelNavigationTelemetry@@SAXAEAPEAG0@Z @ 0x180581028 (--$NavModuleControlPanelPageNavigation@AEAPEAGAEAPEAG@ControlPanelNavigationTelemetry@@SAXAEAPEA.c)
 *     ??$NavModuleControlPanelPageNavigation@PEAGAEAY00$$CBG@ControlPanelNavigationTelemetry@@SAX$$QEAPEAGAEAY00$$CBG@Z @ 0x1805810B4 (--$NavModuleControlPanelPageNavigation@PEAGAEAY00$$CBG@ControlPanelNavigationTelemetry@@SAX$$QEA.c)
 *     _lambda_e90f7fb63f91f5eae6e0bd0e5eeab4fe_::operator() @ 0x180581264 (_lambda_e90f7fb63f91f5eae6e0bd0e5eeab4fe_--operator().c)
 *     wcsncmp_0 @ 0x1805CBA68 (wcsncmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelNavLinkCommand::Invoke(CControlPanelNavLinkCommand *this, HWND a2, struct IUnknown *a3)
{
  IUnknown *v3; // r10
  __int64 v5; // r8
  __int64 v7; // r9
  const wchar_t **v8; // rsi
  HRESULT Service; // ebx
  const WCHAR *v10; // rcx
  const WCHAR *ExtensionW; // rax
  __int64 v12; // rdx
  void *v13; // rcx
  HRESULT v14; // eax
  _QWORD v16[2]; // [rsp+30h] [rbp-39h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-29h] BYREF
  IPropertyBag *propBag; // [rsp+D0h] [rbp+67h] BYREF
  struct IUnknown *v19; // [rsp+E0h] [rbp+77h] BYREF
  void *ppvOut; // [rsp+E8h] [rbp+7Fh] BYREF

  v19 = a3;
  v3 = a3;
  v5 = *((unsigned int *)this + 9);
  if ( (_DWORD)v5 )
  {
    v7 = *((_QWORD *)this + 5);
    if ( v7 )
    {
      WinSqmAddToStream(0LL, *((unsigned int *)this + 8), v5, v7);
      v3 = v19;
    }
  }
  if ( !*(_DWORD *)this )
  {
    if ( !v3 || *((int *)this + 1) <= 0 )
      return (unsigned int)-2147467259;
    if ( *((_BYTE *)this + 24) )
    {
      ppvOut = 0LL;
      Service = IUnknown_QueryService(v3, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
      if ( Service >= 0 )
      {
        propBag = 0LL;
        Service = (*(__int64 (__fastcall **)(void *, GUID *, IPropertyBag **))(*(_QWORD *)ppvOut + 40LL))(
                    ppvOut,
                    &GUID_9c708890_41f3_43f2_98d7_b610256ed61c,
                    &propBag);
        if ( Service >= 0 )
        {
          ((void (__fastcall *)(IPropertyBag *, _QWORD))propBag->lpVtbl[1].AddRef)(propBag, *((unsigned int *)this + 1));
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
        v13 = ppvOut;
        goto LABEL_31;
      }
    }
    else
    {
      propBag = 0LL;
      Service = IUnknown_QueryService(
                  v3,
                  (const GUID *const)&SID_PerLayoutPropertyBag,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&propBag);
      if ( Service >= 0 )
      {
        v14 = PSPropertyBag_WriteInt(propBag, L"ControlPanelNavLinkClicked", *((_DWORD *)this + 1));
        v13 = propBag;
        Service = v14;
LABEL_31:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    v16[1] = this;
    v16[0] = &v19;
    lambda_e90f7fb63f91f5eae6e0bd0e5eeab4fe_::operator()((__int64)v16);
    return (unsigned int)Service;
  }
  if ( *(_DWORD *)this != 1 )
  {
    if ( *(_DWORD *)this == 2 )
    {
      v8 = (const wchar_t **)((char *)this + 8);
      if ( *((_QWORD *)this + 1) )
      {
        propBag = 0LL;
        Service = CoCreateInstance(
                    &CLSID_OpenControlPanel,
                    0LL,
                    1u,
                    &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                    (LPVOID *)&propBag);
        if ( Service >= 0 )
        {
          if ( !*((_BYTE *)this + 25) )
          {
            ppvOut = 0LL;
            if ( ((__int64 (__fastcall *)(IPropertyBag *, GUID *, void **))propBag->lpVtbl->QueryInterface)(
                   propBag,
                   &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
                   &ppvOut) >= 0 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            }
          }
          if ( !wcsncmp_0(*v8, L"Windows", 7uLL) || !wcsncmp_0(*v8, L"Microsoft", 9uLL) )
            ControlPanelNavigationTelemetry::NavModuleControlPanelPageNavigation<unsigned short * &,unsigned short * &>(
              (__int64 *)this + 1,
              (__int64 *)this + 2);
          Service = ((__int64 (__fastcall *)(IPropertyBag *, _QWORD, _QWORD, struct IUnknown *))propBag->lpVtbl[1].QueryInterface)(
                      propBag,
                      *((_QWORD *)this + 1),
                      *((_QWORD *)this + 2),
                      v19);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
        return (unsigned int)Service;
      }
    }
    return (unsigned int)-2147467259;
  }
  v10 = (const WCHAR *)*((_QWORD *)this + 1);
  if ( !v10 )
    return (unsigned int)-2147467259;
  ExtensionW = PathFindExtensionW(v10);
  if ( CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1) == 2 )
  {
    propBag = (IPropertyBag *)PathFindFileNameW(*((LPCWSTR *)this + 1));
    ControlPanelNavigationTelemetry::NavModuleControlPanelPageNavigation<unsigned short *,unsigned short const (&)[1]>(
      (__int64 *)&propBag,
      v12);
  }
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.lpFile = (LPCWSTR)*((_QWORD *)this + 1);
  pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 2);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 512;
  pExecInfo.hwnd = a2;
  pExecInfo.nShow = 1;
  if ( ShellExecuteExW(&pExecInfo) )
    return 0;
  else
    return (unsigned int)ResultFromLastError();
}
