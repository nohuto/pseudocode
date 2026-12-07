/*
 * XREFs of ??1CAPTURE_FILTERED_WINDOW@CCaptureManager@@QEAA@XZ
 * Callers:
 *     _CCaptureManager::_AddRemoveWindowToFilteredDisplayCapture_::_1_::dtor$1
 *     _CCaptureManager::AddRemoveWindowToFilteredDisplayCapture_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CCaptureManager::CAPTURE_FILTERED_WINDOW::~CAPTURE_FILTERED_WINDOW(CBaseObject **this)
{
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(this + 1);
}
