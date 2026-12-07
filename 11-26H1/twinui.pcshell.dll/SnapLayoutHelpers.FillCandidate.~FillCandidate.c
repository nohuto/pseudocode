/*
 * XREFs of ??1FillCandidate@SnapLayoutHelpers@@QEAA@XZ
 * Callers:
 *     __lambda_cec98aec6b5aecdcca17e21ff76782a5_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer__::_1_::dtor$0
 *     _AppViewDataSourceAdapter::InitializeTaskGroupItems_::_1_::dtor$25
 *     _CNetworkExperienceManager::RuntimeClassInitialize_::_1_::dtor$28
 *     _GamingPosturePositioner::DisplaySettingsChange_::_1_::dtor$4
 *     _SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor$1
 *     _SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor$4
 *     _SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor$5
 *     _SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor$7
 *     _SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor$9
 *     _SnapLayoutHelpers::GetRectForRegion_::_1_::dtor$5
 *     _SnapLayoutHelpers::GetRectForRegion_::_1_::dtor$6
 *     _VirtualDesktopSwitcherHost::StartPointerExitedTimer_::_1_::dtor$4
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::UI::Shell::IWindowTabExtension_winrt::Windows::Internal::UI::Shell::ActiveTabChangedEventArgs_::TypedEventHandler_winrt::Windows::Internal::UI::Shell::IWindowTabExtension_winrt::Windows::Internal::UI::Shell::ActiveTabChangedEventArgs___lambda_2a851c89b37b22f5db043065bc559031____::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

// attributes: thunk
void __fastcall SnapLayoutHelpers::FillCandidate::~FillCandidate(__int64 *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(this);
}
