/*
 * XREFs of ?AdjustFullscreenGammaRamp@ADAPTER_DISPLAY@@QEAAJPEBUDXGK_GAMMA_RAMP@@PEAU2@PEAUDXGK_GAMMA_ADJUSTMENT@@@Z
 * Callers:
 *     ?GetDxgiGammaRamp@ADAPTER_DISPLAY@@QEAAJIPEAPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callees:
 *     ?ScaleAndOffset@@YAGGMM@Z
 *     ?ScaleAndOffset@@YAMMMMMM@Z
 */

__int64 __fastcall ADAPTER_DISPLAY::AdjustFullscreenGammaRamp(
        ADAPTER_DISPLAY *this,
        const struct DXGK_GAMMA_RAMP *a2,
        struct DXGK_GAMMA_RAMP *a3,
        struct DXGK_GAMMA_ADJUSTMENT *a4)
{
  float *v4; // r10
  __int64 v5; // r9
  __int64 v6; // r8
  float v7; // xmm4_4
  float v8; // xmm0_4
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // r8
  float v13; // xmm4_4
  float v14; // xmm0_4
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // r8
  float v19; // xmm4_4
  float v20; // xmm0_4
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v25; // rbx
  __int64 v26; // r8
  unsigned __int16 i; // dx
  float v28; // xmm2_4
  float v29; // xmm1_4
  unsigned __int16 v30; // ax
  __int64 v31; // r11
  __int64 v32; // r10
  __int64 v33; // r8
  unsigned __int16 v34; // ax
  __int64 v35; // r10
  __int64 v36; // r11
  __int64 v37; // r8
  unsigned __int16 v38; // di
  unsigned __int16 v39; // ax
  __int64 v40; // r11
  __int64 v41; // r10
  unsigned __int16 v42; // ax
  __int64 v43; // r11
  unsigned __int16 v44; // ax
  __int64 v45; // r11
  __int16 v46; // dx

  v4 = (float *)a4;
  if ( *((_DWORD *)a3 + 4) == 2 )
  {
    if ( !a2 || *((_DWORD *)a2 + 4) == 2 )
    {
      v25 = *((_QWORD *)a3 + 4);
      if ( a2 )
      {
        v26 = *((_QWORD *)a2 + 4);
      }
      else
      {
        v26 = 0LL;
      }
      for ( i = 0; i < 0x100u; i = v46 + 1 )
      {
        v28 = v4[3];
        v29 = *v4;
        if ( v26 )
        {
          v30 = ScaleAndOffset(*(_WORD *)(v26 + 2LL * i), v29, v28);
          *(_WORD *)(v25 + 2 * v31) = v30;
          v34 = ScaleAndOffset(*(_WORD *)(v33 + 2 * v31 + 512), *(float *)(v32 + 4), *(float *)(v32 + 12));
          *(_WORD *)(v25 + 2 * v36 + 512) = v34;
          v38 = *(_WORD *)(v37 + 2 * v36 + 1024);
        }
        else
        {
          v38 = 257 * i;
          v39 = ScaleAndOffset(257 * i, v29, v28);
          *(_WORD *)(v25 + 2 * v40) = v39;
          v42 = ScaleAndOffset(v38, *(float *)(v41 + 4), *(float *)(v41 + 16));
          *(_WORD *)(v25 + 2 * v43 + 512) = v42;
        }
        v44 = ScaleAndOffset(v38, *(float *)(v35 + 8), *(float *)(v35 + 20));
        *(_WORD *)(v25 + 2 * v45 + 1024) = v44;
      }
      return 0LL;
    }
    return 3221225485LL;
  }
  if ( *((_DWORD *)a3 + 4) != 3 )
  {
    return 3221225485LL;
  }
  v5 = 0LL;
  if ( !a2 || *((_DWORD *)a2 + 4) != 3 )
  {
    return 3221225485LL;
  }
  v6 = *((_QWORD *)a2 + 4);
  v7 = FLOAT_1_0;
  do
  {
    v8 = ScaleAndOffset(*(float *)(v6 + 12 * v5 + 24), *v4, v4[3], 0.0, v7);
    *(float *)(v10 + 4 * v9 + 24) = v8;
    v14 = ScaleAndOffset(*(float *)(v12 + 4 * v9 + 28), *(float *)(v11 + 4), *(float *)(v11 + 16), 0.0, v13);
    *(float *)(v16 + 4 * v15 + 28) = v14;
    v20 = ScaleAndOffset(*(float *)(v18 + 4 * v15 + 32), *(float *)(v17 + 8), *(float *)(v17 + 20), 0.0, v19);
    v5 = v21 + 1;
    *(float *)(v23 + 4 * v22 + 32) = v20;
  }
  while ( v5 != 1024 );
  return 0LL;
}
