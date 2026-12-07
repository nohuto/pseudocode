/*
 * XREFs of ?ControlGained@CortanaDesktopExperienceView@@UEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@W4ShellExperiencePositionerType@3456@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Callback@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@2345@@Foundation@Windows@@V_lambda_a18d1ece12643ec5773850bd80e2dbca_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@2345@@Foundation@Windows@@@01@$$QEAV_lambda_a18d1ece12643ec5773850bd80e2dbca_@@@Z
 *     ??$Callback@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@2345@@Foundation@Windows@@V_lambda_9b1304efb7a7b751b6c8be48389d9538_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@2345@@Foundation@Windows@@@01@$$QEAV_lambda_9b1304efb7a7b751b6c8be48389d9538_@@@Z
 *     ??0_lambda_2a327ee47ed75e02b1e43d19de60d1c4_@@QEAA@AEBQEAVJointResize@@AEBQ81@EAAJPEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@3456@@Z@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureInputHostManager@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnViewPropertiesChanging@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExplicitDimissEnabled@CortanaDesktopExperienceView@@AEAAXE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CortanaDesktopExperienceView::ControlGained(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r14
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

  CortanaDesktopExperienceView::SetExplicitDimissEnabled((CortanaDesktopExperienceView *)a1, 0);
  v4 = (_QWORD *)(a1 + 168);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 168), a2);
  *(_QWORD *)&v16 = CortanaDesktopExperienceView::OnViewChanged;
  DWORD2(v16) = 0;
  v19 = (volatile int *)a1;
  v5 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v17, &v19, &v16);
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IShellExperienceView *,Windows::Internal::Shell::Experience::IShellExperienceViewChangedArg *>,_lambda_a18d1ece12643ec5773850bd80e2dbca_>(
    &v19,
    v5);
  v6 = v19;
  v7 = (*(__int64 (__fastcall **)(_QWORD, volatile int *, __int64))(*(_QWORD *)*v4 + 152LL))(*v4, v19, a1 + 176);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      436LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)v7);
    if ( v6 )
    {
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v8;
  }
  *(_QWORD *)&v16 = CortanaDesktopExperienceView::OnViewEvent;
  DWORD2(v16) = 0;
  v19 = (volatile int *)a1;
  v10 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v17, &v19, &v16);
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IShellExperienceView *,Windows::Internal::Shell::Experience::IShellExperienceViewEventArg *>,_lambda_9b1304efb7a7b751b6c8be48389d9538_>(
    &v19,
    v10);
  v11 = v19;
  v12 = (*(__int64 (__fastcall **)(_QWORD, volatile int *, __int64))(*(_QWORD *)*v4 + 168LL))(*v4, v19, a1 + 184);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      438LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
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
  CortanaDesktopExperienceView::OnViewPropertiesChanging((CortanaDesktopExperienceView *)a1);
  v14 = CortanaDesktopExperienceView::EnsureInputHostManager((CortanaDesktopExperienceView *)a1);
  v13 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      444LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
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
  v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 128) + 24LL))(
          *(_QWORD *)(a1 + 128),
          (a1 + 56) & -(__int64)(a1 != 0),
          a1 + 264);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      445LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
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
