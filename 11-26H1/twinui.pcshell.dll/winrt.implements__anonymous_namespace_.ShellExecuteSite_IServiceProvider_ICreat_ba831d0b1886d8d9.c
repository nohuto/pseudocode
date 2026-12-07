/*
 * XREFs of winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::Release
 * Callers:
 *     sub_180636B80
 * Callees:
 *     ?store@?$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::root_implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::subtract_final_reference
 */

__int64 __fastcall winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::Release(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rbx
  unsigned int v4; // edi

  v3 = (_QWORD *)(a1 + 16);
  v4 = winrt::impl::root_implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::subtract_final_reference(
         a1 + 16,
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
