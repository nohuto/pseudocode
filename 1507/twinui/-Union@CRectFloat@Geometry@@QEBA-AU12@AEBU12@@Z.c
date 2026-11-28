/*
 * XREFs of ?Union@CRectFloat@Geometry@@QEBA?AU12@AEBU12@@Z @ 0x1802EB574
 * Callers:
 *     ?_CalculateClippingScaleFactorsMaximum@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z @ 0x1802EB7D8 (-_CalculateClippingScaleFactorsMaximum@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z.c)
 *     ?_RecalculateClippingScaleFactors@CGridTower@@AEAAJXZ @ 0x1802EBCB0 (-_RecalculateClippingScaleFactors@CGridTower@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

float *__fastcall Geometry::CRectFloat::Union(float *a1, float *a2, float *a3)
{
  float v3; // xmm3_4
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm0_4
  float *result; // rax

  v3 = a1[3];
  if ( v3 <= a3[3] )
    v3 = a3[3];
  v4 = a1[2];
  if ( v4 <= a3[2] )
    v4 = a3[2];
  v5 = a1[1];
  if ( a3[1] <= v5 )
    v5 = a3[1];
  v6 = *a1;
  if ( *a3 <= *a1 )
    v6 = *a3;
  *a2 = v6;
  result = a2;
  a2[1] = v5;
  a2[2] = v4;
  a2[3] = v3;
  return result;
}
