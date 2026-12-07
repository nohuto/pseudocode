/*
 * XREFs of ?OnControlCenterVisibilityChanged@CToastCenterExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::Windows::Foundation::IInspectable___lambda_3c3eef79882b33f453ce48f4c33680cf___::Invoke
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Hide@CToastCenterExperienceManager@@AEAAJXZ
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CCW@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CToastCenterExperienceManager::OnControlCenterVisibilityChanged(
        CToastCenterExperienceManager *this,
        char a2,
        __int64 a3)
{
  int v5; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CCW>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CCW>::GetImpl'::`2'::impl,
    1u,
    a3);
  *((_BYTE *)this + 411) = a2;
  if ( *((_DWORD *)this + 36) == 2 && a2 )
  {
    v5 = CToastCenterExperienceManager::Hide(this);
    if ( v5 < 0 )
    {
      v6 = 490LL;
LABEL_7:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v6,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  else
  {
    v5 = CToastCenterExperienceManager::PositionView(this);
    if ( v5 < 0 )
    {
      v6 = 494LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
