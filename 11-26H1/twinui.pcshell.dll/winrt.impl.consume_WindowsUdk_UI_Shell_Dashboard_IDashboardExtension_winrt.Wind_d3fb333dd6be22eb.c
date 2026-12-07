/*
 * XREFs of ?SetStartUpEvent@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension@UIDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBW4StartUpEvent@Dashboard@Shell@UI@WindowsUdk@3@@Z
 * Callers:
 *     _lambda_5c2eeb62b41cd4f0c3e68dcc1b44b394_::operator()
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>::SetStartUpEvent(
        __int64 **a1,
        __int128 *a2,
        unsigned int *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rax
  signed int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+38h] [rbp-20h]
  signed int v11; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = *a3;
  v10 = 0LL;
  v9 = 0;
  v5 = *v3;
  v8 = *a2;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64))(v5 + 104))(v3, &v8, v4);
  return winrt::check_hresult(&v11, v6, &v9);
}
