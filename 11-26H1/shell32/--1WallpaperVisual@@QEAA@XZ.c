/*
 * XREFs of ??1WallpaperVisual@@QEAA@XZ @ 0x1804FEE2C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VWallpaperVisual@@@std@@EEAAXXZ @ 0x180502C60 (-_Destroy@-$_Ref_count_obj2@VWallpaperVisual@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall WallpaperVisual::~WallpaperVisual(WallpaperVisual *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WallpaperVisual *)((char *)this + 8));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(this);
}
