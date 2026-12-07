/*
 * XREFs of ?RefreshHardwareKeyboardUIState@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8b27060b5e8170c34d5cbce1fd2d250___::Run
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InvokeEnsureInputAppIsActivated@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RequestPositionAndSizeUpdateForView@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::RefreshHardwareKeyboardUIState(KeyboardHosting::TabTipAdapter *this)
{
  int IsReady; // edi
  __int64 v3; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 891) )
  {
    IsReady = KeyboardHosting::TabTipAdapter::EnsureInputAppIsReady(this);
    if ( IsReady < 0 )
    {
      v3 = 1378LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v3,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)IsReady);
      return (unsigned int)IsReady;
    }
    IsReady = KeyboardHosting::TabTipAdapter::InvokeEnsureInputAppIsActivated(this);
    if ( IsReady < 0 )
    {
      v3 = 1379LL;
      goto LABEL_4;
    }
    IsReady = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, 1);
    if ( IsReady < 0 )
    {
      v3 = 1381LL;
      goto LABEL_4;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v5 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdateForView((RTL_SRWLOCK *)this, 1u);
      if ( v5 < 0 )
      {
        v6 = 1390LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
    }
    else
    {
      v5 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate((RTL_SRWLOCK *)this);
      if ( v5 < 0 )
      {
        v6 = 1394LL;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v5 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, 0);
    if ( v5 < 0 )
    {
      v6 = 1400LL;
      goto LABEL_12;
    }
  }
  return 0LL;
}
