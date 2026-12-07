/*
 * XREFs of ?Release@?$produce_base@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplication@34567@X@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z
 *     ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ
 *     ?store@?$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::produce_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlApplication,void>::Release(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  volatile signed __int64 *v3; // rdi
  signed __int64 v4; // rax
  unsigned __int32 v5; // ebx
  signed __int64 v7; // rtt

  v3 = (volatile signed __int64 *)((a1 - 24) & -(__int64)(a1 != 0));
  v4 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)(v3 + 2), 0LL, a3);
  while ( v4 >= 0 )
  {
    v5 = v4 - 1;
    v7 = v4;
    v4 = _InterlockedCompareExchange64(v3 + 2, v4 - 1, v4);
    if ( v7 == v4 )
    {
      goto LABEL_5;
    }
  }
  v5 = _InterlockedDecrement((volatile signed __int32 *)(2 * v4 + 24));
  if ( !v5 )
  {
    winrt::impl::weak_ref<1,1>::Release((volatile signed __int32 *)(2 * v4));
  }
LABEL_5:
  if ( !v5 )
  {
    std::_Atomic_storage<unsigned __int64,8>::store((_QWORD *)v3 + 2);
    if ( v3 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v3 + 8))(v3, 1LL);
    }
  }
  return v5;
}
