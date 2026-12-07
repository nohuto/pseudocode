/*
 * XREFs of ?compare_exchange_strong@?$_Atomic_storage@_K$07@std@@QEAA_NAEA_K_KW4memory_order@2@@Z
 * Callers:
 *     ?NonDelegatingAddRef@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@IEAAIXZ
 *     ?query_interface_common@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 *     ?query_interface_common@?$root_implements@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@U13456@UIBitmapManager@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 * Callees:
 *     ??$_Atomic_reinterpret_as@_J_K@std@@YA_JAEB_K@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 */

char __fastcall std::_Atomic_storage<unsigned __int64,8>::compare_exchange_strong(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r10
  volatile signed __int64 *v9; // rax
  signed __int64 *v10; // rdx
  signed __int64 v11; // r8
  signed __int64 v12; // r9
  signed __int64 v13; // rax
  __int64 v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = a3;
  v3 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>(a2, a2, a3);
  v6 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v15, v4, v5, v3);
  v9 = (volatile signed __int64 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                    v8,
                                    v7,
                                    v6);
  v13 = _InterlockedCompareExchange64(v9, v11, v12);
  if ( v12 == v13 )
  {
    return 1;
  }
  *v10 = v13;
  return 0;
}
