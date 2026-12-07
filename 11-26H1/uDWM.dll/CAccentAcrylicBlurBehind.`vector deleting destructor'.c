/*
 * XREFs of ??_ECAccentAcrylicBlurBehind@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccentAcrylicBlurBehind@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CAccentAcrylicBlurBehind *__fastcall CAccentAcrylicBlurBehind::`vector deleting destructor'(
        CAccentAcrylicBlurBehind *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // di

  v4 = a2;
  CAccentAcrylicBlurBehind::~CAccentAcrylicBlurBehind(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    if ( (v4 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0xE8);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
