/*
 * XREFs of ??1?$com_ptr@UIApplicationView@@@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_dbb3cfdd606d9c5d07118cdfe5572aa3_::operator()_::_1_::dtor$1
 *     _SnapInteraction::InteractionTracker::OnApplicationViewChanged_::_1_::dtor$0
 *     _SnapInteraction::InteractionTracker::WindowSnapStateChanged_::_1_::dtor$0
 *     _SnapInteraction::SendTelemetryAsync_::_1_::dtor$0
 *     _SnapInteraction::SendTelemetryAsync_::_1_::dtor$2
 *     _std::_Insertion_sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0____::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::AssociateAppWindowWithRemoteVirtualDesktop_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::SetForegroundToLastRegistedProviderWindow_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowList_::_1_::dtor$10
 * Callees:
 *     ??1?$com_ptr@UISnapComponent@@@winrt@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall winrt::com_ptr<IApplicationView>::~com_ptr<IApplicationView>(__int64 *a1)
{
  return winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>((RTL_SRWLOCK *)a1);
}
