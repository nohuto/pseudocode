/*
 * XREFs of ??$make@USharedDesktopBackgroundVisualFinishedArgs@implementation@Themes@UI@Internal@Windows@winrt@@AEB_NAEB_N@winrt@@YA?A_PAEB_N0@Z
 * Callers:
 *     _lambda_8b5f1623488306f7e465df1f94f78972_::operator()
 * Callees:
 *     ??0?$heap_implements@USharedDesktopBackgroundVisualFinishedArgs@implementation@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@QEAA@_N0@Z
 *     ??2@YAPEAX_K@Z
 */

__int64 *__fastcall winrt::make<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualFinishedArgs,bool const &,bool const &>(
        __int64 *a1,
        _BYTE *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  void *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(32LL);
  LOBYTE(v4) = *a2;
  v5 = winrt::impl::heap_implements<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualFinishedArgs>::heap_implements<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualFinishedArgs>(
         (__int64)v7,
         v4);
  *a1 = (v5 + 16) & -(__int64)(v5 != 0);
  return a1;
}
