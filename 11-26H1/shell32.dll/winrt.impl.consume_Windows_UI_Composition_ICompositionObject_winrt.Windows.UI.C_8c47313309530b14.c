/*
 * XREFs of ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::Compositor(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  signed int v5; // eax
  signed int v6; // eax
  __int64 v7; // r8
  unsigned int v9; // [rsp+28h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF

  v12 = 0LL;
  v4 = *a1;
  if ( v4 )
  {
    v11 = 0LL;
    v5 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v4)(
           v4,
           &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>,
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
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v12);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6, &v9, v7);
  }
  winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v11);
  *a2 = v12;
  return a2;
}
