/*
 * XREFs of ?StartSwipe@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension@UIDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBUPoint@Foundation@Windows@3@@Z
 * Callers:
 *     _lambda_ae773d2af64a548a6be9092397508c32_::operator()
 *     _lambda_e81509161ff3d9d66ba46c8e7b1e212e_::operator()
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>::StartSwipe(
        __int64 **a1,
        __int128 *a2,
        unsigned int *a3)
{
  __m128 v3; // xmm1
  __int64 *v4; // rcx
  __int64 v5; // rax
  signed int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+38h] [rbp-20h]
  signed int v11; // [rsp+60h] [rbp+8h] BYREF

  v3 = (__m128)a3[1];
  v4 = *a1;
  v10 = 0LL;
  v9 = 0;
  v5 = *v4;
  v8 = *a2;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, unsigned __int64))(v5 + 72))(
         v4,
         &v8,
         _mm_unpacklo_ps((__m128)*a3, v3).m128_u64[0]);
  return winrt::check_hresult(&v11, v6, &v9);
}
