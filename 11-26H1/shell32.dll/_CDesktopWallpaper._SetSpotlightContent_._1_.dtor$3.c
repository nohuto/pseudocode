/*
 * XREFs of _CDesktopWallpaper::_SetSpotlightContent_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CDesktopWallpaper::_SetSpotlightContent_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)(a2 + 176));
}
