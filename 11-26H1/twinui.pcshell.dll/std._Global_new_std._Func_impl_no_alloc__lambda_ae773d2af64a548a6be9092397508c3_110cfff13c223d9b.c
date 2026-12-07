/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_ae773d2af64a548a6be9092397508c32__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension___lambda_ae773d2af64a548a6be9092397508c32___
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_ae773d2af64a548a6be9092397508c32__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension___lambda_ae773d2af64a548a6be9092397508c32____::_2_::_Guard_type::__Guard_type
 */

char *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_ae773d2af64a548a6be9092397508c32__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension___lambda_ae773d2af64a548a6be9092397508c32___(
        __int64 a1)
{
  char *v2; // rdi
  __int64 v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)operator new(80LL);
  v5 = 0LL;
  *(_QWORD *)v2 = &off_18079CA00;
  *((_QWORD *)v2 + 1) = *(_QWORD *)a1;
  *((_OWORD *)v2 + 1) = *(_OWORD *)(a1 + 8);
  *((_QWORD *)v2 + 4) = *(_QWORD *)(a1 + 24);
  *(_OWORD *)(v2 + 40) = *(_OWORD *)(a1 + 32);
  v2[56] = *(_BYTE *)(a1 + 48);
  *(_QWORD *)(v2 + 60) = *(_QWORD *)(a1 + 52);
  v3 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  *((_QWORD *)v2 + 9) = v3;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_ae773d2af64a548a6be9092397508c32__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension___lambda_ae773d2af64a548a6be9092397508c32____::_2_::_Guard_type::__Guard_type(&v5);
  return v2;
}
