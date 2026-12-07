/*
 * XREFs of ?Cancel@WindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callers:
 *     ??1WindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@UEAA@XZ
 *     ?Cancel@?$produce@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@@impl@winrt@@UEAAHXZ
 *     ?PreTransition@WindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXW4ShellTransitionType@456@AEBUTransitionState@456@@Z
 * Callees:
 *     ?Cleanup@WindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 */

// attributes: thunk
void __fastcall winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition::Cancel(
        winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition *this)
{
  winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition::Cleanup(this);
}
