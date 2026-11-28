/*
 * XREFs of ?ConvertRGBtoHSB@CColorizationColor@@CA?BVCHSBColor@@AEBVCRGBColor@@@Z @ 0x180592C3C
 * Callers:
 *     ?GetHSBColor@CColorizationColor@@QEBA?BVCHSBColor@@XZ @ 0x180592D70 (-GetHSBColor@CColorizationColor@@QEBA-BVCHSBColor@@XZ.c)
 * Callees:
 *     <none>
 */

double *__fastcall CColorizationColor::ConvertRGBtoHSB(double *a1, double *a2)
{
  double v2; // xmm1_8
  double v3; // xmm0_8
  double v4; // xmm3_8
  double v5; // xmm2_8
  double v6; // xmm5_8
  double v7; // xmm2_8
  double v8; // xmm2_8
  double v9; // xmm4_8
  double v10; // xmm6_8
  double v11; // xmm0_8
  double v12; // xmm0_8
  double *result; // rax

  v2 = *a2;
  v3 = a2[1];
  v4 = a2[2];
  if ( v3 <= *a2 )
    v5 = a2[1];
  else
    v5 = *a2;
  if ( v4 <= v5 )
  {
    v6 = a2[2];
  }
  else if ( v3 <= v2 )
  {
    v6 = a2[1];
  }
  else
  {
    v6 = *a2;
  }
  if ( v2 <= v3 )
    v7 = a2[1];
  else
    v7 = *a2;
  if ( v7 <= v4 )
  {
    v8 = a2[2];
  }
  else if ( v2 <= v3 )
  {
    v8 = a2[1];
  }
  else
  {
    v8 = *a2;
  }
  v9 = v8 - v6;
  if ( v8 == 0.0 || v9 == 0.0 )
  {
    v10 = 0.0;
    v11 = 0.0;
  }
  else
  {
    v10 = v9 / v8;
    if ( v2 == v8 )
    {
      v11 = (v3 - v4) / v9;
    }
    else if ( v3 == v8 )
    {
      v11 = (v4 - v2) / v9 + 2.0;
    }
    else
    {
      v11 = (v2 - v3) / v9 + 4.0;
    }
  }
  v12 = v11 * 60.0;
  if ( v12 < 0.0 )
    v12 = v12 + 360.0;
  a1[1] = v10;
  result = a1;
  *a1 = v12;
  a1[2] = v8;
  return result;
}
