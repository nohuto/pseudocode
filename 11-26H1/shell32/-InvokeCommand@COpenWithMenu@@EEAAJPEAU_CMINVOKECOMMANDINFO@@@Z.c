/*
 * XREFs of ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803EF320
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180087194 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ @ 0x18021BF64 (-StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$OpenWithMenuInvokeActivity@AEAPEAGHAEAY00$$CBG_N@OpenWithTelemetry@@SAXAEAPEAG$$QEAHAEAY00$$CBG$$QEA_N@Z @ 0x1803EE374 (--$OpenWithMenuInvokeActivity@AEAPEAGHAEAY00$$CBG_N@OpenWithTelemetry@@SAXAEAPEAG$$QEAHAEAY00$$C.c)
 *     ??$OpenWithMenuInvokeActivity@AEAPEAGHPEAG_N@OpenWithTelemetry@@SAXAEAPEAG$$QEAH$$QEAPEAG$$QEA_N@Z @ 0x1803EE444 (--$OpenWithMenuInvokeActivity@AEAPEAGHPEAG_N@OpenWithTelemetry@@SAXAEAPEAG$$QEAH$$QEAPEAG$$QEA_N.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803EE4F4 (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPro.c)
 *     ??1OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAA@XZ @ 0x1803EE6A4 (--1OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803F00CC (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0Is.c)
 *     ?TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x1803F065C (-TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     OpenStoreQueryByExtension @ 0x1803F0C24 (OpenStoreQueryByExtension.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenWithMenu::InvokeCommand(COpenWithMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  HRESULT Error; // edi
  const CHAR *lpVerb; // rcx
  __int64 v6; // r8
  LPCSTR v7; // rcx
  int v8; // r14d
  __int64 lpVerb_low; // rbx
  _DWORD *v10; // rcx
  struct IAssocHandler *v11; // rbx
  void **v12; // rax
  __int64 v13; // r8
  __int64 v15; // [rsp+30h] [rbp-D0h]
  char v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh] BYREF
  LPITEMIDLIST v18; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-A8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v23[104]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v24[42]; // [rsp+140h] [rbp+40h] BYREF

  Error = -2147024882;
  v22 = 104LL;
  memset_0(v23, 0, 0x60uLL);
  hMem = 0LL;
  lpVerb = a2->lpVerb;
  if ( (unsigned __int64)lpVerb >= 0x10000 && StrCmpICA(lpVerb, "openas") || (int)ICI2ICIX(a2, &v22, &hMem) < 0 )
    return (unsigned int)Error;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v24);
  v24[0] = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
  OpenWithTelemetry::OpenWithMenuInvokeCommand::StartActivity((OpenWithTelemetry::OpenWithMenuInvokeCommand *)v24);
  v7 = a2->lpVerb;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFE && (_WORD)v7 == 1 )
  {
    v8 = 1;
LABEL_8:
    if ( !((unsigned __int64)v7 >> 16) && v8 != 1 )
    {
      lpVerb_low = LOWORD(a2->lpVerb);
      v10 = (_DWORD *)*((_QWORD *)this + 9);
      if ( v10 )
        LODWORD(v10) = *v10;
      if ( (int)lpVerb_low - 2 < (int)v10 )
      {
        _Fire_CommandHandlerInvokeTelemetry(16480, 0, v6, 2, *((_QWORD *)this + 10), *((_QWORD *)this + 3), 1);
        v11 = *(struct IAssocHandler **)DPA_GetPtr(*((HDPA *)this + 9), lpVerb_low - 2);
        ppidl = 0LL;
        v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&ppidl);
        TryGetProgIdFromHandler(v11, (unsigned __int16 **)v12);
        v16[0] = 1;
        v18 = ppidl;
        v17 = 2;
        OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short * &,int,unsigned short *,bool>(
          (__int64 *)this + 12,
          &v17,
          (__int64 *)&v18,
          v16);
        IUnknown_SetSite(
          (IUnknown *)v11,
          (IUnknown *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
        Error = ((__int64 (__fastcall *)(struct IAssocHandler *, _QWORD))v11->lpVtbl->Invoke)(
                  v11,
                  *((_QWORD *)this + 11));
        IUnknown_SetSite((IUnknown *)v11, 0LL);
        v8 = 2;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&ppidl);
      }
    }
    goto LABEL_14;
  }
  v8 = 0;
  if ( v7 )
    goto LABEL_8;
LABEL_14:
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      v16[0] = 1;
      v17 = 1;
      OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short * &,int,unsigned short const (&)[1],bool>(
        (__int64 *)this + 12,
        &v17,
        v6,
        v16);
      Error = OpenStoreQueryByExtension(*((_QWORD *)this + 3), *((_QWORD *)this + 10));
    }
  }
  else
  {
    LODWORD(v15) = 1;
    _Fire_CommandHandlerInvokeTelemetry(12387, 0, v6, 2, *((_QWORD *)this + 10), *((_QWORD *)this + 3), v15);
    v16[0] = 1;
    v17 = 0;
    OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short * &,int,unsigned short const (&)[1],bool>(
      (__int64 *)this + 12,
      &v17,
      v13,
      v16);
    *(_QWORD *)&pExecInfo.cbSize = 112LL;
    memset_0(&pExecInfo.hwnd, 0, 0x68uLL);
    Error = ICIX2SEI(&v22, &pExecInfo);
    if ( Error >= 0 )
    {
      ppidl = 0LL;
      Error = SHGetIDListFromObject(*((IUnknown **)this + 10), &ppidl);
      if ( Error >= 0 )
      {
        pExecInfo.lpIDList = ppidl;
        pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
        pExecInfo.lpClass = L"Unknown";
        pExecInfo.fMask = pExecInfo.fMask & 0xF77EFFFA | 0x8800005;
        pExecInfo.hInstApp = (HINSTANCE)((char *)this + 32);
        if ( ShellExecuteExW(&pExecInfo) )
          Error = 0;
        else
          Error = ResultFromLastError();
        ILFree(ppidl);
      }
    }
  }
  LocalFree(hMem);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v24,
    (unsigned int)Error);
  OpenWithTelemetry::OpenWithMenuInvokeCommand::~OpenWithMenuInvokeCommand((OpenWithTelemetry::OpenWithMenuInvokeCommand *)v24);
  return (unsigned int)Error;
}
