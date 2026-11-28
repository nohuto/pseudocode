/*
 * XREFs of ?ConvertRGBtoHSB@CColorizationColor@@CA?BVCHSBColor@@AEBVCRGBColor@@@Z @ 0x1801D9538
 * Callers:
 *     ?GetHSBColor@CColorizationColor@@QEBA?BVCHSBColor@@XZ @ 0x1805902D8 (-GetHSBColor@CColorizationColor@@QEBA-BVCHSBColor@@XZ.c)
 * Callees:
 *     <none>
 */

double *__fastcall CColorizationColor::ConvertRGBtoHSB(double *a1, double *a2)
{
  double v2; // xmm5_8
  double v3; // xmm0_8
  double v4; // xmm1_8
  double v5; // xmm3_8
  double v6; // xmm2_8
  double v7; // xmm3_8
  double v8; // xmm0_8
  double v9; // xmm0_8
  double *result; // rax

  v2 = *a2;
  v3 = a2[1];
  v4 = fmax(fmax(*a2, v3), a2[2]);
  v5 = fmin(fmin(*a2, v3), a2[2]);
  if ( v4 == 0.0 || (v6 = v4 - v5, v4 - v5 == 0.0) )
  {
    v7 = 0.0;
    v8 = 0.0;
  }
  else
  {
    v7 = v6 / v4;
    if ( v2 == v4 )
    {
      v8 = (v3 - a2[2]) / v6;
    }
    else if ( v3 == v4 )
    {
      v8 = (a2[2] - v2) / v6 + 2.0;
    }
    else
    {
      v8 = (v2 - v3) / v6 + 4.0;
    }
  }
  v9 = v8 * 60.0;
  if ( v9 < 0.0 )
    v9 = v9 + 360.0;
  *a1 = v9;
  result = a1;
  a1[1] = v7;
  a1[2] = v4;
  return result;
}
