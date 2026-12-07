/*
 * XREFs of ??1CAccentAcrylicBlurBehind@@UEAA@XZ
 * Callers:
 *     ??_ECAccentAcrylicBlurBehind@@UEAAPEAXI@Z
 * Callees:
 *     ??1CContainerVisual@@MEAA@XZ
 *     ??1CGraphicsResourceOwner@@IEAA@XZ
 */

void __fastcall CAccentAcrylicBlurBehind::~CAccentAcrylicBlurBehind(
        CAccentAcrylicBlurBehind *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  CGraphicsResourceOwner::~CGraphicsResourceOwner((CAccentAcrylicBlurBehind *)((char *)this + 184), a2, a3, a4);
  CContainerVisual::~CContainerVisual(this);
}
