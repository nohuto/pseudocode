/*
 * XREFs of ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x180477158
 * Callers:
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180476F60 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1800870B4 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180176AD0 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$com_agile_query@AEAPEAUIAssociationElement@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIAssociationElement@@W4AgileReferenceOptions@@@Z @ 0x1802049E8 (--$com_agile_query@AEAPEAUIAssociationElement@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_exc.c)
 *     ??$com_agile_query@AEAPEAUIUnknown@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIUnknown@@W4AgileReferenceOptions@@@Z @ 0x18020553C (--$com_agile_query@AEAPEAUIUnknown@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_exception_poli.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180290E00 (--1-$com_ptr_t@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_pol.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180305314 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 *     ??$com_agile_query@AEAPEAUIShellItemArray@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIShellItemArray@@W4AgileReferenceOptions@@@Z @ 0x18035E310 (--$com_agile_query@AEAPEAUIShellItemArray@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_excepti.c)
 *     ??4?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18035E5BC (--4-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_751c8a22ca5902fe398ed39436f73686___ @ 0x180475288 (Windows--Internal--ComTaskPool--QueueTask__lambda_751c8a22ca5902fe398ed39436f73686___.c)
 *     ??$start@V?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@0@XZ @ 0x180475624 (--$start@V-$tip_test@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@@tip2@.c)
 *     _lambda_751c8a22ca5902fe398ed39436f73686_::__lambda_751c8a22ca5902fe398ed39436f73686_ @ 0x1804756D8 (_lambda_751c8a22ca5902fe398ed39436f73686_--__lambda_751c8a22ca5902fe398ed39436f73686_.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180475754 (--1-$test_data_control@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@1@XZ @ 0x1804757E8 (--C-$tip_test@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$test.c)
 *     _lambda_9f43cab7d970e5eb3515b6dd0c3f62ef_::operator() @ 0x180475824 (_lambda_9f43cab7d970e5eb3515b6dd0c3f62ef_--operator().c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180478B58 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAA_NXZ @ 0x180478C20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CDiscImageMountVerb::InvokeCommandAsync(CDiscImageMountVerb *this, struct IShellItemArray *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // ebx
  __int64 v7; // rcx
  __int64 *v8; // r12
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 *v14; // rbx
  char *v15; // rdx
  void *v16; // rdi
  IUnknown **v17; // r13
  __int64 v18; // r14
  int (__fastcall *v19)(__int64, __int64, _QWORD, char **); // rsi
  const char *v20; // r9
  __int64 *v21; // rax
  __int64 *v22; // rax
  __int64 *v23; // rax
  char v24; // r14
  int v25; // r15d
  char v26; // si
  __int64 *v27; // rax
  char v28; // si
  char v29; // si
  __int64 v30; // rcx
  int *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  int v36; // ebx
  int v38; // eax
  unsigned int v39; // esi
  bool v40; // [rsp+30h] [rbp-D0h]
  struct IShellItemArray *v41; // [rsp+38h] [rbp-C8h] BYREF
  void *v42; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v43; // [rsp+48h] [rbp-B8h] BYREF
  IAgileReference *v44; // [rsp+50h] [rbp-B0h] BYREF
  int *v45; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v46; // [rsp+60h] [rbp-A0h]
  CDiscImageMountVerb *v47; // [rsp+68h] [rbp-98h]
  __int64 *v48; // [rsp+70h] [rbp-90h]
  __int64 *v49; // [rsp+78h] [rbp-88h]
  __int64 *v50; // [rsp+80h] [rbp-80h]
  void *v51; // [rsp+88h] [rbp-78h]
  HWND v52; // [rsp+90h] [rbp-70h]
  bool v53; // [rsp+98h] [rbp-68h]
  HWND v54; // [rsp+A0h] [rbp-60h] BYREF
  int v55; // [rsp+A8h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-30h] BYREF
  int v61[2]; // [rsp+D8h] [rbp-28h] BYREF
  int *v62; // [rsp+E0h] [rbp-20h] BYREF
  char *v63; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v64; // [rsp+F0h] [rbp-10h]
  __int64 v65; // [rsp+F8h] [rbp-8h]
  IAgileReference *ppAgileReference[2]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v55 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &Shell32_DiscImage_MountVerb_Start,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppAgileReference);
  tip2::start<tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>>(&v62);
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                &v62,
                (__int64 *)&v41)
           + 276) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>((void **)&v41);
  v6 = 0;
  v55 = 0;
  ppAgileReference[0] = (IAgileReference *)((char *)this + 104);
  v7 = *((_QWORD *)this + 13);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 56LL))(v7, &v55);
    v6 = v55;
  }
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                 &v62,
                 (__int64 *)&v41)
            + 272) = v6;
  tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>((void **)&v41);
  *(_QWORD *)v61 = 0LL;
  v8 = (__int64 *)((char *)this + 8);
  v10 = SHCopyItemArrayConvertLinksToTargets(a2, *((_QWORD *)this + 1), v9, 3u, (struct IShellItemArray **)v61);
  v12 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D7,
      (int)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_34;
  }
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(*v8, 0x3C80u, v11, *(struct IShellItemArray **)v61);
  v54 = 0LL;
  IUnknown_GetParentWindow((struct IUnknown *)*v8, &v54);
  v40 = *((_DWORD *)this + 16) != 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService((IUnknown *)*v8, &IID_IVerifyingTrust, &GUID_e7e281ba_1399_4f64_8e52_12ec05c5df71, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (char *)this + 120);
  v14 = 0LL;
  v43 = 0LL;
  v15 = (char *)*((_QWORD *)this + 16);
  if ( v15 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v42,
      v15,
      0xFFFFFFFFFFFFFFFFuLL,
      v13);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&v43,
      &v42);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v42);
    v14 = v43;
    if ( !v43 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5EF,
        (int)"shell\\shell32\\discimagemount.cpp",
        (const char *)0x8007000ELL);
LABEL_12:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v43);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_34;
    }
  }
  v16 = 0LL;
  v42 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v17 = (IUnknown **)((char *)this + 88);
  v18 = *((_QWORD *)this + 11);
  v19 = *(int (__fastcall **)(__int64, __int64, _QWORD, char **))(*(_QWORD *)v18 + 24LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v63);
  v64 = -1LL;
  v65 = -1LL;
  if ( v19(v18, 34013195LL, 0LL, &v63) >= 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v41,
      v63,
      0xFFFFFFFFFFFFFFFFuLL,
      v20);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      &v42,
      (void **)&v41);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v41);
    v16 = v42;
    if ( !v42 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F7,
        (int)"shell\\shell32\\discimagemount.cpp",
        (const char *)0x8007000ELL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v63);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v42);
      goto LABEL_12;
    }
  }
  v60 = 0LL;
  v59 = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62340835>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62340835>::GetImpl'::`2'::impl) )
  {
    v45 = v61;
    v46 = &v60;
    v47 = this;
    v48 = &v59;
    v49 = &v58;
    v50 = &v57;
    v38 = lambda_9f43cab7d970e5eb3515b6dd0c3f62ef_::operator()((__int64)&v45);
    v39 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60C,
        (int)"shell\\shell32\\discimagemount.cpp",
        (const char *)(unsigned int)v38);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v57);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v58);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v59);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v60);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v63);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v42);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v43);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v12 = v39;
      goto LABEL_34;
    }
  }
  else
  {
    v41 = *(struct IShellItemArray **)v61;
    v21 = (__int64 *)wil::com_agile_query<IShellItemArray * &>(&v44, (IUnknown **)&v41);
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(&v60, v21);
    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&v44);
    v22 = (__int64 *)wil::com_agile_query<IShellItemArray * &>(ppAgileReference, (IUnknown **)ppAgileReference[0]);
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(&v59, v22);
    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)ppAgileReference);
    if ( *v8 )
    {
      v23 = (__int64 *)wil::com_agile_query<IUnknown * &>(ppAgileReference, (IUnknown **)this + 1);
      v24 = 1;
      v25 = 0;
      v26 = 1;
    }
    else
    {
      v41 = 0LL;
      v23 = (__int64 *)&v41;
      v24 = 2;
      v25 = 2;
      v26 = 0;
    }
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(&v58, v23);
    if ( v25 )
    {
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&v41);
      v24 = v26;
    }
    if ( (v24 & 1) != 0 )
    {
      v24 &= ~1u;
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)ppAgileReference);
    }
    if ( *v17 )
    {
      v27 = (__int64 *)wil::com_agile_query<IAssociationElement * &>(ppAgileReference, v17);
      v28 = 4;
    }
    else
    {
      v41 = 0LL;
      v27 = (__int64 *)&v41;
      v28 = 8;
    }
    v29 = v24 | v28;
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(&v57, v27);
    if ( (v29 & 8) != 0 )
    {
      v29 &= ~8u;
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&v41);
    }
    if ( (v29 & 4) != 0 )
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)ppAgileReference);
  }
  v31 = v62;
  v62 = 0LL;
  v45 = v31;
  v32 = v60;
  v60 = 0LL;
  v46 = (__int64 *)v32;
  v33 = v59;
  v59 = 0LL;
  v47 = (CDiscImageMountVerb *)v33;
  v34 = v58;
  v58 = 0LL;
  v48 = (__int64 *)v34;
  v35 = v57;
  v57 = 0LL;
  v49 = (__int64 *)v35;
  v50 = v14;
  v43 = 0LL;
  v51 = v16;
  v42 = 0LL;
  v52 = v54;
  v53 = v40;
  v36 = Windows::Internal::ComTaskPool::QueueTask__lambda_751c8a22ca5902fe398ed39436f73686___(v30, (__int64)&v45);
  lambda_751c8a22ca5902fe398ed39436f73686_::__lambda_751c8a22ca5902fe398ed39436f73686_((__int64)&v45);
  if ( v36 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x67B,
      (int)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v36);
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v57);
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v58);
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v59);
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v60);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v63);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v42);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v43);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v12 = 0;
LABEL_34:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v61);
  wil::com_ptr_t<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>,wil::err_returncode_policy>((void **)&v62);
  return v12;
}
