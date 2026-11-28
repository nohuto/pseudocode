/*
 * XREFs of ?ConvertHSBtoRGB@CColorizationColor@@CA?BVCRGBColor@@AEBVCHSBColor@@@Z @ 0x1805901A0
 * Callers:
 *     ??0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z @ 0x18059015C (--0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z.c)
 * Callees:
 *     floor @ 0x1802ABA90 (floor.c)
 */

double *__fastcall CColorizationColor::ConvertHSBtoRGB(double *a1, double *a2)
{
  double v3; // xmm7_8
  double v4; // xmm8_8
  double v5; // xmm9_8
  double v6; // xmm0_8
  double v7; // xmm6_8
  int v8; // ecx
  double v9; // xmm6_8
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  double *result; // rax

  v3 = a2[2];
  v4 = 0.0;
  v5 = a2[1];
  if ( v5 == 0.0 )
  {
    v4 = a2[2];
    v6 = v4;
    goto LABEL_17;
  }
  v7 = *a2 / 60.0;
  v8 = (int)floor(v7);
  v9 = v7 - (double)v8;
  if ( !v8 )
  {
    v4 = v3;
    v6 = (1.0 - (1.0 - v9) * v5) * v3;
    goto LABEL_16;
  }
  v10 = v8 - 1;
  if ( !v10 )
  {
    v4 = (1.0 - v9 * v5) * v3;
    v6 = v3;
LABEL_16:
    v3 = (1.0 - v5) * v3;
    goto LABEL_17;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v4 = v3;
          v6 = (1.0 - v5) * v3;
          v3 = (1.0 - v9 * v5) * v3;
        }
        else
        {
          v6 = 0.0;
          v3 = 0.0;
        }
      }
      else
      {
        v4 = (1.0 - (1.0 - v9) * v5) * v3;
        v6 = (1.0 - v5) * v3;
      }
    }
    else
    {
      v4 = (1.0 - v5) * v3;
      v6 = (1.0 - v9 * v5) * v3;
    }
  }
  else
  {
    v6 = v3;
    v4 = (1.0 - v5) * v3;
    v3 = (1.0 - (1.0 - v9) * v5) * v3;
  }
LABEL_17:
  result = a1;
  *a1 = v4;
  a1[2] = v3;
  a1[1] = v6;
  return result;
}
