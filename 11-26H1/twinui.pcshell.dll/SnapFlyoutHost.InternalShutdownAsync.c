/*
 * XREFs of ?InternalShutdownAsync@SnapFlyoutHost@@AEAA?AUfire_and_forget@winrt@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?DismissForTargetWindow@SnapFlyoutHost@@QEAAXPEAUHWND__@@@Z
 *     ?OnForegroundChange@SnapFlyoutHost@@QEAAXXZ
 *     SnapFlyoutHost::HideAsync$_ResumeCoro$1
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_89d43c20f0f7bb0e860cd8602b20fbb7___::Invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SnapFlyoutHost::InternalShutdownAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SnapFlyoutHost::InternalShutdownAsync(__int64 a1, _BYTE *a2, __int64 a3)
{
  _QWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(144LL);
  v7[15] = a1;
  v7[16] = a3;
  *v7 = SnapFlyoutHost::InternalShutdownAsync__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 112) = 0;
  SnapFlyoutHost::InternalShutdownAsync__ResumeCoro_1((char *)v7);
  return a2;
}
