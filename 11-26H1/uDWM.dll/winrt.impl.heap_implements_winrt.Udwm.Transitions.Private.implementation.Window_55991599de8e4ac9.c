/*
 * XREFs of ??_G?$heap_implements@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@impl@winrt@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1WindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition *__fastcall winrt::impl::heap_implements<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::`scalar deleting destructor'(
        winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition *a1,
        char a2)
{
  winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition::~WindowJointResizeTransition(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0xB8);
  }
  return a1;
}
