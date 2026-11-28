/*
 * XREFs of ?_ShouldRecalculateClippingScaleFactors@CGridTower@@AEAA_NXZ @ 0x1802EBEB8
 * Callers:
 *     ?_CalculateClippingRect@CGridTower@@AEAAJPEAUPVLAnimationClip@DirectUI@@@Z @ 0x1802EB72C (-_CalculateClippingRect@CGridTower@@AEAAJPEAUPVLAnimationClip@DirectUI@@@Z.c)
 * Callees:
 *     ?_HasNonRearrangingChildren@CGridTower@@AEAA_NXZ @ 0x1802EBB24 (-_HasNonRearrangingChildren@CGridTower@@AEAA_NXZ.c)
 */

char __fastcall CGridTower::_ShouldRecalculateClippingScaleFactors(CGridTower *this)
{
  char v1; // di

  v1 = 0;
  if ( *((_DWORD *)this + 68)
    && !*((_BYTE *)this + 265)
    && (*((_DWORD *)this + 69)
     || CGridTower::_HasNonRearrangingChildren(this)
     || *((float *)this + 82) == *((float *)this + 84)
     && *((float *)this + 83) == *((float *)this + 85)
     && (int)DirectUI::Element::GetWidth(this) > 0
     && (int)DirectUI::Element::GetHeight(this) > 0) )
  {
    return 1;
  }
  return v1;
}
