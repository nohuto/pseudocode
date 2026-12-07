/*
 * XREFs of ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 * Callers:
 *     ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z
 *     ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::ContainerVisual>::StartAnimation(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rcx
  signed int v6; // eax
  signed int v7; // eax
  __int64 v8; // r8
  unsigned int v10; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF

  v5 = *a1;
  if ( v5 )
  {
    v12 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v5)(
           v5,
           &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>,
           &v12);
    v5 = v12;
  }
  else
  {
    v6 = 0;
    v12 = 0LL;
  }
  v10 = 0;
  v11 = 0LL;
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6, &v10, (__int64)a3);
  }
  v10 = 0;
  v11 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 72LL))(v5, *a2, *a3);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v10, v8);
  }
  return winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v12);
}
