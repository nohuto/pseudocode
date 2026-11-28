/*
 * XREFs of ??1WallpaperSurface@@QEAA@XZ @ 0x1802237E8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VWallpaperSurface@@@std@@EEAAXXZ @ 0x180502C50 (-_Destroy@-$_Ref_count_obj2@VWallpaperSurface@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall WallpaperSurface::~WallpaperSurface(WallpaperSurface *this)
{
  std::_Ref_count_base *v2; // rcx

  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WallpaperSurface *)((char *)this + 40));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WallpaperSurface *)((char *)this + 32));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WallpaperSurface *)((char *)this + 16));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
