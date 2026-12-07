/*
 * XREFs of _lambda_190ccd1a8be9aac816201cee4203407b_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_190ccd1a8be9aac816201cee4203407b___::Invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _lambda_190ccd1a8be9aac816201cee4203407b_$_ResumeCoro$1::operator()
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall lambda_190ccd1a8be9aac816201cee4203407b_::operator()(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4)
{
  _QWORD *v9; // [rsp+50h] [rbp+8h]

  v9 = operator new(80LL);
  v9[7] = a1;
  v9[8] = a3;
  v9[9] = a4;
  *v9 = lambda_190ccd1a8be9aac816201cee4203407b___ResumeCoro_1::operator();
  *((_DWORD *)v9 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v9 + 48) = 0;
  lambda_190ccd1a8be9aac816201cee4203407b___ResumeCoro_1::operator()((__int64)v9);
  return a2;
}
