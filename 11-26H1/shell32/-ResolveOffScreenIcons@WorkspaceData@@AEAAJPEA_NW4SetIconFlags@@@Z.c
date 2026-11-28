/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x18000FB34
 * Callers:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800103C0 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ??$LogIconOnScreenAdjust@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z @ 0x18000F074 (--$LogIconOnScreenAdjust@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridIte.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z @ 0x18000F7F8 (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18001727C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x1800172AC (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WorkspaceData::ResolveOffScreenIcons(__int64 a1, unsigned __int64 a2)
{
  _BYTE *v2; // r13
  int v4; // r12d
  float v5; // xmm13_4
  float v6; // xmm14_4
  float v7; // xmm15_4
  float v8; // xmm6_4
  unsigned __int64 i; // r14
  __int64 v10; // rax
  __int64 v11; // rbp
  float *v12; // r15
  float v13; // xmm1_4
  float v14; // xmm1_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm12_4
  __m128 v18; // xmm10
  char v19; // al
  float v20; // xmm11_4
  __m128 v21; // xmm8
  char v22; // si
  char v23; // bl
  float v24; // xmm4_4
  float v25; // xmm3_4
  __int64 v26; // rcx
  float v28; // xmm6_4
  float v29; // xmm5_4
  float v30; // xmm1_4
  float v31; // xmm2_4
  float v32; // xmm0_4
  bool v33; // cf
  float v34; // xmm0_4
  bool v35; // cf
  bool v36; // cf
  __int64 v37; // rcx
  DesktopIconLayoutTelemetry *v38; // rcx
  float v39; // [rsp+120h] [rbp+18h]

  v2 = (_BYTE *)a2;
  v4 = 0;
  *(_BYTE *)a2 = 0;
  v5 = (float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0;
  v6 = (float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0;
  v7 = 0.0;
  v8 = 0.0;
  v39 = 0.0;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 72); ++i )
  {
    v10 = *(_QWORD *)(a1 + 64);
    v11 = *(_QWORD *)(v10 + 8 * i);
    v12 = (float *)(v11 + 8);
    v13 = *(float *)(v11 + 8);
    if ( v13 < 0.0
      || (float)((float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0) < v13
      || (v14 = *(float *)(v11 + 12), v14 < 0.0)
      || (float)((float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0) < v14 )
    {
      DesktopIconLayoutTelemetry::LogIconOnScreenAdjust<IconGridItemWorker &>(*(_QWORD *)(v10 + 8 * i), a2);
      v15 = *v12;
      v16 = *(float *)(v11 + 12);
      if ( *v12 > v5 )
      {
        v17 = v5;
        v18 = (__m128)LODWORD(FLOAT_N1_0);
        goto LABEL_10;
      }
      v18 = (__m128)LODWORD(FLOAT_1_0);
      if ( v15 >= 0.0 )
      {
        v19 = 0;
        v17 = *v12;
      }
      else
      {
        v17 = 0.0;
LABEL_10:
        v19 = 1;
      }
      if ( v16 > v6 )
      {
        v20 = v6;
        v21 = (__m128)LODWORD(FLOAT_N1_0);
        goto LABEL_13;
      }
      v21 = (__m128)LODWORD(FLOAT_1_0);
      if ( v16 < 0.0 )
      {
        v20 = 0.0;
LABEL_13:
        v22 = 1;
      }
      else
      {
        v22 = 0;
        v20 = *(float *)(v11 + 12);
      }
      if ( v19 )
      {
        if ( v16 >= 0.0 )
        {
          if ( v16 > v6 )
          {
            v20 = v6;
            v21 = (__m128)LODWORD(FLOAT_N1_0);
          }
        }
        else
        {
          v20 = 0.0;
        }
      }
      else if ( v22 )
      {
        if ( v15 >= 0.0 )
        {
          if ( v15 > v5 )
          {
            v17 = v5;
            v18 = (__m128)LODWORD(FLOAT_N1_0);
          }
        }
        else
        {
          v17 = 0.0;
        }
      }
      v23 = 1;
      while ( 1 )
      {
LABEL_17:
        if ( !v23 )
          goto LABEL_7;
        v24 = v17;
        v25 = v20;
        LOBYTE(v26) = v4 - 1;
        if ( v4 == 1 )
        {
          if ( v22 )
            v18 = _mm_xor_ps(v18, (__m128)_xmm);
          else
            v21 = _mm_xor_ps(v21, (__m128)_xmm);
        }
        else if ( v4 == 2 )
        {
          *v12 = v7;
          *(float *)(v11 + 12) = v8;
          v39 = v8 + 1.0;
          if ( (float)(v8 + 1.0) >= (float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) )
          {
            v39 = 0.0;
            v7 = v7 + 1.0;
            if ( v7 >= (float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) )
              v7 = 0.0;
          }
LABEL_25:
          *v2 = 1;
          v23 = 0;
        }
LABEL_26:
        if ( v23 )
          break;
        v8 = v39;
        if ( *v2 )
        {
          if ( DesktopIconLayoutTelemetry::IsEnabled(v26, a2) )
          {
            wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
              v37,
              _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
            DesktopIconLayoutTelemetry::LogFinalAdjustment_(v38, v4, (const struct IconGridItem *)(v11 + 8));
          }
          goto LABEL_56;
        }
      }
      v28 = v24 + 0.99900001;
      v29 = v25 + 0.99900001;
      a2 = 0LL;
      while ( 2 )
      {
        if ( a2 >= *(_QWORD *)(a1 + 72) )
        {
          *v12 = v24;
          *(float *)(v11 + 12) = v25;
          goto LABEL_25;
        }
        v26 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * a2);
        v30 = *(float *)(v26 + 8);
        if ( v30 >= 0.0 && (float)((float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0) >= v30 )
        {
          v31 = *(float *)(v26 + 12);
          if ( v31 >= 0.0 && (float)((float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0) >= v31 )
          {
            v32 = v30 + 0.99900001;
            if ( (float)(v30 + 0.99900001) > v30 )
            {
              if ( v24 >= v30 )
              {
                v33 = v32 < v24;
                goto LABEL_36;
              }
              goto LABEL_37;
            }
            if ( v24 < v32 )
              goto LABEL_37;
            v33 = v30 < v24;
LABEL_36:
            if ( v33 )
            {
LABEL_37:
              if ( v32 <= v30 )
              {
                if ( v28 < v32 || v30 < v28 )
                  goto LABEL_40;
              }
              else if ( v28 < v30 || v32 < v28 )
              {
                goto LABEL_40;
              }
            }
            v34 = v31 + 0.99900001;
            if ( (float)(v31 + 0.99900001) <= v31 )
            {
              if ( v25 >= v34 )
              {
                v35 = v31 < v25;
                goto LABEL_44;
              }
            }
            else if ( v25 >= v31 )
            {
              v35 = v34 < v25;
LABEL_44:
              if ( !v35 )
                goto LABEL_49;
            }
            if ( v34 <= v31 )
            {
              if ( v29 >= v34 )
              {
                v36 = v31 < v29;
LABEL_48:
                if ( !v36 )
                {
LABEL_49:
                  if ( v22 )
                  {
                    v24 = v24 + v18.m128_f32[0];
                    if ( v24 >= 0.0 && v24 <= v5 )
                    {
LABEL_52:
                      v23 = 1;
                      goto LABEL_26;
                    }
                    v25 = v25 + v21.m128_f32[0];
                    if ( v25 >= 0.0 && v25 <= v6 )
                    {
                      v24 = v17;
                      goto LABEL_52;
                    }
LABEL_64:
                    ++v4;
                    v23 = 1;
LABEL_56:
                    v8 = v39;
                    goto LABEL_17;
                  }
                  v25 = v25 + v21.m128_f32[0];
                  if ( v25 < 0.0 || (v23 = 1, v25 > v6) )
                  {
                    v24 = v24 + v18.m128_f32[0];
                    if ( v24 < 0.0 || v24 > v5 )
                      goto LABEL_64;
                    v23 = 1;
                    v25 = v20;
                  }
                  goto LABEL_26;
                }
              }
            }
            else if ( v29 >= v31 )
            {
              v36 = v34 < v29;
              goto LABEL_48;
            }
          }
        }
LABEL_40:
        ++a2;
        continue;
      }
    }
LABEL_7:
    ;
  }
  return 0LL;
}
