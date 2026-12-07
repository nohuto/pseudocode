/*
 * XREFs of winrt::impl::make_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_190ccd1a8be9aac816201cee4203407b___
 * Callers:
 *     CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1
 * Callees:
 *     ??0implements_delegate_base@impl@winrt@@QEAA@XZ
 *     ??0resume_apartment_context@impl@winrt@@QEAA@$$QEAU012@@Z
 *     ??2@YAPEAX_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall winrt::impl::make_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_190ccd1a8be9aac816201cee4203407b___(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  char *v6; // [rsp+40h] [rbp+8h]

  v6 = (char *)operator new(72LL);
  winrt::impl::implements_delegate_base::implements_delegate_base((winrt::impl::implements_delegate_base *)(v6 + 8));
  *((_QWORD *)v6 + 2) = *(_QWORD *)a2;
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *((_QWORD *)v6 + 3) = v4;
  *((_QWORD *)v6 + 4) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v6 + 4);
  *(_OWORD *)(v6 + 40) = *(_OWORD *)(a2 + 24);
  winrt::impl::resume_apartment_context::resume_apartment_context((__int64)(v6 + 56), (__int64 *)(a2 + 40));
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *a1 = v6;
  *(_QWORD *)v6 = off_18079E4D8;
  return a1;
}
