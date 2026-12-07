/*
 * XREFs of ?Root@?$consume_Windows_UI_Composition_ICompositionTarget@UDesktopWindowTarget@Desktop@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z
 * Callers:
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionTarget<winrt::Windows::UI::Composition::Desktop::DesktopWindowTarget>::Root(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  signed int v5; // eax
  signed int v6; // eax
  __int64 v7; // r8
  unsigned int v9; // [rsp+20h] [rbp-30h] BYREF
  __int128 v10; // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF

  v4 = *a1;
  if ( v4 )
  {
    v11 = 0LL;
    v5 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v4)(
           v4,
           &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionTarget>,
           &v11);
    v4 = v11;
  }
  else
  {
    v5 = 0;
    v11 = 0LL;
  }
  v9 = 0;
  v10 = 0LL;
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, &v9, a3);
  }
  v9 = 0;
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, *a2);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6, &v9, v7);
  }
  return winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v11);
}
