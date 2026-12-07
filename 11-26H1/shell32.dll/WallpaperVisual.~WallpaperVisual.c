/*
 * XREFs of ??1WallpaperVisual@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VWallpaperVisual@@@std@@EEAAXXZ
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall WallpaperVisual::~WallpaperVisual(WallpaperVisual *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WallpaperVisual *)((char *)this + 8));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(this);
}
