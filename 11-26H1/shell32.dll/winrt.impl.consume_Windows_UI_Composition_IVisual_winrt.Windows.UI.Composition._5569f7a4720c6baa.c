/*
 * XREFs of ?Offset@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Offset(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  signed int v5; // eax
  signed int v6; // eax
  __int64 v7; // r8
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  __int128 v10; // [rsp+28h] [rbp-48h]
  unsigned int v11; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF

  v4 = *a1;
  if ( v4 )
  {
    v13 = 0LL;
    v5 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v4)(
           v4,
           &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>,
           &v13);
    v4 = v13;
  }
  else
  {
    v5 = 0;
    v13 = 0LL;
  }
  LODWORD(v9) = 0;
  v10 = 0LL;
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, (unsigned int *)&v9, a3);
  }
  v11 = 0;
  v12 = 0LL;
  v9 = *a2;
  LODWORD(v10) = *((_DWORD *)a2 + 2);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 168LL))(v4, &v9);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6, &v11, v7);
  }
  return winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v13);
}
