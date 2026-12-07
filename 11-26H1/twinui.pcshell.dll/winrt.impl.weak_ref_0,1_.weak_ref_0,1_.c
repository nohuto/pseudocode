/*
 * XREFs of ??0?$weak_ref@$0A@$00@impl@winrt@@QEAA@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@I@Z
 * Callers:
 *     ?make_weak_ref@?$root_implements@UXamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIClosable@Foundation@67@Unon_agile@7@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 * Callees:
 *     ??0?$atomic@J@std@@QEAA@J@Z
 */

__int64 __fastcall winrt::impl::weak_ref<0,1>::weak_ref<0,1>(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // r9

  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 8) = &winrt::impl::weak_source<0,1>::`vftable';
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &winrt::impl::weak_ref<0,1>::`vftable';
  std::atomic<long>::atomic<long>((_DWORD *)(a1 + 24), a3);
  std::atomic<long>::atomic<long>((_DWORD *)(v3 + 28), 1);
  return v4;
}
