/*
 * XREFs of ?RegisterForEvents@JointResize@@AEAAJXZ
 * Callers:
 *     ?OnSettingChanged@JointResize@@UEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?SubscribeToServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$Callback@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVArrangedWindowResizeStartedEventArgs@2345@@Foundation@Windows@@V_lambda_6f9895a355050ce8904e7944b3c4ff3c_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVArrangedWindowResizeStartedEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_6f9895a355050ce8904e7944b3c4ff3c_@@@Z
 *     ??$Callback@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@V_lambda_2a327ee47ed75e02b1e43d19de60d1c4_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_2a327ee47ed75e02b1e43d19de60d1c4_@@@Z
 *     ??$Callback@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@V_lambda_cc6418626731fae3f6150004a86d225d_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_cc6418626731fae3f6150004a86d225d_@@@Z
 *     ??0_lambda_2a327ee47ed75e02b1e43d19de60d1c4_@@QEAA@AEBQEAVJointResize@@AEBQ81@EAAJPEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@3456@@Z@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall JointResize::RegisterForEvents(JointResize *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // r14d
  __int64 v13; // rax
  __int64 v14; // rcx
  char *v15; // r8
  volatile signed __int32 *v16; // rsi
  int v17; // eax
  __int128 v18; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v19[32]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  JointResize *v21; // [rsp+80h] [rbp+30h] BYREF
  JointResize *v22; // [rsp+88h] [rbp+38h] BYREF
  volatile signed __int32 *v23; // [rsp+90h] [rbp+40h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 19) + 72LL))(
         *((_QWORD *)this + 19),
         ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      901LL,
      (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  *(_QWORD *)&v18 = JointResize::OnArrangedWindowResizeStarted;
  DWORD2(v18) = 0;
  v21 = this;
  v5 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v19, &v21, &v18);
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowResizeStartedEventArgs *>,_lambda_6f9895a355050ce8904e7944b3c4ff3c_>(
    (__int64 *)&v21,
    v5);
  v6 = (__int64)v21;
  v7 = (*(__int64 (__fastcall **)(_QWORD, JointResize *, char *))(**((_QWORD **)this + 20) + 64LL))(
         *((_QWORD *)this + 20),
         v21,
         (char *)this + 472);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      905LL,
      (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
      (const char *)(unsigned int)v7);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v8;
  }
  *(_QWORD *)&v18 = &JointResize::OnArrangedWindowJointResizeCompleted;
  DWORD2(v18) = 0;
  v22 = this;
  v9 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v19, &v22, &v18);
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>,_lambda_2a327ee47ed75e02b1e43d19de60d1c4_>(
    (__int64 *)&v22,
    v9);
  v10 = (__int64)v22;
  v11 = (*(__int64 (__fastcall **)(_QWORD, JointResize *, char *))(**((_QWORD **)this + 20) + 80LL))(
          *((_QWORD *)this + 20),
          v22,
          (char *)this + 480);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      909LL,
      (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
      (const char *)(unsigned int)v11);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v12;
  }
  *(_QWORD *)&v18 = JointResize::OnHitTestPartNotifyEvent;
  DWORD2(v18) = 0;
  v23 = (volatile signed __int32 *)this;
  v13 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v19, &v23, &v18);
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>,_lambda_cc6418626731fae3f6150004a86d225d_>(
    &v23,
    v13);
  v14 = *((_QWORD *)this + 20);
  v15 = (char *)this + 488;
  v16 = v23;
  v17 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, char *))(*(_QWORD *)v14 + 96LL))(v14, v23, v15);
  v12 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      913LL,
      (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
      (const char *)(unsigned int)v17);
    if ( v16 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v12;
  }
  if ( v16 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
