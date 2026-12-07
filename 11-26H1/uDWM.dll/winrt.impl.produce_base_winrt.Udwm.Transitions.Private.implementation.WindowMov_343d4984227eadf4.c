/*
 * XREFs of ?Release@?$produce_base@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@X@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Atomic_reinterpret_as@_J_K@std@@YA_JAEB_K@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z
 *     ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ
 *     ?store@?$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::produce_base<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition,winrt::Udwm::Transitions::ITransition,void>::Release(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int32 v6; // edi
  void *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  volatile signed __int64 *v11; // rax
  signed __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1 - 16;
  if ( !a1 )
  {
    v1 = 0LL;
  }
  v2 = std::_Atomic_storage<unsigned __int64,8>::load(v1 + 8);
  v4 = v2;
  v5 = v2;
  while ( 1 )
  {
    v14 = v2;
    if ( v2 < 0 )
    {
      break;
    }
    v6 = v4 - 1;
    v15 = v4 - 1;
    v8 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v14, v4, v3);
    v10 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v15, v9, v8);
    v11 = (volatile signed __int64 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                       v1 + 8,
                                       v10);
    v2 = _InterlockedCompareExchange64(v11, v12, v3);
    v5 = v2;
    v4 = v2;
    if ( v3 == v2 )
    {
      goto LABEL_8;
    }
  }
  v6 = _InterlockedDecrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                                          2 * v5 + 24,
                                                          v4));
  if ( !v6 )
  {
    winrt::impl::weak_ref<1,1>::Release(v7);
  }
LABEL_8:
  if ( !v6 )
  {
    std::_Atomic_storage<unsigned __int64,8>::store(v1 + 8, v4);
    if ( v1 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 8LL))(v1, 1LL);
    }
  }
  return v6;
}
