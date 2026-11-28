/*
 * XREFs of ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F24FC
 * Callers:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x1800F5000 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 *     ?UpdateVisuals@CWallpaperWindow@@IEAAXXZ @ 0x180216368 (-UpdateVisuals@CWallpaperWindow@@IEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  int v8; // [rsp+28h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF

  v11 = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    v10 = 0LL;
    v4 = (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IContainerVisual>, &v10);
    v5 = v10;
  }
  else
  {
    v4 = 0;
    v10 = 0LL;
    v5 = 0LL;
  }
  v8 = 0;
  v9 = 0LL;
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4, &v8);
  v8 = 0;
  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v11);
  if ( v6 < 0 )
    winrt::throw_hresult((unsigned int)v6, &v8);
  winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v10);
  *a2 = v11;
  return a2;
}
