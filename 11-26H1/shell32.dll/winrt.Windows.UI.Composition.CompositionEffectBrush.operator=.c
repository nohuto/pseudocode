/*
 * XREFs of ??4CompositionEffectBrush@Composition@UI@Windows@winrt@@QEAAAEAU01234@AEBU01234@@Z
 * Callers:
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 */

__int64 *__fastcall winrt::Windows::UI::Composition::CompositionEffectBrush::operator=(__int64 *a1, __int64 *a2)
{
  if ( a1 != a2 )
  {
    if ( *a1 )
    {
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(a1);
    }
    *a1 = *a2;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(a1);
  }
  return a1;
}
