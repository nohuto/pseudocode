/*
 * XREFs of ??4?$com_ptr@VSnapFlyoutHost@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 * Callers:
 *     ?InitializeSnapFlyoutHost@CShellSnapComponent@@AEAAJXZ
 *     ?ShutdownSnapFlyout@CShellSnapComponent@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 */

_QWORD **__fastcall winrt::com_ptr<SnapFlyoutHost>::operator=(_QWORD **a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v5; // rax

  if ( a1 != a2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
      a1,
      (__int64)a2,
      a3);
    v5 = (_QWORD *)*a2;
    *a2 = 0LL;
    *a1 = v5;
  }
  return a1;
}
