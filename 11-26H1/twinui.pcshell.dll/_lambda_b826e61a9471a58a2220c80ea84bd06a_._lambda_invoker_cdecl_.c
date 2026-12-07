/*
 * XREFs of _lambda_b826e61a9471a58a2220c80ea84bd06a_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 *     ?XamlHostThreadProc@SharedDesktopBackgroundVisualHost@@AEAAKXZ
 */

__int64 __fastcall lambda_b826e61a9471a58a2220c80ea84bd06a_::_lambda_invoker_cdecl_(
        _QWORD *lpThreadParameter,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
    &v9,
    a2,
    a3);
  winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
    &v9,
    v4,
    v5);
  v9 = lpThreadParameter;
  LODWORD(lpThreadParameter) = SharedDesktopBackgroundVisualHost::XamlHostThreadProc((SharedDesktopBackgroundVisualHost *)lpThreadParameter);
  winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
    &v9,
    v6,
    v7);
  return (unsigned int)lpThreadParameter;
}
