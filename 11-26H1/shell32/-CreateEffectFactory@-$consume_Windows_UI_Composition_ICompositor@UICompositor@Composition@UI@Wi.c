/*
 * XREFs of ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@AEBU?$iterable@Uhstring@winrt@@@param@3@@Z @ 0x1801DF3B4
 * Callers:
 *     ?_CreateCrossFadeEffectBrush@CDesktopWallpaper@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x180203658 (-_CreateCrossFadeEffectBrush@CDesktopWallpaper@@AEAA-AUCompositionEffectBrush@Composition@UI@Win.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v4; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  _QWORD *result; // rax
  int v12; // [rsp+38h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-28h]
  _QWORD *v14; // [rsp+50h] [rbp-18h] BYREF

  v14 = a2;
  v4 = *a1;
  v14 = 0LL;
  v12 = 0;
  v7 = *a4;
  v8 = *v4;
  v9 = *a3;
  v13 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD **))(v8 + 96))(v4, v9, v7, &v14);
  if ( v10 < 0 )
    winrt::throw_hresult((unsigned int)v10, &v12);
  result = a2;
  *a2 = v14;
  return result;
}
