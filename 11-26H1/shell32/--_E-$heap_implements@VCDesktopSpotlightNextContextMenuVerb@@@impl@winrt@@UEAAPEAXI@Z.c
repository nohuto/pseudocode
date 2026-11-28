/*
 * XREFs of ??_E?$heap_implements@VCDesktopSpotlightNextContextMenuVerb@@@impl@winrt@@UEAAPEAXI@Z @ 0x1804F0C20
 * Callers:
 *     ??_E?$heap_implements@VCDesktopSpotlightNextContextMenuVerb@@@impl@winrt@@W7EAAPEAXI@Z @ 0x1804F0C00 (--_E-$heap_implements@VCDesktopSpotlightNextContextMenuVerb@@@impl@winrt@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@MEAA@XZ @ 0x180225FB8 (--1-$root_implements@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PE.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall winrt::impl::heap_implements<CDesktopSpotlightNextContextMenuVerb>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::~root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>();
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
