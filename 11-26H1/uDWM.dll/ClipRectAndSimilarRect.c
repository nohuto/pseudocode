/*
 * XREFs of ?ClipRectAndSimilarRect@@YAXAEBUtagRECT@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 * Callers:
 *     ?Generate@CNineGridImagePrimitive@@UEAAJPEBUtagRECT@@@Z
 * Callees:
 *     ?Height@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 *     ?Width@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 */

void __fastcall ClipRectAndSimilarRect(__int64 a1, float *a2)
{
  __int64 v2; // rcx
  int *v3; // rax
  float *v4; // rdx
  float *v5; // rcx
  float v6; // xmm10_4
  float v7; // xmm9_4
  float v8; // xmm8_4
  float v9; // xmm7_4
  __int64 v10; // rcx
  float v11; // xmm6_4
  float *v12; // r8
  float v13; // xmm2_4
  __int64 v14; // rcx
  float v15; // xmm0_4
  float *v16; // rdx
  float v17; // xmm5_4
  float *v18; // r8
  float v19; // xmm3_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm5_4
  __int64 v23; // r8
  float v24; // xmm0_4
  float v25; // xmm4_4
  __int64 v26; // r8
  float *v27; // rdx
  float v28[4]; // [rsp+20h] [rbp-68h] BYREF

  if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Width(a2) > 0.0
    && TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Height(v2) > 0.0 )
  {
    v6 = fmaxf((float)*v3, *v4);
    v7 = fmaxf((float)v3[1], v4[1]);
    v8 = fminf((float)v3[2], v4[2]);
    v9 = fminf((float)v3[3], v4[3]);
    v28[0] = v6;
    v28[1] = v7;
    v28[2] = v8;
    v28[3] = v9;
    TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Width(v5);
    v11 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Height(v10);
    v13 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Width(v12);
    v15 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Height(v14);
    v19 = (float)((float)((float)(v6 - *v16) * v13) / v17) + *v18;
    *v18 = v19;
    v20 = (float)((float)((float)(v7 - v16[1]) * v15) / v11) + v18[1];
    v18[1] = v20;
    v21 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Width(v28);
    *(float *)(v23 + 8) = (float)((float)(v21 * v13) / v22) + v19;
    v24 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Height((__int64)v28);
    *(float *)(v26 + 12) = (float)((float)(v24 * v25) / v11) + v20;
    *v27 = v6;
    v27[1] = v7;
    v27[2] = v8;
    v27[3] = v9;
  }
}
