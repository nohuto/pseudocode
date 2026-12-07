/*
 * XREFs of ??1CContainerVisual@@MEAA@XZ
 * Callers:
 *     ??1CAccent@@MEAA@XZ
 *     ??1CAccentAcrylicBlurBehind@@UEAA@XZ
 *     ??1CAcrylicSheet@@EEAA@XZ
 *     ??1CButton@@MEAA@XZ
 *     ??1CCaptureBorderVisual@@UEAA@XZ
 *     ??1CDesktopThumbnailBase@@MEAA@XZ
 *     ??1CDWriteText@@UEAA@XZ
 *     ??1CFindMyMouseVisual@@UEAA@XZ
 *     ??1CImmersiveWindowIconic@@MEAA@XZ
 *     ??1CLegacyNonClientBackground@@UEAA@XZ
 *     ??1CLivePreview@@MEAA@XZ
 *     ??1CPrimitiveGroupVisual@@MEAA@XZ
 *     ??1CProjectionBorderVisual@@UEAA@XZ
 *     ??1CProjectionBorderVisualShim@@UEAA@XZ
 *     ??1CRectangleVisual@@UEAA@XZ
 *     ??1CSystemBackdropVisual@@UEAA@XZ
 *     ??1CTopLevelWindow3D@@MEAA@XZ
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ??1CWindowBorder@@UEAA@XZ
 *     ??_ECIconicSprite@@UEAAPEAXI@Z
 *     ??_GCContainerVisual@@MEAAPEAXI@Z
 *     ??_GCWindowBackgroundTreatmentVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 *     ??1VisualCollection@@QEAA@XZ
 *     ?Destroy@CContainerVisual@@IEAAXXZ
 */

void __fastcall CContainerVisual::~CContainerVisual(CContainerVisual *this)
{
  *(_QWORD *)this = &CContainerVisual::`vftable';
  CContainerVisual::Destroy(this);
  VisualCollection::~VisualCollection((CContainerVisual *)((char *)this + 136));
  CVisual::~CVisual(this);
}
