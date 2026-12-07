/*
 * XREFs of std::_Func_impl_no_alloc__lambda_dc2607754e001e0dc3a004d65aa5a9ed__void_enum_winrt::WindowsUdk::UI::Shell::ViewVisibility_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?unconditional_release_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEAAXXZ
 */

void __fastcall std::_Func_impl_no_alloc__lambda_dc2607754e001e0dc3a004d65aa5a9ed__void_enum_winrt::WindowsUdk::UI::Shell::ViewVisibility_::_Delete_this(
        __int64 *a1,
        volatile int *a2)
{
  char v3; // di
  __int64 *v4; // rcx

  v3 = (char)a2;
  v4 = a1 + 2;
  if ( *v4 )
  {
    winrt::com_ptr<CMultitaskingViewManager>::unconditional_release_ref(v4, a2);
  }
  if ( v3 )
  {
    std::_Deallocate<16>(a1, (struct std::nothrow_t *)0x18);
  }
}
