/*
 * XREFs of ?_TryLerp@Filters@ColorFiltering@@YA_NKKKAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x1803ACFF4
 * Callers:
 *     ?_GetAppearance@Filters@ColorFiltering@@YA?AU_MAGN_COLOR_TRANSFORM@@KAEBU3@000000000@Z @ 0x1803ACCF8 (-_GetAppearance@Filters@ColorFiltering@@YA-AU_MAGN_COLOR_TRANSFORM@@KAEBU3@000000000@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ColorFiltering::Filters::_TryLerp(
        ColorFiltering::Filters *this,
        unsigned int a2,
        unsigned int a3,
        float *a4,
        const struct _MAGN_COLOR_TRANSFORM *a5,
        const struct _MAGN_COLOR_TRANSFORM *a6)
{
  float v6; // xmm2_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm0_4

  if ( (unsigned int)this < a2 || (unsigned int)this > a3 )
    return 0;
  v6 = (float)(int)((_DWORD)this - a2) / (float)(int)(a3 - a2);
  v7 = (float)((float)(*(float *)a5 - *a4) * v6) + *a4;
  *((float *)a6 + 2) = (float)((float)(*((float *)a5 + 2) - a4[2]) * v6) + a4[2];
  v8 = *((float *)a5 + 6) - a4[6];
  *(float *)a6 = v7;
  v9 = (float)((float)(*((float *)a5 + 1) - a4[1]) * v6) + a4[1];
  *((float *)a6 + 6) = (float)(v8 * v6) + a4[6];
  v10 = *((float *)a5 + 10) - a4[10];
  *((float *)a6 + 1) = v9;
  v11 = (float)((float)(*((float *)a5 + 5) - a4[5]) * v6) + a4[5];
  *((float *)a6 + 10) = (float)(v10 * v6) + a4[10];
  v12 = *((float *)a5 + 12) - a4[12];
  *((float *)a6 + 5) = v11;
  v13 = (float)((float)(*((float *)a5 + 7) - a4[7]) * v6) + a4[7];
  *((float *)a6 + 12) = (float)(v12 * v6) + a4[12];
  *((float *)a6 + 7) = v13;
  *((float *)a6 + 11) = (float)((float)(*((float *)a5 + 11) - a4[11]) * v6) + a4[11];
  return 1;
}
