/*
 * XREFs of ?Release@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUserResizeVisual@Transitions@Udwm@3@Ucollection_version@23@@winrt@@U?$IIterator@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ
 * Callers:
 *     ?Release@?$produce_base@Uiterator@?$iterable_base@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUserResizeVisual@Transitions@Udwm@3@Ucollection_version@23@@winrt@@U?$IIterator@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAIXZ
 * Callees:
 *     ??$_Atomic_reinterpret_as@_J_K@std@@YA_JAEB_K@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z
 *     ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ
 *     ?store@?$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::Udwm::Transitions::UserResizeVisual,std::vector<winrt::Udwm::Transitions::UserResizeVisual>,winrt::impl::single_threaded_collection_base>,winrt::Udwm::Transitions::UserResizeVisual,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Udwm::Transitions::UserResizeVisual>>::Release(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int32 v7; // edi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  volatile signed __int64 *v11; // rax
  signed __int64 v12; // r8
  bool v13; // zf
  void *v15; // r8
  __int64 v16; // [rsp+30h] [rbp+8h] BYREF
  __int64 v17; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1 + 8;
  v3 = std::_Atomic_storage<unsigned __int64,8>::load(a1 + 8);
  v5 = v3;
  v6 = v3;
  while ( 1 )
  {
    v16 = v3;
    if ( v3 < 0 )
    {
      break;
    }
    v7 = v5 - 1;
    v17 = v5 - 1;
    v8 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v16, v4, v6);
    v10 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v17, v9, v8);
    v11 = (volatile signed __int64 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                       v1,
                                       v10);
    v3 = _InterlockedCompareExchange64(v11, v4, v12);
    v13 = v12 == v3;
    v6 = v3;
    v5 = v3;
    if ( v13 )
    {
      goto LABEL_4;
    }
  }
  v7 = _InterlockedDecrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(2 * v6 + 24));
  if ( !v7 )
  {
    winrt::impl::weak_ref<1,1>::Release(v15);
  }
LABEL_4:
  if ( !v7 )
  {
    std::_Atomic_storage<unsigned __int64,8>::store(v1, v4);
    if ( a1 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 8LL))(a1, 1LL);
    }
  }
  return v7;
}
