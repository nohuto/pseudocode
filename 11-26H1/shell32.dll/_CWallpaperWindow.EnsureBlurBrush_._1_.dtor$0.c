/*
 * XREFs of _CWallpaperWindow::EnsureBlurBrush_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 */

void __fastcall CWallpaperWindow::EnsureBlurBrush_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 88) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 88) &= ~1u;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a2 + 96));
  }
}
