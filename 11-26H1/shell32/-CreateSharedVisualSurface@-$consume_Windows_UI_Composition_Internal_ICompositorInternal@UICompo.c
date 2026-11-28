/*
 * XREFs of ?CreateSharedVisualSurface@?$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSizeInt32@Graphics@Windows@3@_N@Z @ 0x180202CC8
 * Callers:
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x1802021AC (-UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Window.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateSharedVisualSurface(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // eax
  _QWORD *result; // rax
  int v9; // [rsp+38h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  _QWORD *v11; // [rsp+50h] [rbp-18h] BYREF

  v11 = a2;
  v3 = *a1;
  v11 = 0LL;
  v9 = 0;
  v5 = *v3;
  v6 = *a3;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD **))(v5 + 192))(v3, v6, 0LL, &v11);
  if ( v7 < 0 )
    winrt::throw_hresult((unsigned int)v7, &v9);
  result = a2;
  *a2 = v11;
  return result;
}
