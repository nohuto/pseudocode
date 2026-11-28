/*
 * XREFs of ?AreEffectsFast@?$consume_Windows_UI_Composition_ICompositionCapabilities@UICompositionCapabilities@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801D4690
 * Callers:
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ @ 0x180201DCC (-EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ.c)
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x1802021AC (-UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Window.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilities<winrt::Windows::UI::Composition::ICompositionCapabilities>::AreEffectsFast(
        __int64 *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h]
  _BYTE v6[8]; // [rsp+38h] [rbp-20h] BYREF

  v1 = *a1;
  v6[0] = 0;
  v4 = 0;
  v5 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v1 + 56LL))(v1, v6);
  if ( v2 < 0 )
    winrt::throw_hresult((unsigned int)v2, &v4);
  return v6[0];
}
