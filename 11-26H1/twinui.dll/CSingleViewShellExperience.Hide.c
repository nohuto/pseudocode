/*
 * XREFs of ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 * Callers:
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ
 *     ?OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$RecoverStuckReadiness_HideReset@PEBGPEBGI@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0$$QEAI@Z
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z
 *     ??1Hide@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSingleViewShellExperience::Hide(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int (__fastcall ****v3)(ExperienceManagerUtils *, GUID *, __int64 *); // rdi
  int (__fastcall ***v4)(ExperienceManagerUtils *, GUID *, __int64 *); // rcx
  __int64 v5; // rax
  int v6; // edx
  int v7; // eax
  unsigned int v8; // esi
  int v10; // eax
  int v11; // eax
  int v12; // eax
  char v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  CSingleViewShellExperience *v16; // [rsp+40h] [rbp-C0h] BYREF
  char v17; // [rsp+48h] [rbp-B8h]
  PCWSTR v18; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR StringRawBuffer; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v20[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v16 = (CSingleViewShellExperience *)a1;
  v17 = 1;
  v3 = (int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))(a1 + 24);
  v4 = *(int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))(a1 + 24);
  if ( v4 )
  {
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(v4, a2);
  }
  else
  {
    v5 = 0LL;
  }
  v15 = v5;
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation((HSTRING *)a1);
  v6 = *(_DWORD *)(a1 + 40);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness>::GetImpl'::`2'::impl)
        && *v3 )
      {
        v15 = 0LL;
        v13[0] = 1;
        if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v3,
                    &v15) >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 72LL))(v15, v13);
          if ( v11 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1082LL,
              (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
              (const char *)(unsigned int)v11);
          }
        }
        if ( !v13[0] )
        {
          v14 = 1;
          StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
          v18 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
          SingleViewExperienceTelemetry::RecoverStuckReadiness_HideReset<unsigned short const *,unsigned short const *,unsigned int>(
            &v18,
            &StringRawBuffer,
            &v14);
        }
        v12 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate((unsigned int *)(a1 + 72), *v3, 1u);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1092LL,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      v17 = 0;
      lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()(&v16);
    }
    else
    {
      v14 = *(_DWORD *)(a1 + 40);
      v18 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
      SingleViewExperienceTelemetry::Hide::Start<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
        (SingleViewExperienceTelemetry::Hide *)v20,
        &StringRawBuffer,
        &v18,
        &v14,
        (void **)&v15);
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88), a1);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1102LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v7);
        SingleViewExperienceTelemetry::Hide::~Hide(v20);
        v17 = 0;
        lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()(&v16);
        return v8;
      }
      if ( *v3 && *(_DWORD *)(a1 + 40) == 2 )
      {
        *(_DWORD *)(a1 + 40) = 1;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80));
        v10 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate((unsigned int *)(a1 + 72), *v3, 1u);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1130LL,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v10);
        }
      }
      SingleViewExperienceTelemetry::Hide::Stop((SingleViewExperienceTelemetry::Hide *)v20, *(_DWORD *)(a1 + 40));
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88), a1);
      SingleViewExperienceTelemetry::Hide::~Hide(v20);
      v17 = 0;
      lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()(&v16);
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 64) == 1 )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    v17 = 0;
    lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()(&v16);
  }
  return 0LL;
}
