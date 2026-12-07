/*
 * XREFs of ??1CRectangleVisual@@UEAA@XZ
 * Callers:
 *     ??1CAnimatedTransitionVisual@@MEAA@XZ
 *     ??1CBorderSprite@@UEAA@XZ
 *     ??1CButtonGlyph@@MEAA@XZ
 *     ??1CDesktopThumbnailCVIVisual@@MEAA@XZ
 *     ??1CDisplayAnimatedVisual@@MEAA@XZ
 *     ??1CGlobalTimeTrackVisual@@MEAA@XZ
 *     ??1CIconicAnimatedVisual@@MEAA@XZ
 *     ??1CSolidRectangleVisual@@UEAA@XZ
 *     ??1CTouchVisual@@MEAA@XZ
 *     ??1CTransitionWindowSnapshot@@MEAA@XZ
 *     ??_ECNineGridVisual@@UEAAPEAXI@Z
 *     ??_GCSolidRectangleVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CContainerVisual@@MEAA@XZ
 */

void __fastcall CRectangleVisual::~CRectangleVisual(CBaseObject **this)
{
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 23);
  CContainerVisual::~CContainerVisual((CContainerVisual *)this);
}
