/*
 * XREFs of ?Opacity@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 * Callers:
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ContainerVisual>::Opacity(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  signed int v4; // eax
  signed int v5; // eax
  __int64 v6; // r8
  unsigned int v8; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+28h] [rbp-38h]
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF

  v3 = *a1;
  if ( v3 )
  {
    v10 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v3)(
           v3,
           &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>,
           &v10);
    v3 = v10;
  }
  else
  {
    v4 = 0;
    v10 = 0LL;
  }
  v8 = 0;
  v9 = 0LL;
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4, &v8, a3);
  }
  v8 = 0;
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 184LL))(v3);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, &v8, v6);
  }
  return winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v10);
}
