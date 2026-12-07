/*
 * XREFs of ?OnInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedResizeEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1OnInputAppRequestedResizeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FireInputPaneShowingEvent@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@0@Z
 *     ?GetFirstViewTypeIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?GetViewRect@TabTipAdapter@KeyboardHosting@@AEAAJIPEAUtagRECT@@@Z
 *     ?InitializeViewInfosIfNeeded@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@@Z
 *     ?ResolveClientPidForViewType@TabTipAdapter@KeyboardHosting@@QEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?StartActivity@OnInputAppRequestedResizeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXII@Z
 *     ?Stop@OnInputAppRequestedResizeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXIIUSize@Foundation@Windows@@_N1J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::details::ScopeExitFn__lambda_72862c58ddef9529ef5a2c694cccf94c___::_ScopeExitFn__lambda_72862c58ddef9529ef5a2c694cccf94c___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnInputAppRequestedResize(
        RTL_SRWLOCK *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedResizeEventArgs *a3)
{
  PVOID Ptr; // rbx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // ebx
  int ViewRect; // eax
  __int64 v13; // rdx
  PVOID v14; // r10
  RTL_SRWLOCK *v15; // r8
  int v17; // edi
  unsigned int v18; // ebx
  int v19; // [rsp+20h] [rbp-E0h]
  char v20; // [rsp+20h] [rbp-E0h]
  bool v21; // [rsp+40h] [rbp-C0h] BYREF
  char v22; // [rsp+41h] [rbp-BFh] BYREF
  _WORD v23[3]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned int v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+4Ch] [rbp-B4h] BYREF
  struct tagRECT v26; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v27; // [rsp+60h] [rbp-A0h]
  int *v28; // [rsp+68h] [rbp-98h]
  struct tagRECT v29; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v31[4]; // [rsp+88h] [rbp-78h] BYREF
  char v32; // [rsp+A8h] [rbp-58h]
  __int128 v33; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v34[42]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v21 = 0;
  *(_DWORD *)&v23[1] = 0;
  v24 = 11;
  v25 = 0;
  Ptr = this[4].Ptr;
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID, struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *))(*(_QWORD *)Ptr + 8LL))(
      this[4].Ptr,
      a2);
  }
  *(_QWORD *)&v26.right = &v21;
  v27 = &v24;
  v28 = &v25;
  v31[0] = Ptr;
  *(_QWORD *)&v26.left = 0LL;
  v31[1] = &v21;
  v31[2] = &v24;
  v31[3] = &v25;
  v32 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26.left);
  v6 = KeyboardHosting::TabTipAdapter::InitializeViewInfosIfNeeded((KeyboardHosting::TabTipAdapter *)this);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      2129LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v6,
      v19);
  }
  v7 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedResizeEventArgs *, _WORD *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v23[1]);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      2130LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v7,
      v19);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    KeyboardHosting::TabTipAdapter::GetFirstViewTypeIfExists(
      (KeyboardHosting::TabTipAdapter *)this,
      *(unsigned int *)&v23[1],
      (enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *)&v24);
    v25 = KeyboardHosting::TabTipAdapter::ResolveClientPidForViewType(this, v24);
  }
  v30 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedResizeEventArgs *, __int64 *))(*(_QWORD *)a3 + 56LL))(
         a3,
         &v30);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 2138LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v8);
LABEL_19:
    wil::details::ScopeExitFn__lambda_72862c58ddef9529ef5a2c694cccf94c___::_ScopeExitFn__lambda_72862c58ddef9529ef5a2c694cccf94c___((__int64)v31);
    return v9;
  }
  LOBYTE(v23[0]) = 0;
  v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedResizeEventArgs *, _WORD *))(*(_QWORD *)a3 + 64LL))(
         a3,
         v23);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 2140LL;
    goto LABEL_11;
  }
  v11 = v24;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v34,
    (__int64)"OnInputAppRequestedResizeActivity");
  v34[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::`vftable';
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::StartActivity(
    (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity *)v34,
    *(int *)&v23[1],
    v11);
  v29 = 0LL;
  ViewRect = KeyboardHosting::TabTipAdapter::GetViewRect(
               (KeyboardHosting::TabTipAdapter *)this,
               *(unsigned int *)&v23[1],
               &v29);
  v9 = ViewRect;
  if ( ViewRect < 0 )
  {
    v13 = 2145LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)ViewRect);
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::~OnInputAppRequestedResizeActivity(v34);
    goto LABEL_19;
  }
  v22 = 0;
  v33 = 0LL;
  v14 = this[15].Ptr;
  *(float *)&v26.left = (float)v29.left;
  *(float *)&v26.top = (float)v29.top;
  *(float *)&v26.right = (float)(v29.right - v29.left);
  *(float *)&v26.bottom = (float)(v29.bottom - v29.top);
  v20 = v23[0];
  ViewRect = (*(__int64 (__fastcall **)(PVOID, _QWORD, __int64, struct tagRECT *, char, __int128 *, char *))(*(_QWORD *)v14 + 128LL))(
               v14,
               *(unsigned int *)&v23[1],
               v30,
               &v26,
               v20,
               &v33,
               &v22);
  v9 = ViewRect;
  if ( ViewRect < 0 )
  {
    v13 = 2155LL;
    goto LABEL_18;
  }
  v29 = 0LL;
  v26.left = (int)*(float *)&v33;
  v26.top = (int)*((float *)&v33 + 1);
  v26.right = (int)(float)(*((float *)&v33 + 2) + *(float *)&v33);
  v26.bottom = (int)(float)(*((float *)&v33 + 3) + *((float *)&v33 + 1));
  ViewRect = KeyboardHosting::TabTipAdapter::FireInputPaneShowingEvent(
               (KeyboardHosting::TabTipAdapter *)this,
               *(unsigned int *)&v23[1],
               &v26,
               &v29);
  v9 = ViewRect;
  if ( ViewRect < 0 )
  {
    v13 = 2159LL;
    goto LABEL_18;
  }
  v17 = 0;
  if ( v22 )
  {
    v26.left = (int)*(float *)&v33;
    v26.top = (int)*((float *)&v33 + 1);
    v26.right = (int)(float)(*((float *)&v33 + 2) + *(float *)&v33);
    v26.bottom = (int)(float)(*((float *)&v33 + 3) + *((float *)&v33 + 1));
    v17 = KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedResize(
            (KeyboardHosting::TabTipAdapter *)this,
            *(unsigned int *)&v23[1],
            &v26);
    v21 = v17 == 0;
  }
  v18 = v24;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    (__int64)v34,
    v17,
    v15);
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::Stop(
    (__int64)v34,
    *(int *)&v23[1],
    v18,
    v30,
    LOBYTE(v23[0]) != 0,
    v22 != 0,
    v17);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2169LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v17);
  }
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::~OnInputAppRequestedResizeActivity(v34);
  wil::details::ScopeExitFn__lambda_72862c58ddef9529ef5a2c694cccf94c___::_ScopeExitFn__lambda_72862c58ddef9529ef5a2c694cccf94c___((__int64)v31);
  return (unsigned int)v17;
}
