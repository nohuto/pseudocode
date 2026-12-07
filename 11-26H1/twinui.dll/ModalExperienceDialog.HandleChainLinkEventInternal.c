/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        struct CSearchSuggestionsProvider *a1,
        struct IUnknown *a2,
        int a3)
{
  struct CSearchSuggestionsProvider *v4; // rsi
  bool v5; // r14
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v7; // eax
  int v8; // eax
  RTL_SRWLOCK *v9; // rbx
  char *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
  const WCHAR *v13; // rcx
  char v14; // r12
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  int v18; // eax
  HWND ForegroundWindow; // rax
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // rcx
  const WCHAR *v26; // rcx
  int started; // eax
  wil::details::in1diag3 *v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  const WCHAR *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  const WCHAR *v35; // rcx
  __int64 v36; // rcx
  const WCHAR *v37; // rcx
  int v38; // [rsp+20h] [rbp-88h]
  int v39; // [rsp+20h] [rbp-88h]
  __int64 v40; // [rsp+30h] [rbp-78h] BYREF
  struct CSearchSuggestionsProvider *v41; // [rsp+38h] [rbp-70h] BYREF
  void *v42; // [rsp+40h] [rbp-68h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-60h] BYREF
  __int64 v44; // [rsp+50h] [rbp-58h] BYREF
  __int64 v45; // [rsp+60h] [rbp-48h] BYREF
  HWND v46; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  ModalExperienceDialog *v48; // [rsp+B0h] [rbp+8h]
  int v49; // [rsp+C0h] [rbp+18h] BYREF
  RTL_SRWLOCK *v50; // [rsp+C8h] [rbp+20h] BYREF

  v48 = a1;
  try
  {
    v4 = a1;
    v5 = 1;
    if ( a3 )
    {
      if ( a3 == 1 && *((_DWORD *)a1 + 59) )
      {
        *((_DWORD *)a1 + 59) = 0;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          1u,
          3u);
        CAutoSRWSharedLock::CAutoSRWSharedLock(
          (CAutoSRWSharedLock *)&v50,
          (RTL_SRWLOCK *)((char *)v4 + *(int *)(*((_QWORD *)v4 + 2) + 4LL) + 16));
        if ( !(unsigned int)SHIsSameObject(a2, *((struct IUnknown **)v4 + 30)) )
        {
          v5 = (*((_DWORD *)v4 + 67) & 8) != 0;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v50);
        ShellExperienceHelpers::ModalWindowHelper::StopModal(
          (__int64 *)v4 + 23,
          v33,
          *(struct IPrivilegedForegroundOperations **)(*((_QWORD *)v4 + 20) + 304LL));
        if ( ModalExperienceManagerTelemetry::IsEnabled(v34) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            (__int64)a1,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v35, L"Stop modal");
        }
        if ( v5 )
        {
          ModalExperienceDialog::DismissExperience(v4);
        }
      }
    }
    else
    {
      *((_DWORD *)a1 + 59) = 1;
      v41 = 0LL;
      QueryInterface = a2->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41);
      v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct CSearchSuggestionsProvider **))QueryInterface)(
             a2,
             &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
             &v41);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3108LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v7,
          v38);
      }
      v49 = 0;
      v8 = (*(__int64 (__fastcall **)(struct CSearchSuggestionsProvider *, int *))(*(_QWORD *)v41 + 48LL))(v41, &v49);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3111LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v8,
          v38);
      }
      v44 = 0LL;
      v9 = (RTL_SRWLOCK *)((char *)v4 + *(int *)(*((_QWORD *)v4 + 2) + 4LL) + 16);
      v50 = v9;
      AcquireSRWLockExclusive(v9);
      v10 = (char *)v4 + 168;
      if ( std::operator==<InputGlobalToolHandler>((_QWORD *)v4 + 21) )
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
          3120LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8000FFFFLL,
          v38);
      }
      v14 = *(_BYTE *)(*(_QWORD *)v10 + 93LL);
      Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v44, (_QWORD *)(*(_QWORD *)v10 + 8LL));
      if ( v9 )
      {
        ReleaseSRWLockExclusive(v9);
      }
      v40 = 0LL;
      v15 = v44;
      v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v44 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      v17 = v16(v15, &v40);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3130LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v17,
          v38);
      }
      hWnd = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v40 + 24LL))(v40, &hWnd);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3133LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v18,
          v38);
      }
      if ( v14 )
      {
        ForegroundWindow = GetForegroundWindow();
        v20 = v49;
        if ( ForegroundWindow != (HWND)v49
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
            3173LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)0x80070005LL,
            v38);
        }
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 40LL))(v15, 0LL);
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3149LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v21,
            v38);
        }
        v42 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
        v22 = AgileGitPtr::CopyLocal(
                (struct CSearchSuggestionsProvider *)((char *)v4 + 272),
                &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                &v42);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3152LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v22,
            v38);
        }
        LODWORD(v50) = 0;
        HIDWORD(v45) = 0;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl,
          1u,
          v23);
        LODWORD(v45) = *(_DWORD *)(*(_QWORD *)v10 + 96LL);
        v46 = hWnd;
        v24 = (*(__int64 (__fastcall **)(void *, __int64 *, unsigned __int64, RTL_SRWLOCK **))(*(_QWORD *)v42 + 24LL))(
                v42,
                &v45,
                ((unsigned __int64)v4 + 96) & -(__int64)(v4 != 0LL),
                &v50);
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3165LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v24,
            v38);
        }
        *((_DWORD *)v4 + 70) = (_DWORD)v50;
        ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss");
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      }
      else
      {
        started = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                    (__int64 *)v4 + 23,
                    hWnd,
                    v49,
                    (2 * (*((_BYTE *)v4 + 232) & 4)) | 1u,
                    *(_QWORD *)(*((_QWORD *)v4 + 20) + 296LL),
                    *(struct IPrivilegedForegroundOperations **)(*((_QWORD *)v4 + 20) + 304LL));
        if ( started < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3190LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)started,
            v39);
        }
        v45 = *(_QWORD *)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                           (_lambda_aec159daf75c9a566e43618f77172940_ *)&v50,
                           v4);
        LOBYTE(v46) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          1u,
          3u);
        if ( *((_QWORD *)v4 + 23) || *((_BYTE *)v4 + 225) )
        {
          v29 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 40LL))(v15, 0LL);
          v28 = retaddr;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              3206LL,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v29,
              v39);
          }
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)v28) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v30,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v31, L"Start modal");
        }
      }
      v32 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      a1 = v41;
      if ( v41 )
      {
        v41 = 0LL;
        (*(void (__fastcall **)(struct CSearchSuggestionsProvider *))(*(_QWORD *)a1 + 16LL))(a1);
      }
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)a1) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v36,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v37,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(v48);
  }
}
