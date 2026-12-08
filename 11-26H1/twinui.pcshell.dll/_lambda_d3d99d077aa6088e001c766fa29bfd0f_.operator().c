/*
 * XREFs of _lambda_d3d99d077aa6088e001c766fa29bfd0f_::operator()
 * Callers:
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_SnapFlyoutHost::FlyoutInstanceRecord_________lambda_d3d99d077aa6088e001c766fa29bfd0f___
 * Callees:
 *     ??$_Emplace@AEBV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@?$list@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@V?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@PEAX@1@QEAU21@AEBV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@1@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?RemoveInstanceFromMonitorMap@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?TryCleanupHiddenSnapBar@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA_NXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_d3d99d077aa6088e001c766fa29bfd0f_::operator()(__int64 *a1, _QWORD *a2)
{
  char v4; // di
  __int64 v5; // r8
  volatile signed __int32 *v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::TryCleanupHiddenSnapBar(*(winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance **)(*a2 + 8LL));
  if ( v4 )
  {
    std::list<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>::_Emplace<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord> const &>(
      *a1,
      *(_QWORD *)*a1,
      a2);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)*a2) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                    (volatile signed __int32 **)*a2,
                    (__int64 *)&v7)
               + 274) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(&v7);
      tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)*a2);
    }
    v7 = (volatile signed __int32 *)(*(_QWORD *)(*a2 + 8LL) + 16LL);
    SnapFlyoutHost::RemoveInstanceFromMonitorMap(a1[1], (__int64 *)&v7, v5);
    v7 = 0LL;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
  }
  return v4;
}
