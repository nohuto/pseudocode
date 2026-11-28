/*
 * XREFs of ?Stretch@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionStretch@Composition@UI@Windows@3@@Z @ 0x1800F36E4
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z @ 0x1800F2FAC (--0WallpaperVisual@@QEAA@AEBUtagRECT@@V-$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretc.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::Stretch(
        __int64 *a1,
        unsigned int *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]

  v2 = *a1;
  v3 = *a2;
  v5 = 0;
  v6 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 88LL))(v2, v3);
  if ( (int)result < 0 )
    winrt::throw_hresult((unsigned int)result, &v5);
  return result;
}
