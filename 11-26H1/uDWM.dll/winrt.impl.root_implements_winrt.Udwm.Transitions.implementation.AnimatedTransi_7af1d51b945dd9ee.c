/*
 * XREFs of ?make_weak_ref@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 * Callers:
 *     ?query_interface_common@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 * Callees:
 *     ??$detach_from@UAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@YA?A_P$$QEAUAnimatedTransitionVisualWrapper@Transitions@Udwm@1@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??0?$weak_ref@$00$00@impl@winrt@@QEAA@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@I@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?compare_exchange_weak@?$atomic@_K@std@@QEAA_NAEA_K_KW4memory_order@2@2@Z
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z
 *     ?set_strong@?$weak_ref@$00$00@impl@winrt@@QEAAXI@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>::make_weak_ref(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  const struct std::nothrow_t *v4; // rdx
  __int64 v5; // rbx
  LPVOID v7; // rbp
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  v1 = a1 + 8;
  v3 = std::_Atomic_storage<unsigned __int64,8>::load(a1 + 8);
  v13 = v3;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v7 = operator new[](0x20uLL, v4);
    if ( v7
      && (v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1),
          v9 = winrt::impl::weak_ref<1,1>::weak_ref<1,1>((__int64)v7, v8, (unsigned int)v5),
          v12 = v9,
          (v10 = v9) != 0) )
    {
      v11 = (v9 >> 1) | 0x8000000000000000uLL;
      while ( !std::atomic<unsigned __int64>::compare_exchange_weak(v1, (__int64)&v13, v11) )
      {
        v5 = v13;
        if ( v13 < 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(2 * v13 + 24));
          winrt::com_ptr<winrt::impl::weak_ref<1,1>>::unconditional_release_ref((void **)&v12);
          return 2 * v5 + 8;
        }
        winrt::impl::weak_ref<1,1>::set_strong(v10, v13);
      }
      _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(v10 + 24));
      winrt::impl::detach_from<winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper>((__int64 *)&v12);
      if ( v12 )
      {
        winrt::com_ptr<winrt::impl::weak_ref<1,1>>::unconditional_release_ref((void **)&v12);
      }
      return v10 + 8;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(2 * v3 + 24));
    return 2 * v5 + 8;
  }
}
