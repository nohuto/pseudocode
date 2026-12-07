/*
 * XREFs of ??1?$com_ptr@VTouchEdgeGripperHost@@@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_e0b0b8eaa13602b9fabc447bd0975459_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_const_&__::_1_::dtor$0
 *     _TouchEdgeGestureManager::TouchEdgeGestureManager_::_1_::dtor$7
 *     _TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1_::_1_::dtor$5
 *     _TouchEdgeGripperHost::EnsureXamlHostThreadStarted_::_1_::dtor$0
 *     _TouchEdgeGripperHost::HideGripperAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _TouchEdgeGripperHost::NotifyGripperPressedAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _TouchEdgeGripperHost::ShowGripperAsync$_ResumeCoro$1_::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr@VListenerWindow@@@winrt@@QEAA@XZ
 */

// attributes: thunk
void __fastcall winrt::com_ptr<TouchEdgeGripperHost>::~com_ptr<TouchEdgeGripperHost>(_QWORD **a1)
{
  winrt::com_ptr<ListenerWindow>::~com_ptr<ListenerWindow>(a1);
}
