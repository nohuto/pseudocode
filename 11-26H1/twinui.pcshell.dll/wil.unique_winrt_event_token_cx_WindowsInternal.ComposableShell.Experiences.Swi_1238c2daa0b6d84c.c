/*
 * XREFs of ??1?$unique_winrt_event_token_cx@VSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAA@XZ
 * Callers:
 *     ??1GuidedSnapAssistViewController@@AE$AAA@XZ
 *     _GuidedSnapAssistViewController::_GuidedSnapAssistViewController_::_1_::dtor$6
 *     _GuidedSnapAssistViewController::GuidedSnapAssistViewController_::_1_::dtor$5
 * Callees:
 *     ?InternalRelease@WeakReference@Platform@@AEAAXXZ
 *     ?reset@?$unique_winrt_event_token_cx@VSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::SnapAssistViewModel>::~unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::SnapAssistViewModel>(
        _QWORD *a1)
{
  wil::unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::SnapAssistViewModel>::reset(a1);
  Platform::WeakReference::InternalRelease((Platform::WeakReference *)(a1 + 1));
}
