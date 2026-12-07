/*
 * XREFs of ??1?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CShellSnapComponent::OnWindowArrangementEvent_::_1_::dtor$3
 *     _CShellSnapComponent::OnWindowArrangementEvent_::_1_::dtor$4
 *     _CSnapAssistControllerBase::StartGuidedSnapAssist_::_1_::dtor$0
 *     _CSnapAssistControllerBase::TriggerSnapAssistFromApplicationArrangedNotification_::_1_::dtor$3
 *     _CSnapAssistControllerBase::TriggerSnapAssistWithRegions_::_1_::dtor$2
 *     _KeyboardHosting::TabTipAdapter::OnInputAppRequestedHide_::_1_::dtor$2
 *     _KeyboardHosting::TabTipAdapter::OnInputAppRequestedShow_::_1_::dtor$2
 *     _SnapFlyoutHost::GetGuidedSnapAssistRegions_::_1_::dtor$0
 *     _SnapLayoutHelpers::GetOtherColumns_::_1_::dtor$0
 *     _WindowRelativePositioning::GetAdjacentPosition_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::SnapWindow_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<tagRECT>::~vector<tagRECT>(__int64 a1)
{
  std::vector<Geometry::CRect>::_Tidy(a1);
}
