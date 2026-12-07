/*
 * XREFs of ?subtract_final_reference@?$root_implements@UXamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIClosable@Foundation@67@Unon_agile@7@@impl@winrt@@IEAAIXZ
 * Callers:
 *     ??1?$root_implements@UXamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIClosable@Foundation@67@Unon_agile@7@@impl@winrt@@MEAA@XZ
 *     ?Release@?$produce_base@UXamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIClosable@Foundation@67@X@impl@winrt@@UEAAIXZ
 *     ?Release@?$produce_base@UXamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindow@34567@X@impl@winrt@@UEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@UXamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 * Callees:
 *     ?decrement_strong@?$weak_ref@$0A@$00@impl@winrt@@QEAAIXZ
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z
 */

__int64 __fastcall winrt::impl::root_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow,winrt::Windows::Foundation::IClosable,winrt::non_agile>::subtract_final_reference(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  signed __int64 v3; // rax
  volatile signed __int64 *v4; // rcx
  unsigned int v5; // edx
  signed __int64 v6; // rtt

  v3 = std::_Atomic_storage<unsigned __int64,8>::load(a1 + 8, 0LL, a3);
  while ( v3 >= 0 )
  {
    v5 = v3 - 1;
    v6 = v3;
    v3 = _InterlockedCompareExchange64(v4, v3 - 1, v3);
    if ( v6 == v3 )
    {
      return v5;
    }
  }
  return winrt::impl::weak_ref<0,1>::decrement_strong((volatile signed __int32 *)(2 * v3));
}
