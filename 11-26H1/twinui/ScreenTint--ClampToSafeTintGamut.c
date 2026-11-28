/*
 * XREFs of ScreenTint::ClampToSafeTintGamut @ 0x1803AD1EC
 * Callers:
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ @ 0x1803AD654 (-UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ScreenTint::ClampToSafeTintGamut(float *a1, float *a2, float *a3)
{
  float v3; // xmm5_4
  float v4; // xmm3_4
  float v5; // xmm4_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm5_4

  v3 = (float)((float)(*a2 * 0.71520001) + (float)(*a1 * 0.21259999)) + (float)(*a3 * 0.0722);
  if ( v3 <= 0.0 || v3 >= 0.30000001 )
  {
    v4 = *a1;
    v5 = *a2;
    v6 = *a3;
    if ( v3 <= 0.80000001 )
      goto LABEL_7;
    v4 = (float)(0.80000001 / v3) * *a1;
    v5 = (float)(0.80000001 / v3) * *a2;
    v6 = (float)(0.80000001 / v3) * *a3;
  }
  else
  {
    v4 = fminf((float)(0.30000001 / v3) * *a1, 1.0);
    v5 = fminf((float)(0.30000001 / v3) * *a2, 1.0);
    v6 = fminf((float)(0.30000001 / v3) * *a3, 1.0);
  }
  *a3 = v6;
  *a2 = v5;
  *a1 = v4;
LABEL_7:
  v7 = fmaxf(fmaxf(v4, v5), v6) - fminf(fminf(v4, v5), v6);
  v8 = (float)((float)(v5 + v4) + v6) / 3.0;
  if ( v7 <= 0.40000001 )
  {
    if ( v7 > 0.0 && v7 < 0.050000001 )
    {
      *a1 = fmaxf(0.0, fminf(1.0, (float)((float)(v4 - v8) * (float)(0.050000001 / v7)) + v8));
      *a2 = fmaxf(0.0, fminf(1.0, (float)((float)(v5 - v8) * (float)(0.050000001 / v7)) + v8));
      *a3 = fmaxf(0.0, fminf(1.0, (float)((float)(v6 - v8) * (float)(0.050000001 / v7)) + v8));
    }
  }
  else
  {
    *a1 = (float)((float)(v4 - v8) * (float)(0.40000001 / v7)) + v8;
    *a2 = (float)((float)(v5 - v8) * (float)(0.40000001 / v7)) + v8;
    *a3 = (float)((float)(v6 - v8) * (float)(0.40000001 / v7)) + v8;
  }
}
