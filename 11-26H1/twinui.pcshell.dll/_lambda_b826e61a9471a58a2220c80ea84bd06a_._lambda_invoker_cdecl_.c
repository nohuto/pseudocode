/*
 * XREFs of _lambda_b826e61a9471a58a2220c80ea84bd06a_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 *     ?XamlHostThreadProc@SharedDesktopBackgroundVisualHost@@AEAAKXZ
 */

__int64 __fastcall lambda_b826e61a9471a58a2220c80ea84bd06a_::_lambda_invoker_cdecl_(_QWORD *lpThreadParameter)
{
  _QWORD *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(&v3);
  winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(&v3);
  v3 = lpThreadParameter;
  LODWORD(lpThreadParameter) = SharedDesktopBackgroundVisualHost::XamlHostThreadProc((SharedDesktopBackgroundVisualHost *)lpThreadParameter);
  winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(&v3);
  return (unsigned int)lpThreadParameter;
}
