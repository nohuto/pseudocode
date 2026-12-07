/*
 * XREFs of ?ResetNotificationBoundary@WindowDragInputProvider@@QEAAXXZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler__lambda_eed24a43ab320b602e73bc35d7541654___::Invoke
 * Callees:
 *     ?RegisterForCustomDockTargetMessages@WindowDragInputProvider@@AEAAXXZ
 *     ?ResetNotificationBoundary@WindowDragInputProviderTelemetry@@SAXXZ
 */

void __fastcall WindowDragInputProvider::ResetNotificationBoundary(WindowDragInputProvider *this)
{
  WindowDragInputProviderTelemetry::ResetNotificationBoundary((__int64)this);
  WindowDragInputProvider::RegisterForCustomDockTargetMessages(this);
}
