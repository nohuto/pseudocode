/*
 * XREFs of ?Release@?$produce_base@U?$vector_impl@UMenuItem@UI@WindowsUdk@winrt@@V?$vector@UMenuItem@UI@WindowsUdk@winrt@@V?$allocator@UMenuItem@UI@WindowsUdk@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVectorView@UMenuItem@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?store@?$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z
 *     ?subtract_final_reference@?$root_implements@URemoteSystemWindowAddedEventArgs@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@IEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::produce_base<winrt::impl::vector_impl<winrt::WindowsUdk::UI::MenuItem,std::vector<winrt::WindowsUdk::UI::MenuItem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::MenuItem>,void>::Release(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rbx
  unsigned int v4; // edi

  v3 = (_QWORD *)((a1 - 24) & ((unsigned __int128)-(__int128)a1 >> 64));
  v4 = winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemWindowAddedEventArgs,winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs>::subtract_final_reference(
         (__int64)v3,
         a2,
         a3);
  if ( !v4 )
  {
    std::_Atomic_storage<unsigned __int64,8>::store(v3 + 1);
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v3 + 8LL))(v3, v4 + 1);
    }
  }
  return v4;
}
