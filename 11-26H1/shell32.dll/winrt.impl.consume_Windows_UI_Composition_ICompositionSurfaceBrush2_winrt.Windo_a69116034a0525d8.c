/*
 * XREFs of ?TransformMatrix@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush2@UCompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3x2@Numerics@Foundation@Windows@3@@Z
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush2<winrt::Windows::UI::Composition::CompositionSurfaceBrush>::TransformMatrix(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  signed int v5; // eax
  __int64 v6; // rcx
  signed int v7; // eax
  __int64 v8; // r8
  _BYTE v10[24]; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF

  v4 = *a1;
  if ( v4 )
  {
    v13 = 0LL;
    v5 = (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurfaceBrush2>, &v13);
    v6 = v13;
  }
  else
  {
    v5 = 0;
    v13 = 0LL;
    v6 = 0LL;
  }
  *(_DWORD *)v10 = 0;
  *(_OWORD *)&v10[8] = 0LL;
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, (unsigned int *)v10, a3);
  }
  v11 = 0;
  v12 = 0LL;
  *(_OWORD *)v10 = *(_OWORD *)a2;
  *(_QWORD *)&v10[16] = *(_QWORD *)(a2 + 16);
  v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 152LL))(v6, v10);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v11, v8);
  }
  return winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v13);
}
