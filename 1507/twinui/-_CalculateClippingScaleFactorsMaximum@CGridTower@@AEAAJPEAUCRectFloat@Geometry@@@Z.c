/*
 * XREFs of ?_CalculateClippingScaleFactorsMaximum@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z @ 0x1802EB7D8
 * Callers:
 *     ?_RecalculateClippingScaleFactors@CGridTower@@AEAAJXZ @ 0x1802EBCB0 (-_RecalculateClippingScaleFactors@CGridTower@@AEAAJXZ.c)
 * Callees:
 *     ?Union@CRectFloat@Geometry@@QEBA?AU12@AEBU12@@Z @ 0x1802EB574 (-Union@CRectFloat@Geometry@@QEBA-AU12@AEBU12@@Z.c)
 *     ?_CalculateClippingScaleFactorsMaximumScaled@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z @ 0x1802EB854 (-_CalculateClippingScaleFactorsMaximumScaled@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z.c)
 *     ?_CalculateClippingScaleFactorsMaximumUnscaled@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z @ 0x1802EB934 (-_CalculateClippingScaleFactorsMaximumUnscaled@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z.c)
 */

__int64 __fastcall CGridTower::_CalculateClippingScaleFactorsMaximum(CGridTower *this, struct Geometry::CRectFloat *a2)
{
  int v4; // r9d
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF
  float v8[6]; // [rsp+40h] [rbp-18h] BYREF

  v7[0] = 0LL;
  v7[1] = 0LL;
  v6[0] = 0LL;
  v6[1] = 0LL;
  v4 = CGridTower::_CalculateClippingScaleFactorsMaximumUnscaled(this, (struct Geometry::CRectFloat *)v7);
  if ( v4 >= 0 )
  {
    v4 = CGridTower::_CalculateClippingScaleFactorsMaximumScaled(this, (struct Geometry::CRectFloat *)v6);
    if ( v4 >= 0 )
    {
      Geometry::CRectFloat::Union((float *)v7, v8, (float *)v6);
      *(_OWORD *)a2 = *(_OWORD *)v8;
    }
  }
  return (unsigned int)v4;
}
