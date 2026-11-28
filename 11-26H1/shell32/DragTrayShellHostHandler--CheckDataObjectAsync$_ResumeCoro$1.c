/*
 * XREFs of DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x180493700
 * Callers:
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x18021ECD0 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180062C60 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180062C8C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18006C29C (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x18009EAEC (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800F5E3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801B9C0C (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x1802066E4 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ @ 0x180225F74 (--1-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVD.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802336D8 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1802354C8 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180238C48 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x18026903C (--$_Traits_find_last_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x1802F7648 (--0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x1802F9DD8 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802FE090 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x1803489EC (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ @ 0x18034C91C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@deta_ea_18034C91C.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ @ 0x18034C980 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ.c)
 *     ??$com_agile_query@AEAPEAUIShellItemArray@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIShellItemArray@@W4AgileReferenceOptions@@@Z @ 0x18035E310 (--$com_agile_query@AEAPEAUIShellItemArray@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_excepti.c)
 *     ??$query@UIShellItemArray@@@?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@1@XZ @ 0x18035E380 (--$query@UIShellItemArray@@@-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEBA-.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18049333C (--1-$test_data_control@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180493374 (--1-$test_watcher@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@1@XZ @ 0x1804935CC (--C-$tip_test@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA-A.c)
 *     ?DoesCloudItemSupportDragTray@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180494528 (-DoesCloudItemSupportDragTray@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x180497734 (-await_suspend@final_suspend_awaiter@-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncActi.c)
 *     ?push_back@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z @ 0x180498088 (-push_back@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@.c)
 *     ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ @ 0x1804984CC (-shared_from_this@-$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA-AV-$shared_ptr.c)
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@2@XZ @ 0x1804985F4 (-watch_errors@-$tip_test@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@t.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14 #try_helpers=2
void __fastcall DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1(__int64 a1)
{
  __int64 *v2; // rdi
  int v3; // eax
  unsigned int *v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  const struct winrt::impl::slim_source_location *v8; // rax
  __int64 v9; // rdx
  struct IShellItem **v10; // r15
  int v11; // eax
  char IsEnabled; // al
  struct IShellItem *v13; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  void **v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  int *v18; // rbx
  char v19; // r8
  struct IShellItem *v20; // rcx
  HRESULT (__stdcall *GetAttributes)(IShellItem *, SFGAOF, SFGAOF *); // rax
  bool v22; // zf
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  void **v28; // r12
  struct IShellItem *v29; // rdi
  HRESULT (__stdcall *v30)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v31; // eax
  char v32; // al
  unsigned int v33; // r8d
  winrt::impl *v34; // rdx
  __int64 v35; // rdi
  winrt::hstring *v36; // rax
  wchar_t **v37; // rbx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rdx
  wchar_t *v41; // rcx
  unsigned __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rdx
  unsigned int v46; // r8d
  void **v47; // rax
  void **v48; // rcx
  void *v49; // rdx
  const unsigned __int16 *v50; // rax
  __int64 v51; // rdx
  unsigned int v52; // r8d
  _QWORD *v53; // rdx
  int N; // [rsp+20h] [rbp-158h]
  int v55; // [rsp+30h] [rbp-148h]
  unsigned __int64 v56; // [rsp+58h] [rbp-120h]
  __int64 v57; // [rsp+58h] [rbp-120h]
  _BYTE pExceptionObject[24]; // [rsp+60h] [rbp-118h] BYREF
  struct IShellItem *v59; // [rsp+78h] [rbp-100h]
  unsigned int v60; // [rsp+80h] [rbp-F8h]
  int v61; // [rsp+84h] [rbp-F4h]
  int v62; // [rsp+88h] [rbp-F0h]
  int v63; // [rsp+8Ch] [rbp-ECh]
  __int64 v64; // [rsp+90h] [rbp-E8h]
  __int64 v65; // [rsp+98h] [rbp-E0h]
  const unsigned __int16 *v66; // [rsp+A0h] [rbp-D8h]
  wchar_t *v67; // [rsp+A8h] [rbp-D0h]
  __int64 v68; // [rsp+B8h] [rbp-C0h]
  unsigned __int64 v69; // [rsp+C0h] [rbp-B8h]
  void *v70; // [rsp+C8h] [rbp-B0h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_94;
    case 2:
      v2 = (__int64 *)(a1 + 16);
      *(_QWORD *)(a1 + 16) = 0LL;
      v3 = STORAGE_SHCreateShellItemArrayFromDataObject(
             *(_QWORD *)(a1 + 512),
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a1 + 16);
      if ( v3 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x7B,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v3,
          N);
      v4 = (unsigned int *)(a1 + 24);
      *(_DWORD *)(a1 + 24) = 0;
      v64 = *v2;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v64 + 56LL))(v64, a1 + 24);
      if ( v5 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x7D,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v5,
          N);
      v60 = *v4;
      if ( !v60 || (v60 = *v4, v60 > 0x10) )
      {
        *(_BYTE *)(a1 - 8) = 0;
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 16));
        goto LABEL_93;
      }
      v60 = *v4;
      if ( v60 > 1 )
      {
        v6 = *(_QWORD *)(a1 + 504);
        if ( (*(_DWORD *)(v6 + 16) & 1) == 0 )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                        v6 + 96,
                        (__int64 *)(a1 + 32))
                   + 272) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 32));
          *(_BYTE *)(a1 - 8) = 0;
          wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 16));
          goto LABEL_93;
        }
      }
      std::enable_shared_from_this<DragTrayShellHostHandler>::shared_from_this(*(_QWORD *)(a1 + 504), a1 + 40);
      v64 = *v2;
      *(_QWORD *)(a1 + 56) = v64;
      wil::com_agile_query<IShellItemArray * &>((IAgileReference **)(a1 + 64), (IUnknown **)(a1 + 56));
      *(_BYTE *)(a1 + 72) = 0;
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v8 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 456);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v8);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *(_WORD *)(a1 + 8) = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v7, (void *)a1);
      return;
    case 4:
      tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::watch_errors(
        *(_QWORD *)(a1 + 504) + 96LL,
        a1 + 80);
      wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::query<IShellItemArray>(
        (__int64 *)(a1 + 64),
        (_QWORD *)(a1 + 144));
      v9 = 0LL;
      break;
    case 5:
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 64));
      if ( *(_QWORD *)(a1 + 48) )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 16));
      goto LABEL_94;
    default:
      __debugbreak();
      return;
  }
  while ( 1 )
  {
    v55 = v9;
    v60 = *(_DWORD *)(a1 + 24);
    if ( (unsigned int)v9 >= v60 )
      break;
    v10 = (struct IShellItem **)(a1 + 152);
    *(_QWORD *)(a1 + 152) = 0LL;
    v65 = *(_QWORD *)(a1 + 144);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v65 + 64LL))(v65, v9, a1 + 152);
    if ( v11 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x98,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)(unsigned int)v11,
        N);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl);
    v13 = *v10;
    v59 = *v10;
    if ( IsEnabled )
    {
      *(_QWORD *)(a1 + 160) = 0LL;
      GetDisplayName = v13->lpVtbl->GetDisplayName;
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)(a1 + 160));
      v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(v13, 2147844096LL, v15);
      if ( v16 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0xA2,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v16,
          N);
      *(_DWORD *)(a1 + 480) = 0;
      v59 = *v10;
      if ( (int)IShellItem_GetFilePlaceholderStatus(v59, (ULONG *)(a1 + 480)) >= 0 )
      {
        v62 = *(_DWORD *)(a1 + 480);
        if ( (v62 & 8) != 0 )
        {
          v66 = *(const unsigned __int16 **)(a1 + 160);
          v59 = *v10;
          if ( !DoesCloudItemSupportDragTray(v59, v66) )
          {
            *(_BYTE *)(a1 - 8) = 0;
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)(a1 + 160));
            v59 = *v10;
            if ( v59 )
              winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
            wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 144));
            tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
            wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 64));
            if ( *(_QWORD *)(a1 + 48) )
              std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
            goto LABEL_92;
          }
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)(a1 + 160));
    }
    else
    {
      *(_DWORD *)(a1 + 484) = 0;
      if ( (int)IShellItem_GetFilePlaceholderStatus(v13, (ULONG *)(a1 + 484)) >= 0 )
      {
        v63 = *(_DWORD *)(a1 + 484);
        if ( (v63 & 8) != 0 )
        {
          v17 = *(_QWORD *)(a1 + 504);
          if ( (*(_DWORD *)(v17 + 16) & 4) == 0 )
          {
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                          v17 + 96,
                          (__int64 *)(a1 + 168))
                     + 273) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 168));
            *(_BYTE *)(a1 - 8) = 0;
            v59 = *v10;
            if ( v59 )
              winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
            wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 144));
            tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
            wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 64));
            if ( *(_QWORD *)(a1 + 48) )
              std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
            goto LABEL_92;
          }
        }
      }
    }
    v18 = (int *)(a1 + 176);
    *(_DWORD *)(a1 + 176) = 0;
    v19 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl);
    v20 = *v10;
    v59 = v20;
    GetAttributes = v20->lpVtbl->GetAttributes;
    v22 = v19 == 0;
    v23 = a1 + 176;
    if ( v22 )
    {
      v26 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64))GetAttributes)(v20, 1610612736LL, v23);
      if ( v26 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0xC7,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v26,
          N);
    }
    else
    {
      v24 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64))GetAttributes)(v20, 1610678272LL, v23);
      if ( v24 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0xBB,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v24,
          N);
      v61 = *v18;
      if ( (v61 & 0x10000) != 0 )
      {
        v25 = *(_QWORD *)(a1 + 504);
        if ( (*(_DWORD *)(v25 + 16) & 8) == 0 )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                        v25 + 96,
                        (__int64 *)(a1 + 184))
                   + 275) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 184));
          *(_BYTE *)(a1 - 8) = 0;
          v59 = *v10;
          if ( v59 )
            winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
          wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 144));
          tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
          wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 64));
          if ( *(_QWORD *)(a1 + 48) )
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
          goto LABEL_92;
        }
      }
    }
    v61 = *v18;
    if ( (v61 & 0x20000000) != 0 )
    {
      v27 = *(_QWORD *)(a1 + 504);
      if ( (*(_DWORD *)(v27 + 16) & 2) == 0 )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                      v27 + 96,
                      (__int64 *)(a1 + 192))
                 + 274) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 192));
        *(_BYTE *)(a1 - 8) = 0;
        v59 = *v10;
        if ( v59 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 144));
        tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 64));
        if ( *(_QWORD *)(a1 + 48) )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
        goto LABEL_92;
      }
    }
    else
    {
      v61 = *v18;
      if ( (v61 & 0x40000000) == 0 )
      {
        *(_BYTE *)(a1 - 8) = 0;
        v59 = *v10;
        if ( v59 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 144));
        tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 64));
        if ( *(_QWORD *)(a1 + 48) )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
        goto LABEL_92;
      }
    }
    v28 = (void **)(a1 + 200);
    *(_QWORD *)(a1 + 200) = 0LL;
    *(_QWORD *)(a1 + 208) = 0LL;
    *(_QWORD *)(a1 + 216) = 0LL;
    v29 = *v10;
    v59 = v29;
    v30 = v29->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)(a1 + 200));
    *(_QWORD *)(a1 + 208) = -1LL;
    *(_QWORD *)(a1 + 216) = -1LL;
    v31 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64))v30)(v29, 2147844096LL, a1 + 200);
    if ( v31 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xD7,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)(unsigned int)v31,
        N);
    v32 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl);
    v34 = (winrt::impl *)*v28;
    v70 = *v28;
    if ( v32 )
    {
      v35 = *(_QWORD *)(a1 + 504);
      v36 = winrt::hstring::hstring((winrt::hstring *)(a1 + 224), v34, v33);
      std::vector<winrt::hstring>::push_back(v35 + 64, v36);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 224));
    }
    else
    {
      v37 = (wchar_t **)(a1 + 232);
      std::wstring::wstring((char **)(a1 + 232), v34);
      v40 = *(_QWORD *)(a1 + 248);
      v68 = v40;
      v69 = *(_QWORD *)(a1 + 256);
      if ( v69 <= 7 )
      {
        v41 = (wchar_t *)(a1 + 232);
      }
      else
      {
        v41 = *v37;
        v67 = *v37;
      }
      v42 = std::_Traits_find_last_of<std::char_traits<unsigned short>>(v41, v40, v38, v39, 2uLL);
      v56 = v42;
      *(_OWORD *)(a1 + 264) = 0LL;
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_QWORD *)(a1 + 288) = 7LL;
      *(_WORD *)(a1 + 264) = 0;
      *(_OWORD *)(a1 + 296) = 0LL;
      *(_QWORD *)(a1 + 312) = 0LL;
      *(_QWORD *)(a1 + 320) = 7LL;
      *(_WORD *)(a1 + 296) = 0;
      if ( v42 != -1LL )
      {
        v43 = std::wstring::substr((_QWORD *)(a1 + 232), a1 + 328, 0LL, v42);
        std::wstring::operator=(a1 + 264, v43);
        std::wstring::_Tidy_deallocate((char **)(a1 + 328));
        v44 = std::wstring::substr((_QWORD *)(a1 + 232), a1 + 360, v56 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        std::wstring::operator=(a1 + 296, v44);
        std::wstring::_Tidy_deallocate((char **)(a1 + 360));
        if ( v55 )
        {
          v50 = winrt::hstring::c_str((winrt::hstring *)(*(_QWORD *)(a1 + 504) + 56LL));
          if ( !std::wstring::_Equal((_QWORD *)(a1 + 264), (__int64)v50) )
          {
            *(_BYTE *)(a1 - 8) = 0;
            std::wstring::_Tidy_deallocate((char **)(a1 + 296));
            std::wstring::_Tidy_deallocate((char **)(a1 + 264));
            std::wstring::_Tidy_deallocate((char **)(a1 + 232));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)(a1 + 200));
            v59 = *v10;
            if ( v59 )
              winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
            wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 144));
            tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
            wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 64));
            if ( *(_QWORD *)(a1 + 48) )
              std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
            goto LABEL_92;
          }
        }
        else
        {
          std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(a1 + 264), (_QWORD *)(a1 + 400));
          v47 = (void **)winrt::hstring::hstring((_QWORD *)(a1 + 392), v45, v46);
          v48 = (void **)(*(_QWORD *)(a1 + 504) + 56LL);
          if ( v48 != v47 )
          {
            v49 = *v47;
            *v47 = 0LL;
            winrt::handle_type<winrt::impl::hstring_traits>::attach(v48, v49);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 392));
        }
        v57 = *(_QWORD *)(a1 + 504) + 64LL;
        std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(a1 + 296), (_QWORD *)(a1 + 424));
        v53 = winrt::hstring::hstring((_QWORD *)(a1 + 416), v51, v52);
        std::vector<winrt::hstring>::push_back(v57, v53);
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 416));
      }
      std::wstring::_Tidy_deallocate((char **)(a1 + 296));
      std::wstring::_Tidy_deallocate((char **)(a1 + 264));
      std::wstring::_Tidy_deallocate((char **)(a1 + 232));
      v28 = (void **)(a1 + 200);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
    v59 = *v10;
    if ( v59 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
    v9 = (unsigned int)(v55 + 1);
  }
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                *(_QWORD *)(a1 + 504) + 96LL,
                (__int64 *)(a1 + 440))
           + 277) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 440));
  *(_BYTE *)(a1 - 8) = 1;
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 144));
  tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 64));
  if ( *(_QWORD *)(a1 + 48) )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
LABEL_92:
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)(a1 + 16));
LABEL_93:
  *(_QWORD *)(a1 + 448) = a1 - 112;
  *(_WORD *)(a1 + 8) = 0;
  if ( !(unsigned __int8)winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend() )
  {
LABEL_94:
    winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>((__int64 *)(a1 - 112));
    if ( *(_WORD *)(a1 + 10) )
      operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x280);
  }
}
