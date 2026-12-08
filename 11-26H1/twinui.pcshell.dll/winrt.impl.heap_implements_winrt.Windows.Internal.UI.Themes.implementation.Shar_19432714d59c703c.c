/*
 * XREFs of ??0?$heap_implements@USharedDesktopBackgroundVisualFinishedArgs@implementation@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@QEAA@_N0@Z
 * Callers:
 *     ??$make@USharedDesktopBackgroundVisualFinishedArgs@implementation@Themes@UI@Internal@Windows@winrt@@AEB_NAEB_N@winrt@@YA?A_PAEB_N0@Z
 * Callees:
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$producers_base@USharedDesktopBackgroundVisualFinishedArgs@implementation@Themes@UI@Internal@Windows@winrt@@V?$tuple@USharedDesktopBackgroundVisualFinishedArgs@Themes@UI@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::heap_implements<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualFinishedArgs>::heap_implements<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualFinishedArgs>(
        __int64 a1)
{
  __int64 v1; // r10
  char v2; // r9
  __int64 v3; // r10
  __int64 result; // rax
  char v5; // r8

  winrt::impl::producers_base<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualFinishedArgs,std::tuple<winrt::Windows::Internal::UI::Themes::SharedDesktopBackgroundVisualFinishedArgs>>::producers_base<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualFinishedArgs,std::tuple<winrt::Windows::Internal::UI::Themes::SharedDesktopBackgroundVisualFinishedArgs>>((_QWORD *)(a1 + 16));
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)(v1 + 8), 1LL);
  *(_BYTE *)(v3 + 24) = v2;
  *(_QWORD *)v3 = &winrt::impl::heap_implements<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualFinishedArgs>::`vftable';
  result = v3;
  *(_BYTE *)(v3 + 25) = v5;
  return result;
}
