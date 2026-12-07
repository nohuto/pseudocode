/*
 * XREFs of ??1?$com_ptr@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::DelayNextAnimation_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition>::~com_ptr<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition>::unconditional_release_ref(a1);
  }
  return result;
}
