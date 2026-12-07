/*
 * XREFs of ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShowRequestReceived@AEAIAEAII_NAEA_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI0$$QEAI$$QEA_NAEA_N3@Z
 *     ??$Start@$$V@OnShellRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1OnShellRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?CreateDeferredShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?CreatePendingShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAnyKeyboardClientRegistered@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 *     ?ProcessShowRequestWithStoredData@TabTipAdapter@KeyboardHosting@@AEAAJV?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@789UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAXW4SetVisibleSource@1@K_N1@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnShellRequestedShow(
        KeyboardHosting::TabTipAdapter *this,
        unsigned int a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rsi
  int IsReady; // ebx
  __int64 v8; // rdx
  int InputAppState; // r13d
  char IsAnyKeyboardClientRegistered; // al
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64, _BYTE *, char *, int *, __int64 *); // rbx
  int v16; // eax
  int v17; // eax
  DWORD v18; // edx
  char v19; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[3]; // [rsp+41h] [rbp-BFh] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v25[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v3 = (RTL_SRWLOCK *)((char *)this - 8);
  v23 = a2;
  LODWORD(v22) = a3;
  IsReady = KeyboardHosting::TabTipAdapter::EnsureInputAppIsReady((KeyboardHosting::TabTipAdapter *)((char *)this - 8));
  if ( IsReady < 0 )
  {
    v8 = 2822LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)IsReady);
    return (unsigned int)IsReady;
  }
  InputAppState = KeyboardHosting::TabTipAdapter::GetInputAppState((__int64)v3);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
  {
    IsAnyKeyboardClientRegistered = KeyboardHosting::TabTipAdapter::IsAnyKeyboardClientRegistered(v3);
  }
  else
  {
    IsAnyKeyboardClientRegistered = *((_BYTE *)this + 390);
  }
  v19 = IsAnyKeyboardClientRegistered;
  v21 = InputAppState;
  TouchKeyboardExperienceTelemetryLogger::ShowRequestReceived<unsigned int &,unsigned int &,unsigned int,bool,bool &,bool &>(
    &v23,
    (int *)&v22,
    &v21,
    &v19,
    (char *)this + 885,
    (char *)this + 881);
  if ( InputAppState == 1
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl)
      ? (v12 = *((_BYTE *)this + 390))
      : (v12 = KeyboardHosting::TabTipAdapter::IsAnyKeyboardClientRegistered(v3)),
        v12) )
  {
    if ( *((_BYTE *)this + 885) || !*((_BYTE *)this + 881) )
    {
      v13 = *((_QWORD *)this + 15);
      v21 = 0;
      IsReady = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v13 + 48LL))(v13, a3, &v21);
      if ( IsReady < 0 )
      {
        v8 = 2839LL;
        goto LABEL_3;
      }
      if ( v21 != 1 )
      {
        IhmNotification::SendKeyboardSetVisible(0, 0, 0, 0);
        return 0LL;
      }
      v14 = *((_QWORD *)this + 14);
      v20[0] = 0;
      v19 = 0;
      v23 = 0;
      v22 = 0LL;
      v15 = *(__int64 (__fastcall **)(__int64, __int64, _BYTE *, char *, int *, __int64 *))(*(_QWORD *)v14 + 168LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v16 = v15(v14, 5LL, v20, &v19, &v23, &v22);
      IsReady = v16;
      if ( v16 >= 0 )
      {
        TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::Start<>((TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity *)v25);
        v24 = v22;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
        v17 = KeyboardHosting::TabTipAdapter::ProcessShowRequestWithStoredData((__int64 **)v3, &v24, a3, a2);
        IsReady = v17;
        if ( v17 >= 0 )
        {
          wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v25,
            v18);
          TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::~OnShellRequestedShowActivity(v25);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2851LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v17);
        TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::~OnShellRequestedShowActivity(v25);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2848LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      return (unsigned int)IsReady;
    }
    IsReady = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition((KeyboardHosting::TabTipAdapter *)v3, 1);
    if ( IsReady < 0 )
    {
      v8 = 2863LL;
      goto LABEL_3;
    }
    IsReady = KeyboardHosting::TabTipAdapter::CreateDeferredShowRequest((__int64)v3, a3, a2, 0);
    if ( IsReady < 0 )
    {
      v8 = 2867LL;
      goto LABEL_3;
    }
  }
  else
  {
    IsReady = KeyboardHosting::TabTipAdapter::CreatePendingShowRequest((__int64)v3, a3, a2, 0);
    if ( IsReady < 0 )
    {
      v8 = 2873LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
