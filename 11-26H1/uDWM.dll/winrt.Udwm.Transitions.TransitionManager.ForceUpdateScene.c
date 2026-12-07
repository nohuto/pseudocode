/*
 * XREFs of ?ForceUpdateScene@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 * Callers:
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 * Callees:
 *     ?GetHandler@TransitionManager@Transitions@Udwm@winrt@@AEAA?AUITransition@234@W4ShellTransitionType@234@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateScene@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Udwm::Transitions::TransitionManager::ForceUpdateScene(
        winrt::Udwm::Transitions::TransitionManager *this)
{
  __int64 v1; // rbx
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  winrt::Udwm::Transitions::TransitionManager::GetHandler(this, &v2, 1);
  v1 = v2;
  if ( v2 )
  {
    winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::UpdateScene(&v2);
  }
  if ( v1 )
  {
    winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(&v2);
  }
}
