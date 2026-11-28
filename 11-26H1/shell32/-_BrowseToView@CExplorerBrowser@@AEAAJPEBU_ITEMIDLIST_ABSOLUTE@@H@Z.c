/*
 * XREFs of ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18011BCE4
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x180183FBC (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803270C4 (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18007287C (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?GetHasNavigateRestrictions@NamespaceRestrictionHelper@@QEAAJPEA_N@Z @ 0x18011C1B8 (-GetHasNavigateRestrictions@NamespaceRestrictionHelper@@QEAAJPEA_N@Z.c)
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x18011C69C (-_CancelCurrentView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x18011C73C (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18011C80C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011CFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18011D00C (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x18011D544 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180198368 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ReportNavigationRestriction @ 0x180328060 (ReportNavigationRestriction.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CExplorerBrowser::_BrowseToView(CExplorerBrowser *this, const ITEMIDLIST *a2, int a3)
{
  int v6; // ebx
  int ShouldAllowAccessToFolder; // eax
  struct TelemetryCorrelationVectorServiceProvider *v8; // r14
  void *v9; // rdi
  __int64 (__fastcall *v10)(void *, _QWORD, const GUID *, GUID *, void **); // rbx
  int v11; // edi
  struct _DPA *v12; // rcx
  int v13; // eax
  PVOID v14; // rax
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  int v19; // eax
  int i; // edi
  struct _DPA *v21; // rcx
  int v22; // eax
  PVOID Ptr; // rax
  bool v24; // bl
  __int64 v25; // rax
  void *v26; // rdx
  __int64 v27; // rcx
  bool v28[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v29; // [rsp+38h] [rbp-31h] BYREF
  LPVOID *p_pv; // [rsp+40h] [rbp-29h] BYREF
  __int64 v31; // [rsp+48h] [rbp-21h] BYREF
  char v32; // [rsp+50h] [rbp-19h]
  void *ppvOut; // [rsp+58h] [rbp-11h] BYREF
  int v34; // [rsp+60h] [rbp-9h] BYREF
  void *ppv; // [rsp+68h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+7h] BYREF
  struct TelemetryCorrelationVectorServiceProvider *v37; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv = 0LL;
  if ( *((_DWORD *)this + 110) )
  {
    v6 = -2147024726;
LABEL_52:
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 15),
           (const GUID *const)&SID_NavigationErrorSink,
           &GUID_ea00a428_c4f6_4215_82c1_48e5f175d0d8,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v6);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    if ( *((_QWORD *)this + 58) )
    {
      for ( i = 0; ; ++i )
      {
        v21 = (struct _DPA *)*((_QWORD *)this + 58);
        v22 = v21 ? *(_DWORD *)v21 : 0;
        if ( i >= v22 )
          break;
        Ptr = DPA_GetPtr(v21, i);
        if ( Ptr )
          (*(void (__fastcall **)(PVOID, const ITEMIDLIST *))(*(_QWORD *)Ptr + 48LL))(Ptr, a2);
      }
    }
    goto LABEL_34;
  }
  v28[0] = 0;
  v29 = 0LL;
  if ( (int)NamespaceRestrictionHelper::GetHasNavigateRestrictions(this, v28) >= 0 && v28[0] )
  {
    p_pv = &pv;
    v31 = 0LL;
    v32 = 1;
    v24 = (int)SHILAliasTranslate(a2, &GUID_NULL, 63LL, &v31) >= 0;
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pv);
    if ( v24 )
      a2 = (const ITEMIDLIST *)pv;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 >= 0 )
  {
    ppvOut = 0LL;
    v28[0] = 0;
    ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(&ppvOut, ppv, 1LL, v28);
    v6 = ShouldAllowAccessToFolder;
    if ( ShouldAllowAccessToFolder >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x182,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)ShouldAllowAccessToFolder);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA10,
        (int)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v6);
    }
    else if ( !v28[0] )
    {
      v19 = ReportNavigationRestriction((struct IShellItem *)ppv);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA14,
          (int)"shell\\shell32\\explorerbrowser.cpp",
          (const char *)(unsigned int)v19);
      v6 = -2147024891;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v6 >= 0 )
    {
      TelemetryCorrelationVectorServiceProvider::Make(&v37, *((_QWORD *)this + 15));
      v34 = 0;
      v8 = v37;
      if ( v37
        && (int)IUnknown_ProfferService(
                  ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
                  &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
                  ((unsigned __int64)v37 + 40) & -(__int64)(v37 != 0LL),
                  &v34) < 0 )
      {
        v34 = 0;
      }
      if ( (int)CExplorerBrowser::_EnsureTrackEvents(this) >= 0 )
      {
        v25 = *((_QWORD *)this + 151);
        v26 = ppv;
        *(_DWORD *)(v25 + 116) = 0;
        v27 = *(_QWORD *)(v25 + 96);
        if ( v27 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v27 + 24LL))(v27, v26);
      }
      *((_DWORD *)this + 110) = 1;
      ppvOut = 0LL;
      v9 = ppv;
      v10 = *(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v6 = v10(v9, *((_QWORD *)this + 49), &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, &ppvOut);
      if ( v6 >= 0 )
      {
        if ( !*((_QWORD *)this + 58) )
          goto LABEL_21;
        v11 = 0;
        do
        {
          v12 = (struct _DPA *)*((_QWORD *)this + 58);
          if ( v12 )
            v13 = *(_DWORD *)v12;
          else
            v13 = 0;
          if ( v11 >= v13 )
            break;
          v14 = DPA_GetPtr(v12, v11);
          if ( v14 )
            v6 = (*(__int64 (__fastcall **)(PVOID, const ITEMIDLIST *))(*(_QWORD *)v14 + 24LL))(v14, a2);
          ++v11;
        }
        while ( v6 >= 0 );
        if ( v6 >= 0 )
        {
LABEL_21:
          v6 = CExplorerBrowser::_TryBrowseToSameView(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2, a3);
          if ( v6 < 0 )
          {
            CExplorerBrowser::_CancelCurrentView(this);
            v6 = CExplorerBrowser::_SwitchView(
                   this,
                   (IUnknown *)ppvOut,
                   (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                   a3,
                   v8);
          }
          *(_QWORD *)((char *)this + 436) = 0LL;
          if ( v6 >= 0 )
            CExplorerBrowser::_NavigateNotifySuccess(this);
        }
      }
      *((_DWORD *)this + 110) = 0;
      if ( v34 )
        IUnknown_ProfferService(
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
          0LL,
          &v34);
      v15 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
    }
  }
  v16 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  if ( v6 < 0 )
    goto LABEL_52;
LABEL_34:
  v17 = pv;
  pv = 0LL;
  if ( v17 )
    CoTaskMemFree(v17);
  return (unsigned int)v6;
}
