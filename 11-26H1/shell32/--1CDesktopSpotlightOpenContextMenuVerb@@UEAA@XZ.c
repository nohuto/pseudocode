/*
 * XREFs of ??1CDesktopSpotlightOpenContextMenuVerb@@UEAA@XZ @ 0x1804F0BCC
 * Callers:
 *     ??_E?$heap_implements@VCDesktopSpotlightOpenContextMenuVerb@@@impl@winrt@@UEAAPEAXI@Z @ 0x1804F0C60 (--_E-$heap_implements@VCDesktopSpotlightOpenContextMenuVerb@@@impl@winrt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall CDesktopSpotlightOpenContextMenuVerb::~CDesktopSpotlightOpenContextMenuVerb(char **this)
{
  std::wstring::_Tidy_deallocate(this + 3);
  winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::~root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>();
}
