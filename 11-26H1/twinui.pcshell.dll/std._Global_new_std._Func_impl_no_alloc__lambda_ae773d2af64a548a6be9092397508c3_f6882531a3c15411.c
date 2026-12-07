/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_ae773d2af64a548a6be9092397508c32__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension___lambda_ae773d2af64a548a6be9092397508c32__const_&_
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ae773d2af64a548a6be9092397508c32__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Copy
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_ae773d2af64a548a6be9092397508c32__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension___lambda_ae773d2af64a548a6be9092397508c32____::_2_::_Guard_type::__Guard_type
 */

char *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_ae773d2af64a548a6be9092397508c32__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension___lambda_ae773d2af64a548a6be9092397508c32__const___(
        __int64 a1)
{
  char *v2; // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)operator new(80LL);
  *(_QWORD *)v2 = &off_18079CA00;
  *((_QWORD *)v2 + 1) = *(_QWORD *)a1;
  *((_OWORD *)v2 + 1) = *(_OWORD *)(a1 + 8);
  *((_QWORD *)v2 + 4) = *(_QWORD *)(a1 + 24);
  *(_OWORD *)(v2 + 40) = *(_OWORD *)(a1 + 32);
  v2[56] = *(_BYTE *)(a1 + 48);
  *(_QWORD *)(v2 + 60) = *(_QWORD *)(a1 + 52);
  *((_QWORD *)v2 + 9) = *(_QWORD *)(a1 + 64);
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)v2 + 9);
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_ae773d2af64a548a6be9092397508c32__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension___lambda_ae773d2af64a548a6be9092397508c32____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
