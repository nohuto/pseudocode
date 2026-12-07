/*
 * XREFs of ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 * Callers:
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?CompleteHide@CControlCenterExperienceManager@@AEAAJXZ
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z
 *     ?Hide@CTaskContinuityActivitiesExperienceManager@@UEAAJXZ
 *     ?Hide@CToastCenterExperienceManager@@AEAAJXZ
 *     ?Hide@ShellExperienceView@Cortana@TwinUI@@UEAAJXZ
 *     ?HideFlyout@CPeopleBarFlyoutExperienceManager@@UEAAJXZ
 *     ?HideFlyout@MeetNowExperienceManager@@UEAAJXZ
 *     ?OnIdleStateFlagsChanged@CActionCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?OnMessage@CPeopleBarFlyoutExperienceManager@@UEAAJI_K_J@Z
 *     ?OnViewCreated@CShoulderTapExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewPropertiesChanging@CShoulderTapExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$RecoverStuckReadiness_HideReset@PEBGPEBGI@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0$$QEAI@Z
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z
 *     ??$ViewKeptAlive@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z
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
  char v2; // r15
  unsigned int v4; // esi
  ExperienceManagerUtils **v5; // r14
  ExperienceManagerUtils *v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // eax
  char v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR v20; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR StringRawBuffer; // [rsp+48h] [rbp-B8h] BYREF
  CSingleViewShellExperience *v22; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+58h] [rbp-A8h]
  volatile signed __int32 *v24[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v2 = (char)a2;
  v22 = (CSingleViewShellExperience *)a1;
  v4 = 1;
  v23 = 1;
  v5 = (ExperienceManagerUtils **)(a1 + 24);
  v6 = *(ExperienceManagerUtils **)(a1 + 24);
  if ( v6 )
  {
    v7 = ExperienceManagerUtils::WindowFromViewWrapper(v6, a2);
  }
  else
  {
    v7 = 0LL;
  }
  v19 = v7;
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation((HSTRING *)a1);
  v8 = *(_DWORD *)(a1 + 40);
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness>::GetImpl'::`2'::impl)
        && *v5 )
      {
        v14 = 1;
        if ( (v2 & 1) != 0 )
        {
          v14 = 4 - ((*(_BYTE *)(a1 + 140) & 0x40) != 0);
        }
        v19 = 0LL;
        v17[0] = 1;
        if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v5,
                    &v19) >= 0 )
        {
          v15 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 72LL))(v19, v17);
          if ( v15 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1082LL,
              (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
              (const char *)(unsigned int)v15);
          }
        }
        if ( !v17[0] )
        {
          v18 = v14;
          StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
          v20 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
          SingleViewExperienceTelemetry::RecoverStuckReadiness_HideReset<unsigned short const *,unsigned short const *,unsigned int>(
            &v20,
            &StringRawBuffer,
            (int *)&v18);
        }
        v16 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate((unsigned int *)(a1 + 72), *v5, v14);
        if ( v16 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1092LL,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v16);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
      v23 = 0;
      lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()(&v22);
    }
    else
    {
      v18 = *(_DWORD *)(a1 + 40);
      v20 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
      SingleViewExperienceTelemetry::Hide::Start<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
        (SingleViewExperienceTelemetry::Hide *)v24,
        &StringRawBuffer,
        &v20,
        (int *)&v18,
        (const WCHAR **)&v19);
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88), a1);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1102LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v9);
        SingleViewExperienceTelemetry::Hide::~Hide(v24);
        v23 = 0;
        lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()(&v22);
        return v10;
      }
      if ( *v5 && *(_DWORD *)(a1 + 40) == 2 )
      {
        *(_DWORD *)(a1 + 40) = 1;
        if ( (v2 & 1) != 0 )
        {
          v12 = *(_DWORD *)(a1 + 140) & 0x40;
          v18 = 1;
          StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
          v20 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
          SingleViewExperienceTelemetry::Hide::ViewKeptAlive<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
            (__int64)v24,
            &v20,
            &StringRawBuffer,
            (int *)&v18,
            &v19);
          v4 = 4 - (v12 != 0);
        }
        if ( (v2 & 2) == 0 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80));
        }
        v13 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate((unsigned int *)(a1 + 72), *v5, v4);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1130LL,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v13);
        }
      }
      SingleViewExperienceTelemetry::Hide::Stop((SingleViewExperienceTelemetry::Hide *)v24, *(_DWORD *)(a1 + 40));
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88), a1);
      SingleViewExperienceTelemetry::Hide::~Hide(v24);
      v23 = 0;
      lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()(&v22);
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 64) == 1 )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    v23 = 0;
    lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()(&v22);
  }
  return 0LL;
}
