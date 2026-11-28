/*
 * XREFs of _CDesktopWallpaper::_SetSpotlightContent_::_1_::dtor$4 @ 0x1805D0135
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopWallpaper::_SetSpotlightContent_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)(a2 + 136));
}
