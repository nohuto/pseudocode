/*
 * XREFs of ??0?$weak_ref@$00$00@impl@winrt@@QEAA@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@I@Z
 * Callers:
 *     ?make_weak_ref@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 *     ?make_weak_ref@?$root_implements@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@U13456@UIBitmapManager@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??0?$atomic@I@std@@QEAA@I@Z
 */

__int64 __fastcall winrt::impl::weak_ref<1,1>::weak_ref<1,1>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // r8d
  __int64 v6; // r9
  __int64 v7; // r9

  _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                                     (__int64)&`winrt::get_module_lock'::`2'::s_lock,
                                                     a2,
                                                     a3,
                                                     a1));
  *(_QWORD *)(v3 + 8) = &winrt::impl::weak_source<1,1>::`vftable';
  *(_QWORD *)(v3 + 16) = v4;
  *(_QWORD *)v3 = &winrt::impl::weak_ref<1,1>::`vftable';
  std::atomic<unsigned int>::atomic<unsigned int>((_DWORD *)(v3 + 24), v5);
  std::atomic<unsigned int>::atomic<unsigned int>((_DWORD *)(v6 + 28), 1);
  return v7;
}
