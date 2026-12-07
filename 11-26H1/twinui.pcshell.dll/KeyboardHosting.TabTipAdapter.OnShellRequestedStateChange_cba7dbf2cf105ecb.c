/*
 * XREFs of ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 * Callers:
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@W4ShellRequestedStateChangeReason@2@@Z
 *     ?OnShellViewCoordinatorShowRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUShowShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 * Callees:
 *     ??$PreviousPendingRequestCanceled@IIAEAY08$$CBD@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI0AEAY08$$CBD@Z
 *     ??$ShowRejected@IAEAY0BH@$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAIAEAY0BH@$$CBG@Z
 *     ??$Start@AEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@IAEBQEBG_NAEA_NAEA_N@OnShellRequestedStateChangeActivity@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@$$QEAIAEBQEBG$$QEA_NAEA_N4@Z
 *     ??1OnShellRequestedStateChangeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?CreateDeferredShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?CreatePendingShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?IsAnyKeyboardClientRegistered@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 *     ?IsXAMLExperienceDisabled@TabTipAdapter@KeyboardHosting@@AEAA_NXZ
 *     ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 *     ?ProcessShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEA_N@Z
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAXW4SetVisibleSource@1@K_N1@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnShellRequestedStateChange(
        __int64 a1,
        int a2,
        int a3,
        const wchar_t *a4,
        _BYTE *a5)
{
  __int64 v8; // rdx
  int InputAppState; // esi
  char IsAnyKeyboardClientRegistered; // al
  int IsReady; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  char v14; // al
  DWORD v15; // edx
  unsigned int v16; // esi
  __int64 v17; // r8
  unsigned int v18; // eax
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v23; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v24[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v21 = a2;
  v23 = a4;
  if ( KeyboardHosting::TabTipAdapter::IsXAMLExperienceDisabled((KeyboardHosting::TabTipAdapter *)a1) )
  {
    v22 = a2;
    TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int,unsigned short const (&)[23]>(&v22, v8);
    return 0LL;
  }
  InputAppState = KeyboardHosting::TabTipAdapter::GetInputAppState(a1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
  {
    IsAnyKeyboardClientRegistered = KeyboardHosting::TabTipAdapter::IsAnyKeyboardClientRegistered((RTL_SRWLOCK *)a1);
  }
  else
  {
    IsAnyKeyboardClientRegistered = *(_BYTE *)(a1 + 398);
  }
  LOBYTE(v20) = IsAnyKeyboardClientRegistered;
  v22 = InputAppState;
  TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::Start<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType &,unsigned int,unsigned short const * const &,bool,bool &,bool &>(
    v24,
    (int *)&v21,
    &v22,
    &v23,
    (char *)&v20,
    (char *)(a1 + 832),
    (char *)(a1 + 844));
  IsReady = KeyboardHosting::TabTipAdapter::EnsureInputAppIsReady((KeyboardHosting::TabTipAdapter *)a1);
  v12 = IsReady;
  if ( IsReady >= 0 )
  {
    if ( InputAppState == 1
      && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl)
        ? (v14 = *(_BYTE *)(a1 + 398))
        : (v14 = KeyboardHosting::TabTipAdapter::IsAnyKeyboardClientRegistered((RTL_SRWLOCK *)a1)),
          v14) )
    {
      if ( *(_BYTE *)(a1 + 893) || !*(_BYTE *)(a1 + 889) )
      {
        v22 = 0;
        v16 = v21;
        IsReady = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 128) + 48LL))(
                    *(_QWORD *)(a1 + 128),
                    v21,
                    &v22);
        v12 = IsReady;
        if ( IsReady < 0 )
        {
          v13 = 3817LL;
          goto LABEL_35;
        }
        if ( v22 == 1 )
        {
          IsReady = KeyboardHosting::TabTipAdapter::ProcessShowRequest((KeyboardHosting::TabTipAdapter *)a1, v16, v17);
          v12 = IsReady;
          if ( IsReady < 0 )
          {
            v13 = 3828LL;
            goto LABEL_35;
          }
          *a5 = 1;
          if ( !v16 )
          {
            v18 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl)
                ? KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId((RTL_SRWLOCK *)a1, 0)
                : *(_DWORD *)(a1 + 936);
            IsReady = KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState(a1, v18, 0, 1u, 0);
            v12 = IsReady;
            if ( IsReady < 0 )
            {
              v13 = 3843LL;
              goto LABEL_35;
            }
          }
        }
        else
        {
          v21 = *(_DWORD *)(a1 + 836);
          LODWORD(v23) = *(_DWORD *)(a1 + 840);
          TouchKeyboardExperienceTelemetryLogger::PreviousPendingRequestCanceled<unsigned int,unsigned int,char const (&)[9]>(
            (int *)&v23,
            (int *)&v21,
            v17);
          IhmNotification::SendKeyboardSetVisible(0, 0, 0, 0);
        }
      }
      else
      {
        IsReady = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition((KeyboardHosting::TabTipAdapter *)a1, 1);
        v12 = IsReady;
        if ( IsReady < 0 )
        {
          v13 = 3857LL;
          goto LABEL_35;
        }
        IsReady = KeyboardHosting::TabTipAdapter::CreateDeferredShowRequest(a1, v21, a3, 1);
        v12 = IsReady;
        if ( IsReady < 0 )
        {
          v13 = 3861LL;
          goto LABEL_35;
        }
      }
    }
    else
    {
      IsReady = KeyboardHosting::TabTipAdapter::CreatePendingShowRequest(a1, v21, a3, 1);
      v12 = IsReady;
      if ( IsReady < 0 )
      {
        v13 = 3867LL;
        goto LABEL_35;
      }
    }
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v24,
      v15);
    TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::~OnShellRequestedStateChangeActivity(v24);
    return 0LL;
  }
  v13 = 3807LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)IsReady);
  TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::~OnShellRequestedStateChangeActivity(v24);
  return v12;
}
