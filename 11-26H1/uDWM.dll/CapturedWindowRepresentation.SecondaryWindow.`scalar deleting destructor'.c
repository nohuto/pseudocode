/*
 * XREFs of ??_GSecondaryWindow@CapturedWindowRepresentation@@QEAAPEAXI@Z
 * Callers:
 *     ??1CapturedWindowRepresentation@@MEAA@XZ
 *     ?ForceRemoveSecondaryWindow@CapturedWindowRepresentation@@QEAAJPEAVCWindowData@@@Z
 *     ?ReevaluateSecondaryWindow@CapturedWindowRepresentation@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 */

CBaseObject **__fastcall CapturedWindowRepresentation::SecondaryWindow::`scalar deleting destructor'(
        CBaseObject **this)
{
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(this + 1);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
