/*
 * XREFs of ?Opacity@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z @ 0x180224B88
 * Callers:
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z @ 0x1800F2CD0 (-Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x1801D152C (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ContainerVisual>::Opacity(
        __int64 *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v3; // eax
  int v5; // [rsp+20h] [rbp-40h] BYREF
  __int128 v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF

  v1 = *a1;
  if ( v1 )
  {
    v7 = 0LL;
    v2 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v1)(
           v1,
           &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>,
           &v7);
    v1 = v7;
  }
  else
  {
    v2 = 0;
    v7 = 0LL;
  }
  v5 = 0;
  v6 = 0LL;
  if ( v2 < 0 )
    winrt::throw_hresult((unsigned int)v2, &v5);
  v5 = 0;
  v6 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 184LL))(v1);
  if ( v3 < 0 )
    winrt::throw_hresult((unsigned int)v3, &v5);
  return winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v7);
}
