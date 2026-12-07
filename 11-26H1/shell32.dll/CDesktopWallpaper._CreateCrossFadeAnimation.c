/*
 * XREFs of ?_CreateCrossFadeAnimation@CDesktopWallpaper@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@K@Z
 * Callers:
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 * Callees:
 *     ?CreateLinearEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall CDesktopWallpaper::_CreateCrossFadeAnimation(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 v3; // r14
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rbx
  __int64 v6; // r9
  __int64 v7; // rsi
  __int64 v8; // rcx
  signed int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rsi
  __int64 v13; // rcx
  signed int v14; // eax
  __int64 v15; // r8
  void (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-30h] BYREF
  __int128 v19; // [rsp+48h] [rbp-28h]
  __int64 *v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h] BYREF

  v3 = a3;
  v20 = a2;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    (__int64 *)(CDesktopWallpaper::s_sharedComposition + 16),
    a2);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateLinearEasingFunction(
    (__int64 *)(CDesktopWallpaper::s_sharedComposition + 16),
    &v17);
  v5 = v17;
  if ( v17 )
  {
    v21 = 0LL;
    (**v17)(v17, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v21);
    v6 = v21;
    v7 = v21;
  }
  else
  {
    v6 = 0LL;
    v7 = 0LL;
  }
  v21 = v6;
  v8 = *a2;
  v18 = 0;
  v19 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9, &v18, v10);
  }
  if ( v7 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v21);
  }
  if ( v5 )
  {
    v21 = 0LL;
    (**v5)(v5, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v21);
    v11 = v21;
    v12 = v21;
  }
  else
  {
    v11 = 0LL;
    v12 = 0LL;
  }
  v21 = v11;
  v13 = *a2;
  v18 = 0;
  v19 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
  if ( v14 < 0 )
  {
    winrt::throw_hresult(v14, &v18, v15);
  }
  if ( v12 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v21);
  }
  v21 = 10000 * v3;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    a2,
    &v21,
    v15);
  if ( v5 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v17);
  }
  return a2;
}
