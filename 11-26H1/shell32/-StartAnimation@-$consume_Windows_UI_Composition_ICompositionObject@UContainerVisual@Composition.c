/*
 * XREFs of ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z @ 0x1802173B0
 * Callers:
 *     ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180216F80 (-FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ @ 0x1802171A4 (-RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::ContainerVisual>::StartAnimation(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  int v9; // [rsp+20h] [rbp-30h] BYREF
  __int128 v10; // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF

  v5 = *a1;
  if ( v5 )
  {
    v11 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v5)(
           v5,
           &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>,
           &v11);
    v5 = v11;
  }
  else
  {
    v6 = 0;
    v11 = 0LL;
  }
  v9 = 0;
  v10 = 0LL;
  if ( v6 < 0 )
    winrt::throw_hresult((unsigned int)v6, &v9);
  v9 = 0;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 72LL))(v5, *a2, *a3);
  if ( v7 < 0 )
    winrt::throw_hresult((unsigned int)v7, &v9);
  return winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v11);
}
