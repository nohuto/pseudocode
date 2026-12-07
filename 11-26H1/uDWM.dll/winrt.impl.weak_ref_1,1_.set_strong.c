/*
 * XREFs of ?set_strong@?$weak_ref@$00$00@impl@winrt@@QEAAXI@Z
 * Callers:
 *     ?make_weak_ref@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 *     ?make_weak_ref@?$root_implements@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@U13456@UIBitmapManager@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 * Callees:
 *     ??4?$atomic@I@std@@QEAAII@Z
 */

__int64 __fastcall winrt::impl::weak_ref<1,1>::set_strong(__int64 a1, unsigned int a2)
{
  return std::atomic<unsigned int>::operator=(a1 + 24, a2);
}
