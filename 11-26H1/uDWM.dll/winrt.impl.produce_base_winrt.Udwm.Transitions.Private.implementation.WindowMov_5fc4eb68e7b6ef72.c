/*
 * XREFs of ?AddRef@?$produce_base@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@X@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Atomic_reinterpret_as@_J_K@std@@YA_JAEB_K@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z
 */

__int64 __fastcall winrt::impl::produce_base<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition,winrt::Udwm::Transitions::ITransition,void>::AddRef(
        __int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r9
  volatile signed __int64 *v11; // rax
  unsigned int v12; // r10d
  signed __int64 v13; // rdx
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1 - 8;
  if ( !a1 )
  {
    v1 = 8LL;
  }
  v2 = std::_Atomic_storage<unsigned __int64,8>::load(v1);
  v4 = v2;
  v5 = v2;
  do
  {
    v14 = v2;
    if ( v2 < 0 )
    {
      return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                                                              2 * v5 + 24,
                                                                              v4));
    }
    v15 = v4 + 1;
    v7 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v14, v4, v3);
    v9 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v15, v8, v7);
    v11 = (volatile signed __int64 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                       v10,
                                       v9);
    v2 = _InterlockedCompareExchange64(v11, v13, v3);
    v5 = v2;
    v4 = v2;
  }
  while ( v3 != v2 );
  return v12;
}
