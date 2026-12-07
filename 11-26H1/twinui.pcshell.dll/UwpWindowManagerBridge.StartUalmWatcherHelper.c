/*
 * XREFs of ?StartUalmWatcherHelper@UwpWindowManagerBridge@@AEAAJUwrite_lock_required@wil@@@Z
 * Callers:
 *     _lambda_6c82c5fc4697b74e4e3cb823547de234_::operator()
 *     _lambda_759e1e24362ba58b3b85b34b47726433_::operator()
 * Callees:
 *     ??$Callback@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_6f620f3dac519c83c768237fff581a35_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@$$QEAV_lambda_6f620f3dac519c83c768237fff581a35_@@@Z
 *     ??$Callback@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAVUwpWindowActivatingEventArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_aafd2830627f00cf47422f87f88146a3_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAVUwpWindowActivatingEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_aafd2830627f00cf47422f87f88146a3_@@@Z
 *     ??$Callback@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAVUwpWindowActivationRequestedEventArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_d9ba9487e318b3fe0e4fe9ae1a692f90_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAVUwpWindowActivationRequestedEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_d9ba9487e318b3fe0e4fe9ae1a692f90_@@@Z
 *     ??$Callback@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@UUwpWindowContextId@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_f417f2821d103eb201445979db95ec06_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@UUwpWindowContextId@2345@@Foundation@Windows@@@01@$$QEAV_lambda_f417f2821d103eb201445979db95ec06_@@@Z
 *     ??$Callback@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@UUwpWindowContextRemovedEventArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_a1c2b0d6c66ea78a4e7622ce2d42b44e_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@UUwpWindowContextRemovedEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_a1c2b0d6c66ea78a4e7622ce2d42b44e_@@@Z
 *     ??0_lambda_2a327ee47ed75e02b1e43d19de60d1c4_@@QEAA@AEBQEAVJointResize@@AEBQ81@EAAJPEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@3456@@Z@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UwpWindowManagerBridge::StartUalmWatcherHelper(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rax
  const char *v4; // r9
  __int64 v5; // r13
  int v6; // eax
  __int64 v7; // rax
  const char *v8; // r9
  __int64 v9; // r12
  int v10; // eax
  __int64 v11; // rax
  const char *v12; // r9
  __int64 v13; // r15
  int v14; // eax
  __int64 v15; // rax
  const char *v16; // r9
  __int64 v17; // r14
  int v18; // eax
  __int64 v19; // rax
  const char *v20; // r9
  __int64 v21; // rsi
  int v22; // eax
  __int64 v23; // rax
  const char *v24; // r9
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rax
  const char *v28; // r9
  __int64 v29; // rbx
  int v30; // eax
  __int128 v32; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v33[32]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v36; // [rsp+98h] [rbp+48h] BYREF
  __int64 v37; // [rsp+A0h] [rbp+50h] BYREF

  v36 = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 240) + 208LL))(*(_QWORD *)(a1 + 240), &v36);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      435LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v2,
      v32);
  }
  if ( (unsigned int)(v36 - 1) <= 1 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      439LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)0x8000FFFFLL,
      v32);
  }
  *(_QWORD *)&v32 = UwpWindowManagerBridge::OnUwpWindowEnumerationCompleted;
  DWORD2(v32) = 0;
  v37 = a1;
  v3 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v33, &v37, &v32);
  Microsoft::WRL::Callback<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowLifecycleWatcher *,IInspectable *>,Microsoft::WRL::FtmBase>,_lambda_6f620f3dac519c83c768237fff581a35_>(
    &v37,
    v3);
  v5 = v37;
  if ( !v37 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      85LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
      v4);
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 240) + 48LL))(
         *(_QWORD *)(a1 + 240),
         v37,
         a1 + 56);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      443LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v6,
      v32);
  }
  *(_QWORD *)&v32 = UwpWindowManagerBridge::OnUwpWindowWatcherStopped;
  DWORD2(v32) = 0;
  v37 = a1;
  v7 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v33, &v37, &v32);
  Microsoft::WRL::Callback<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowLifecycleWatcher *,IInspectable *>,Microsoft::WRL::FtmBase>,_lambda_6f620f3dac519c83c768237fff581a35_>(
    &v37,
    v7);
  v9 = v37;
  if ( !v37 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      85LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
      v8);
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 240) + 64LL))(
          *(_QWORD *)(a1 + 240),
          v37,
          a1 + 64);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      446LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v10,
      v32);
  }
  *(_QWORD *)&v32 = UwpWindowManagerBridge::OnUwpWindowAdded;
  DWORD2(v32) = 0;
  v37 = a1;
  v11 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v33, &v37, &v32);
  Microsoft::WRL::Callback<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowLifecycleWatcher *,Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowContextId>,Microsoft::WRL::FtmBase>,_lambda_f417f2821d103eb201445979db95ec06_>(
    &v37,
    v11);
  v13 = v37;
  if ( !v37 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      85LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
      v12);
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 240) + 80LL))(
          *(_QWORD *)(a1 + 240),
          v37,
          a1 + 72);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      449LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v14,
      v32);
  }
  *(_QWORD *)&v32 = UwpWindowManagerBridge::OnUwpWindowRemoved;
  DWORD2(v32) = 0;
  v37 = a1;
  v15 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v33, &v37, &v32);
  Microsoft::WRL::Callback<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowLifecycleWatcher *,Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowContextRemovedEventArgs>,Microsoft::WRL::FtmBase>,_lambda_a1c2b0d6c66ea78a4e7622ce2d42b44e_>(
    &v37,
    v15);
  v17 = v37;
  if ( !v37 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      85LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
      v16);
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 240) + 96LL))(
          *(_QWORD *)(a1 + 240),
          v37,
          a1 + 80);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      452LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v18,
      v32);
  }
  *(_QWORD *)&v32 = UwpWindowManagerBridge::OnUwpWindowActivationRequested;
  DWORD2(v32) = 0;
  v37 = a1;
  v19 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v33, &v37, &v32);
  Microsoft::WRL::Callback<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowLifecycleWatcher *,Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowActivationRequestedEventArgs *>,Microsoft::WRL::FtmBase>,_lambda_d9ba9487e318b3fe0e4fe9ae1a692f90_>(
    &v37,
    v19);
  v21 = v37;
  if ( !v37 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      85LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
      v20);
  }
  v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 240) + 144LL))(
          *(_QWORD *)(a1 + 240),
          v37,
          a1 + 88);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      455LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v22,
      v32);
  }
  *(_QWORD *)&v32 = &UwpWindowManagerBridge::OnImmersiveWindowCreated;
  DWORD2(v32) = 0;
  v37 = a1;
  v23 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v33, &v37, &v32);
  Microsoft::WRL::Callback<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowLifecycleWatcher *,Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowContextId>,Microsoft::WRL::FtmBase>,_lambda_f417f2821d103eb201445979db95ec06_>(
    &v37,
    v23);
  v25 = v37;
  if ( !v37 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      85LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
      v24);
  }
  v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 240) + 160LL))(
          *(_QWORD *)(a1 + 240),
          v37,
          a1 + 96);
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      458LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v26,
      v32);
  }
  *(_QWORD *)&v32 = UwpWindowManagerBridge::OnUwpWindowActivating;
  DWORD2(v32) = 0;
  v37 = a1;
  v27 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v33, &v37, &v32);
  Microsoft::WRL::Callback<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowLifecycleWatcher *,Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowActivatingEventArgs *>,Microsoft::WRL::FtmBase>,_lambda_aafd2830627f00cf47422f87f88146a3_>(
    &v37,
    v27);
  v29 = v37;
  if ( !v37 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      85LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
      v28);
  }
  v30 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 240) + 128LL))(
          *(_QWORD *)(a1 + 240),
          v37,
          a1 + 104);
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      461LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v30,
      v32);
  }
  *(_BYTE *)(a1 + 248) = 0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
