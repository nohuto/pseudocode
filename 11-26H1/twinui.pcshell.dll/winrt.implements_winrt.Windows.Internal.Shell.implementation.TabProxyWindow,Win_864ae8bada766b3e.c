/*
 * XREFs of ?Release@?$implements@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@UITabProxyWindowInternal@345@@winrt@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z
 *     ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ
 *     ?store@?$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindow,Windows::Internal::Shell::ITabProxyWindowInternal>::Release(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  volatile signed __int64 *v4; // rsi
  signed __int64 v5; // rax
  unsigned __int32 v6; // ebx
  signed __int64 v7; // rtt

  v3 = a1 + 8;
  v4 = (volatile signed __int64 *)(a1 + 16);
  v5 = std::_Atomic_storage<unsigned __int64,8>::load(a1 + 16, 0LL, a3);
  while ( v5 >= 0 )
  {
    v6 = v5 - 1;
    v7 = v5;
    v5 = _InterlockedCompareExchange64(v4, v5 - 1, v5);
    if ( v7 == v5 )
    {
      goto LABEL_4;
    }
  }
  v6 = _InterlockedDecrement((volatile signed __int32 *)(2 * v5 + 24));
  if ( !v6 )
  {
    winrt::impl::weak_ref<1,1>::Release((volatile signed __int32 *)(2 * v5));
  }
LABEL_4:
  if ( !v6 )
  {
    std::_Atomic_storage<unsigned __int64,8>::store(v4);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 8LL))(v3, 1LL);
    }
  }
  return v6;
}
