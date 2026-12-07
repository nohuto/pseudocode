/*
 * XREFs of ?Release@?$implements@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIClosable@Foundation@67@UIXamlExplorerHostWindowLocal@@@winrt@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?decrement_strong@?$weak_ref@$00$00@impl@winrt@@QEAAIXZ
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z
 *     ?store@?$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>::Release(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  volatile signed __int64 *v4; // rsi
  signed __int64 v5; // rax
  unsigned int v6; // ebx
  signed __int64 v7; // rtt

  v3 = a1 + 24;
  v4 = (volatile signed __int64 *)(a1 + 32);
  v5 = std::_Atomic_storage<unsigned __int64,8>::load(a1 + 32, 0LL, a3);
  while ( v5 >= 0 )
  {
    v6 = v5 - 1;
    v7 = v5;
    v5 = _InterlockedCompareExchange64(v4, v5 - 1, v5);
    if ( v7 == v5 )
    {
      goto LABEL_6;
    }
  }
  v6 = winrt::impl::weak_ref<1,1>::decrement_strong((volatile signed __int32 *)(2 * v5));
LABEL_6:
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
