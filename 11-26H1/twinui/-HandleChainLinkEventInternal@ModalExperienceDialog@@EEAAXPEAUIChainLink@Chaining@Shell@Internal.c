/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1800502C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18000A97C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18004ECD8 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x18004F79C (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800508A0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4Re.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1800511A8 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x18005160C (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180051638 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x18005165C (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180092FFC (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1800C6358 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800F4E14 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1800FCD6C (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z @ 0x180146854 (--$-8VInputGlobalToolHandler@@@std@@YA_NAEBV-$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802688C8 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026B930 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOption.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        struct CSearchSuggestionsProvider *a1,
        struct IUnknown *a2,
        __int64 a3)
{
  struct IUnknown *v3; // rdi
  struct CSearchSuggestionsProvider *v4; // rsi
  bool v5; // r14
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v7; // eax
  int v8; // eax
  RTL_SRWLOCK *v9; // rbx
  char *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
  ModalExperienceManagerTelemetry *v13; // rcx
  char v14; // r12
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  int v18; // eax
  HWND ForegroundWindow; // rax
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rcx
  ModalExperienceManagerTelemetry *v26; // rcx
  int started; // eax
  __int64 v28; // r8
  __int64 v29; // rdx
  wil::details::in1diag3 *v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  ModalExperienceManagerTelemetry *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  ModalExperienceManagerTelemetry *v37; // rcx
  __int64 v38; // rcx
  ModalExperienceManagerTelemetry *v39; // rcx
  int v40; // [rsp+20h] [rbp-88h]
  int v41[2]; // [rsp+20h] [rbp-88h]
  __int64 v42; // [rsp+30h] [rbp-78h] BYREF
  struct CSearchSuggestionsProvider *v43; // [rsp+38h] [rbp-70h] BYREF
  void *v44; // [rsp+40h] [rbp-68h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-60h] BYREF
  __int64 v46; // [rsp+50h] [rbp-58h] BYREF
  __int64 v47; // [rsp+60h] [rbp-48h] BYREF
  HWND v48; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  ModalExperienceDialog *v50; // [rsp+B0h] [rbp+8h]
  int v51; // [rsp+C0h] [rbp+18h] BYREF
  RTL_SRWLOCK *v52; // [rsp+C8h] [rbp+20h] BYREF

  v50 = a1;
  try
  {
    v3 = a2;
    v4 = a1;
    v5 = 1;
    if ( (_DWORD)a3 )
    {
      if ( (_DWORD)a3 == 1 && *((_DWORD *)a1 + 59) )
      {
        *((_DWORD *)a1 + 59) = 0;
        LOBYTE(a3) = 3;
        LOBYTE(a2) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          a2,
          a3);
        CAutoSRWSharedLock::CAutoSRWSharedLock(
          (CAutoSRWSharedLock *)&v52,
          (struct CSearchSuggestionsProvider *)((char *)v4 + *(int *)(*((_QWORD *)v4 + 2) + 4LL) + 16));
        if ( !(unsigned int)SHIsSameObject(v3, *((struct IUnknown **)v4 + 30)) )
          v5 = (*((_DWORD *)v4 + 67) & 8) != 0;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v52);
        ShellExperienceHelpers::ModalWindowHelper::StopModal(
          (char *)v4 + 184,
          v35,
          *(_QWORD *)(*((_QWORD *)v4 + 20) + 304LL));
        if ( ModalExperienceManagerTelemetry::IsEnabled(v36) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            (__int64)a1,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v37, L"Stop modal");
        }
        if ( v5 )
          ModalExperienceDialog::DismissExperience(v4);
      }
    }
    else
    {
      *((_DWORD *)a1 + 59) = 1;
      v43 = 0LL;
      QueryInterface = a2->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
      v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct CSearchSuggestionsProvider **))QueryInterface)(
             v3,
             &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
             &v43);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC24,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v7,
          v40);
      v51 = 0;
      v8 = (*(__int64 (__fastcall **)(struct CSearchSuggestionsProvider *, int *))(*(_QWORD *)v43 + 48LL))(v43, &v51);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC27,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v8,
          v40);
      v46 = 0LL;
      v9 = (RTL_SRWLOCK *)((char *)v4 + *(int *)(*((_QWORD *)v4 + 2) + 4LL) + 16);
      v52 = v9;
      AcquireSRWLockExclusive(v9);
      v10 = (char *)v4 + 168;
      if ( (unsigned __int8)std::operator==<InputGlobalToolHandler>((char *)v4 + 168) )
      {
        if ( ModalExperienceManagerTelemetry::IsEnabled(v11) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v12,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(
            v13,
            L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC30,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8000FFFFLL,
          v40);
      }
      v14 = *(_BYTE *)(*(_QWORD *)v10 + 93LL);
      Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v46, *(_QWORD *)v10 + 8LL);
      if ( v9 )
        ReleaseSRWLockExclusive(v9);
      v42 = 0LL;
      v15 = v46;
      v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v46 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      v17 = v16(v15, &v42);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC3A,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v17,
          v40);
      hWnd = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v42 + 24LL))(v42, &hWnd);
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC3D,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v18,
          v40);
      if ( v14 )
      {
        ForegroundWindow = GetForegroundWindow();
        v20 = v51;
        if ( ForegroundWindow != (HWND)v51
          || ((*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)v4 + 20) + 304LL) + 24LL))(*(_QWORD *)(*((_QWORD *)v4 + 20) + 304LL)),
              !SetForegroundWindow(hWnd)) )
        {
          if ( ModalExperienceManagerTelemetry::IsEnabled(v20) )
          {
            wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
              v25,
              (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
            ModalExperienceManagerTelemetry::TraceDebugMsg_(v26, L"Could not set light dismiss window as foreground.");
          }
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC65,
            (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)0x80070005LL,
            v40);
        }
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 40LL))(v15, 0LL);
        if ( v21 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC4D,
            (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v21,
            v40);
        v44 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
        v22 = AgileGitPtr::CopyLocal(
                (struct CSearchSuggestionsProvider *)((char *)v4 + 272),
                &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                &v44);
        if ( v22 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC50,
            (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v22,
            v40);
        LODWORD(v52) = 0;
        HIDWORD(v47) = 0;
        LOBYTE(v23) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl,
          v23);
        LODWORD(v47) = *(_DWORD *)(*(_QWORD *)v10 + 96LL);
        v48 = hWnd;
        v24 = (*(__int64 (__fastcall **)(void *, __int64 *, unsigned __int64, RTL_SRWLOCK **))(*(_QWORD *)v44 + 24LL))(
                v44,
                &v47,
                ((unsigned __int64)v4 + 96) & -(__int64)(v4 != 0LL),
                &v52);
        if ( v24 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC5D,
            (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v24,
            v40);
        *((_DWORD *)v4 + 70) = (_DWORD)v52;
        ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss");
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      }
      else
      {
        *(_QWORD *)v41 = *(_QWORD *)(*((_QWORD *)v4 + 20) + 296LL);
        started = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                    (char *)v4 + 184,
                    hWnd,
                    v51,
                    (2 * (*((_DWORD *)v4 + 58) & 4)) | 1u);
        if ( started < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC76,
            (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)started,
            v41[0]);
        v47 = *(_QWORD *)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                           (_lambda_aec159daf75c9a566e43618f77172940_ *)&v52,
                           v4);
        LOBYTE(v48) = 1;
        LOBYTE(v28) = 3;
        LOBYTE(v29) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          v29,
          v28);
        if ( *((_QWORD *)v4 + 23) || *((_BYTE *)v4 + 225) )
        {
          v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 40LL))(v15, 0LL);
          v30 = retaddr;
          if ( v31 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xC86,
              (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v31,
              v41[0]);
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)v30) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v32,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v33, L"Start modal");
        }
      }
      v34 = v42;
      if ( v42 )
      {
        v42 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      a1 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(struct CSearchSuggestionsProvider *))(*(_QWORD *)a1 + 16LL))(a1);
      }
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)a1) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v38,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v39,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(v50);
  }
}
