/*
 * XREFs of ?_CreateCrossFadeAnimation@CDesktopWallpaper@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@K@Z @ 0x1802027C4
 * Callers:
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x1802021AC (-UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Window.c)
 * Callees:
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x1800F2434 (-Duration@-$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Compositi.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?CreateLinearEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801C5A08 (-CreateLinearEasingFunction@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Compositio.c)
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801D1B18 (-CreateScalarKeyFrameAnimation@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composi.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall CDesktopWallpaper::_CreateCrossFadeAnimation(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 v3; // r14
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rbx
  __int64 v6; // r9
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rsi
  __int64 v12; // rcx
  int v13; // eax
  void (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-38h] BYREF
  int v16; // [rsp+40h] [rbp-30h] BYREF
  __int128 v17; // [rsp+48h] [rbp-28h]
  __int64 *v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF

  v3 = a3;
  v18 = a2;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    (__int64 *)(CDesktopWallpaper::s_sharedComposition + 16),
    a2);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateLinearEasingFunction(
    (__int64 *)(CDesktopWallpaper::s_sharedComposition + 16),
    &v15);
  v5 = v15;
  if ( v15 )
  {
    v19 = 0LL;
    (**v15)(v15, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v19);
    v6 = v19;
    v7 = v19;
  }
  else
  {
    v6 = 0LL;
    v7 = 0LL;
  }
  v19 = v6;
  v8 = *a2;
  v16 = 0;
  v17 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
  if ( v9 < 0 )
    winrt::throw_hresult((unsigned int)v9, &v16);
  if ( v7 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v19);
  if ( v5 )
  {
    v19 = 0LL;
    (**v5)(v5, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v19);
    v10 = v19;
    v11 = v19;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
  }
  v19 = v10;
  v12 = *a2;
  v16 = 0;
  v17 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
  if ( v13 < 0 )
    winrt::throw_hresult((unsigned int)v13, &v16);
  if ( v11 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v19);
  v19 = 10000 * v3;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    a2,
    &v19);
  if ( v5 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v15);
  return a2;
}
