/*
 * XREFs of ?Offset@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z @ 0x1800F3608
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z @ 0x1800F2FAC (--0WallpaperVisual@@QEAA@AEBUtagRECT@@V-$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretc.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Offset(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  __int128 v8; // [rsp+28h] [rbp-48h]
  int v9; // [rsp+40h] [rbp-30h] BYREF
  __int128 v10; // [rsp+48h] [rbp-28h]
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF

  v3 = *a1;
  if ( v3 )
  {
    v11 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v3)(
           v3,
           &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>,
           &v11);
    v3 = v11;
  }
  else
  {
    v4 = 0;
    v11 = 0LL;
  }
  LODWORD(v7) = 0;
  v8 = 0LL;
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4, &v7);
  v9 = 0;
  v10 = 0LL;
  v7 = *a2;
  LODWORD(v8) = *((_DWORD *)a2 + 2);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 168LL))(v3, &v7);
  if ( v5 < 0 )
    winrt::throw_hresult((unsigned int)v5, &v9);
  return winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v11);
}
