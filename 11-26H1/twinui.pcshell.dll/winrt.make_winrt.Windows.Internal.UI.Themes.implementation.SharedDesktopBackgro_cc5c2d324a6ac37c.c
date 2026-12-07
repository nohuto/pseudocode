/*
 * XREFs of ??$make@USharedDesktopBackgroundVisualStartedArgs@implementation@Themes@UI@Internal@Windows@winrt@@AEB_N@winrt@@YA?A_PAEB_N@Z
 * Callers:
 *     _lambda_0ac2a96e912be1478a5c63e50e2d80bb_::operator()
 * Callees:
 *     ??0?$heap_implements@USharedDesktopBackgroundVisualStartedArgs@implementation@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@QEAA@_N@Z
 *     ??2@YAPEAX_K@Z
 */

__int64 *__fastcall winrt::make<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualStartedArgs,bool const &>(
        __int64 *a1,
        _BYTE *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  void *v8; // [rsp+40h] [rbp+8h]

  v8 = operator new(32LL);
  LOBYTE(v4) = *a2;
  v6 = winrt::impl::heap_implements<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualStartedArgs>::heap_implements<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualStartedArgs>(
         (__int64)v8,
         v4,
         v5);
  *a1 = (v6 + 16) & -(__int64)(v6 != 0);
  return a1;
}
