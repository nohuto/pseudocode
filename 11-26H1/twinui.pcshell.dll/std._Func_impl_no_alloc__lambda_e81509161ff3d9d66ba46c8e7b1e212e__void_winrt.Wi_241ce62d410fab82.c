/*
 * XREFs of std::_Func_impl_no_alloc__lambda_e81509161ff3d9d66ba46c8e7b1e212e__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall std::_Func_impl_no_alloc__lambda_e81509161ff3d9d66ba46c8e7b1e212e__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Delete_this(
        void *a1,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)a1 + 24);
  if ( a2 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
}
