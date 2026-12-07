/*
 * XREFs of ?ControlGained@SearchAppDesktopExperienceView@@UEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@W4ShellExperiencePositionerType@3456@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Callback@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@2345@@Foundation@Windows@@V_lambda_a18d1ece12643ec5773850bd80e2dbca_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@2345@@Foundation@Windows@@@01@$$QEAV_lambda_a18d1ece12643ec5773850bd80e2dbca_@@@Z
 *     ??$Callback@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@2345@@Foundation@Windows@@V_lambda_9b1304efb7a7b751b6c8be48389d9538_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@2345@@Foundation@Windows@@@01@$$QEAV_lambda_9b1304efb7a7b751b6c8be48389d9538_@@@Z
 *     ??0_lambda_2a327ee47ed75e02b1e43d19de60d1c4_@@QEAA@AEBQEAVJointResize@@AEBQ81@EAAJPEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@3456@@Z@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureInputHostManager@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?OnViewPropertiesChanging@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExplicitDismissEnabled@SearchAppDesktopExperienceView@@AEAAXE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SearchAppDesktopExperienceView::ControlGained(__int64 a1, __int64 a2)
{
  __int64 *v4; // r14
  __int64 v5; // rax
  volatile int *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // rax
  volatile int *v11; // rdi
  int v12; // eax
  unsigned int v13; // r14d
  int v14; // eax
  int v15; // eax
  __int128 v16; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v17[32]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  volatile int *v19; // [rsp+70h] [rbp+20h] BYREF

  v4 = (__int64 *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 144) )
  {
    return 0LL;
  }
  SearchAppDesktopExperienceView::SetExplicitDismissEnabled((SearchAppDesktopExperienceView *)a1, 0);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(v4, a2);
  *(_QWORD *)&v16 = SearchAppDesktopExperienceView::OnViewChanged;
  DWORD2(v16) = 0;
  v19 = (volatile int *)a1;
  v5 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v17, &v19, &v16);
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IShellExperienceView *,Windows::Internal::Shell::Experience::IShellExperienceViewChangedArg *>,_lambda_a18d1ece12643ec5773850bd80e2dbca_>(
    &v19,
    v5);
  v6 = v19;
  v7 = (*(__int64 (__fastcall **)(__int64, volatile int *, __int64))(*(_QWORD *)*v4 + 152LL))(*v4, v19, a1 + 152);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *(_QWORD *)&v16 = SearchAppDesktopExperienceView::OnViewEvent;
    DWORD2(v16) = 0;
    v19 = (volatile int *)a1;
    v10 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v17, &v19, &v16);
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IShellExperienceView *,Windows::Internal::Shell::Experience::IShellExperienceViewEventArg *>,_lambda_9b1304efb7a7b751b6c8be48389d9538_>(
      &v19,
      v10);
    v11 = v19;
    v12 = (*(__int64 (__fastcall **)(__int64, volatile int *, __int64))(*(_QWORD *)*v4 + 168LL))(*v4, v19, a1 + 160);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        393LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v12);
      if ( v11 )
      {
        (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( v6 )
      {
        (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v6 + 16LL))(v6);
      }
      return v13;
    }
    SearchAppDesktopExperienceView::OnViewPropertiesChanging((SearchAppDesktopExperienceView *)a1);
    v14 = SearchAppDesktopExperienceView::EnsureInputHostManager((SearchAppDesktopExperienceView *)a1);
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        399LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v14);
      if ( v11 )
      {
        (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( v6 )
      {
        (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v6 + 16LL))(v6);
      }
      return v13;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 104) + 24LL))(
            *(_QWORD *)(a1 + 104),
            (a1 + 48) & -(__int64)(a1 != 0),
            a1 + 220);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        400LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v15);
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v6 )
    {
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    391LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
    (const char *)(unsigned int)v7);
  if ( v6 )
  {
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v8;
}
