/*
 * XREFs of ?UpdateRect@TransitionManager@Transitions@Udwm@winrt@@QEAAXAEBURect@Foundation@Windows@4@W4ShellTransitionType@234@@Z
 * Callers:
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callees:
 *     ?GetHandler@TransitionManager@Transitions@Udwm@winrt@@AEAA?AUITransition@234@W4ShellTransitionType@234@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateRect@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Udwm::Transitions::TransitionManager::UpdateRect(_QWORD *a1, __int128 *a2)
{
  __int64 result; // rax
  struct IUnknown v4; // [rsp+48h] [rbp+20h] BYREF

  result = (__int64)winrt::Udwm::Transitions::TransitionManager::GetHandler(a1, &v4, 6);
  if ( v4.lpVtbl )
  {
    result = winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::UpdateRect(
               (__int64 **)&v4,
               a2);
  }
  if ( v4.lpVtbl )
  {
    return winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(&v4);
  }
  return result;
}
