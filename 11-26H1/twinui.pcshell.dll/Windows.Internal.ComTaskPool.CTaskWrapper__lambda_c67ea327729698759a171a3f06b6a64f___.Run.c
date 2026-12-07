/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c67ea327729698759a171a3f06b6a64f___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EduThemeInstalled@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_EduThemeInstalled@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_EduThemeInstalled@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?SetHaileyTheme@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c67ea327729698759a171a3f06b6a64f___::Run()
{
  volatile signed __int32 *v0; // rbx
  winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator *v1; // rcx
  _BYTE v2[56]; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v3; // [rsp+58h] [rbp-10h]
  volatile signed __int32 *v4; // [rsp+78h] [rbp+10h] BYREF

  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_EduThemeInstalled,_tip_EduThemeInstalled>>>((struct wil::details::IFailureCallback *)v2);
  CallInstallNewAppxThemes();
  v0 = v3;
  v4 = v3;
  if ( v3 )
  {
    _InterlockedIncrement(v3 + 70);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v0 + 2));
  *((_BYTE *)v0 + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_EduThemeInstalled,_tip_EduThemeInstalled>>::~test_data_control<tip2::details::merged_data<_tip_EduThemeInstalled,_tip_EduThemeInstalled>>(&v4);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v3 + 2));
  winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::SetHaileyTheme(v1);
  tip2::test_watcher<tip2::details::merged_data<_tip_EduThemeInstalled,_tip_EduThemeInstalled>>::~test_watcher<tip2::details::merged_data<_tip_EduThemeInstalled,_tip_EduThemeInstalled>>((__int64)v2);
}
