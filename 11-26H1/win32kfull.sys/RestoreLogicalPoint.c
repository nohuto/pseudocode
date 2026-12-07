/*
 * XREFs of ?RestoreLogicalPoint@@YAXPEAUtagWND@@PEAUtagPOINT@@PEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 * Callers:
 *     ?RestoreLogicalPoint@@YAXPEAUtagWND@@PEAUtagPOINT@@PEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 * Callees:
 *     ?DCEInverseTransform@@YA_NPEBUtagRECT@@PEBU_D3DVERTEX@@PEBU_SUBPIXELS@@PEAUtagPOINT@@@Z
 *     ?IsCompositionInputWindowForHitTest@@YA_NPEAUtagWND@@@Z
 *     ?RestoreLogicalPoint@@YAXPEAUtagWND@@PEAUtagPOINT@@PEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 */

void __fastcall RestoreLogicalPoint(struct tagWND *a1, struct tagPOINT *a2, struct tagDCE_WINDOW_HIT_TEST_ARGS *a3)
{
  __int64 v3; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r10
  __m128i v13; // xmm0
  const struct _SUBPIXELS *v14; // r11
  __m128i v15; // xmm3
  __m128i v16; // xmm2
  __m128i v17; // xmm1
  float v18; // xmm7_4
  float v19; // xmm8_4
  float v20; // xmm9_4
  float v21; // xmm11_4
  float v22; // xmm14_4
  float v23; // xmm9_4
  float v24; // xmm10_4
  float v25; // xmm11_4
  float v26; // xmm12_4
  float v27; // xmm15_4
  float v28; // xmm13_4
  float v29; // xmm5_4
  unsigned int v30; // r9d
  char v31; // r8
  float v32; // xmm4_4
  float v33; // xmm5_4
  int v34; // edx
  int v35; // eax
  int v36; // eax
  int v37; // eax
  float v38; // xmm7_4
  float v39; // xmm0_4
  float v40; // xmm5_4
  float v41; // xmm0_4
  float v42; // xmm6_4
  float v43; // xmm0_4
  float v44; // xmm5_4
  float v45; // xmm6_4
  float v46; // xmm3_4
  float v47; // xmm4_4
  float v48; // xmm3_4
  float v49; // [rsp+20h] [rbp-E0h]
  float v50; // [rsp+24h] [rbp-DCh]
  float v51; // [rsp+28h] [rbp-D8h]
  float v52; // [rsp+2Ch] [rbp-D4h]
  float v53; // [rsp+2Ch] [rbp-D4h]
  float v54; // [rsp+30h] [rbp-D0h]
  float v55; // [rsp+30h] [rbp-D0h]
  float v56; // [rsp+34h] [rbp-CCh]
  float v57; // [rsp+34h] [rbp-CCh]
  float v58; // [rsp+38h] [rbp-C8h]
  float v59; // [rsp+38h] [rbp-C8h]
  float v60; // [rsp+3Ch] [rbp-C4h]
  float v61; // [rsp+3Ch] [rbp-C4h]
  float v62; // [rsp+40h] [rbp-C0h]
  float v63; // [rsp+40h] [rbp-C0h]
  float v64; // [rsp+44h] [rbp-BCh]
  float v65; // [rsp+44h] [rbp-BCh]
  float v66; // [rsp+58h] [rbp-A8h]
  float v67; // [rsp+5Ch] [rbp-A4h]
  float v68; // [rsp+60h] [rbp-A0h]
  float v69; // [rsp+64h] [rbp-9Ch]
  float v70; // [rsp+70h] [rbp-90h] BYREF
  float v71[5]; // [rsp+74h] [rbp-8Ch]
  __int64 v72; // [rsp+88h] [rbp-78h]
  float v73; // [rsp+90h] [rbp-70h]
  float v74; // [rsp+94h] [rbp-6Ch]
  float v75; // [rsp+98h] [rbp-68h]
  float v76; // [rsp+9Ch] [rbp-64h]
  __int64 v77; // [rsp+A8h] [rbp-58h]
  float v78; // [rsp+B0h] [rbp-50h]
  float v79; // [rsp+B4h] [rbp-4Ch]
  float v80; // [rsp+B8h] [rbp-48h]
  float v81; // [rsp+BCh] [rbp-44h]
  int v82; // [rsp+C8h] [rbp-38h]
  int v83; // [rsp+CCh] [rbp-34h]
  float v84; // [rsp+D0h] [rbp-30h]
  float v85; // [rsp+D4h] [rbp-2Ch]
  float v86; // [rsp+D8h] [rbp-28h]
  float v87; // [rsp+DCh] [rbp-24h]
  int v88; // [rsp+E8h] [rbp-18h]
  int v89; // [rsp+ECh] [rbp-14h]
  float v90; // [rsp+F0h] [rbp-10h]
  float v91; // [rsp+F4h] [rbp-Ch]
  float v92; // [rsp+F8h] [rbp-8h]
  float v93; // [rsp+FCh] [rbp-4h]
  int v94; // [rsp+108h] [rbp+8h]
  int v95; // [rsp+10Ch] [rbp+Ch]
  float v96; // [rsp+110h] [rbp+10h]
  float v97; // [rsp+114h] [rbp+14h]
  float v98; // [rsp+118h] [rbp+18h]
  float v99; // [rsp+11Ch] [rbp+1Ch]
  __int64 v100; // [rsp+128h] [rbp+28h]

  if ( a1 )
  {
    v3 = *((_QWORD *)a1 + 3);
    if ( !v3 || (v7 = *(_QWORD *)(v3 + 8)) == 0 || a1 != *(struct tagWND **)(v7 + 24) )
    {
      RestoreLogicalPoint(*((struct tagWND **)a1 + 13), a2, a3);
      if ( *((_QWORD *)a1 + 27) )
      {
        if ( (*((_DWORD *)a3 + 8) & 2) == 0 && !IsCompositionInputWindowForHitTest(a1, v8, v9, v10) )
        {
          v11 = *((_QWORD *)a1 + 27);
          v12 = *((_QWORD *)a1 + 5);
          v13 = _mm_cvtsi32_si128(a2->x);
          v14 = (const struct _SUBPIXELS *)*((_QWORD *)a3 + 5);
          v15 = _mm_cvtsi32_si128(*(_DWORD *)(v12 + 100));
          v16 = _mm_cvtsi32_si128(*(_DWORD *)(v12 + 88));
          v17 = _mm_cvtsi32_si128(*(_DWORD *)(v12 + 92));
          v72 = 0LL;
          v77 = 1065353216LL;
          v82 = 0;
          v83 = 1065353216;
          v18 = *(float *)(v11 + 40);
          LODWORD(v66) = _mm_cvtepi32_ps(v13).m128_u32[0];
          *(float *)v13.m128i_i32 = (float)a2->y;
          v88 = 1065353216;
          v89 = 1065353216;
          v94 = 0;
          v95 = 1065353216;
          v19 = *(float *)(v11 + 56);
          v69 = *(float *)v13.m128i_i32;
          v20 = *(float *)v11;
          v54 = *(float *)(v11 + 16);
          v21 = *(float *)(v11 + 8);
          *(float *)v16.m128i_i32 = _mm_cvtepi32_ps(v16).m128_f32[0];
          v100 = 1065353216LL;
          *(float *)v17.m128i_i32 = _mm_cvtepi32_ps(v17).m128_f32[0];
          v52 = v20;
          v67 = _mm_cvtepi32_ps(v15).m128_f32[0];
          v50 = *(float *)(v11 + 32);
          v49 = *(float *)(v11 + 48);
          v58 = *(float *)(v11 + 20);
          v51 = *(float *)(v11 + 52);
          v22 = *(float *)(v11 + 36);
          v62 = *(float *)(v11 + 24);
          v13.m128i_i32[0] = *(_DWORD *)(v11 + 28);
          v56 = *(float *)(v11 + 4);
          v60 = v21;
          v64 = *(float *)(v11 + 12);
          v23 = v20 * *(float *)v16.m128i_i32;
          v24 = v56 * *(float *)v16.m128i_i32;
          v25 = v21 * *(float *)v16.m128i_i32;
          v26 = v64 * *(float *)v16.m128i_i32;
          v27 = *(float *)(v11 + 44);
          v68 = *(float *)(v11 + 60);
          v28 = (float)*(int *)(v12 + 96);
          *(float *)v15.m128i_i32 = v54 * *(float *)v17.m128i_i32;
          v29 = v62 * *(float *)v17.m128i_i32;
          v70 = (float)((float)(v23 + (float)(v54 * *(float *)v17.m128i_i32)) + v50) + v49;
          v71[0] = (float)((float)((float)(v56 * *(float *)v16.m128i_i32) + (float)(v58 * *(float *)v17.m128i_i32)) + v22)
                 + v51;
          v71[1] = (float)((float)(v25 + (float)(v62 * *(float *)v17.m128i_i32)) + v18) + v19;
          v71[2] = (float)((float)((float)(v64 * *(float *)v16.m128i_i32)
                                 + (float)(*(float *)v13.m128i_i32 * *(float *)v17.m128i_i32))
                         + v27)
                 + v68;
          v53 = v52 * v28;
          v57 = v56 * v28;
          v61 = v60 * v28;
          v65 = v64 * v28;
          v55 = v54 * v67;
          v63 = v62 * v67;
          v73 = (float)((float)(v53 + *(float *)v15.m128i_i32) + v50) + v49;
          v74 = (float)((float)(v57 + (float)(v58 * *(float *)v17.m128i_i32)) + v22) + v51;
          v75 = (float)((float)(v61 + v29) + v18) + v19;
          v59 = v58 * v67;
          v76 = (float)((float)(v65 + (float)(*(float *)v13.m128i_i32 * *(float *)v17.m128i_i32)) + v27) + v68;
          v78 = (float)((float)(v55 + v23) + v50) + v49;
          v80 = (float)((float)(v63 + v25) + v18) + v19;
          v81 = (float)((float)((float)(*(float *)v13.m128i_i32 * v67) + v26) + v27) + v68;
          v79 = (float)((float)(v59 + v24) + v22) + v51;
          v30 = 0;
          v91 = v79;
          v84 = (float)((float)(v55 + v53) + v50) + v49;
          v92 = v80;
          v96 = v73;
          v97 = v74;
          v86 = (float)((float)(v63 + v61) + v18) + v19;
          v87 = (float)((float)((float)(*(float *)v13.m128i_i32 * v67) + v65) + v27) + v68;
          v90 = v78;
          v93 = v81;
          v98 = v75;
          v99 = v76;
          v85 = (float)((float)(v59 + v57) + v22) + v51;
          while ( 1 )
          {
            if ( v30 >= 2 )
            {
              return;
            }
            v31 = 0;
            v32 = v71[24 * v30];
            v33 = *(&v74 + 24 * v30);
            if ( v32 == v33 && v32 == v69 && v66 >= v71[24 * v30 - 1] && *(&v73 + 24 * v30) >= v66 )
            {
LABEL_28:
              DCEInverseTransform(
                (const struct tagRECT *)(v12 + 88),
                (const struct _D3DVERTEX *)&v71[24 * v30 - 1],
                v14,
                a2);
              return;
            }
            v34 = -1;
            v35 = -1;
            if ( (float)(v32 - v69) >= 0.0 )
            {
              v34 = 1;
            }
            if ( (float)(v33 - v69) >= 0.0 )
            {
              v35 = 1;
            }
            if ( v34 != v35 )
            {
              break;
            }
LABEL_18:
            v36 = -1;
            if ( (float)(*(&v79 + 24 * v30) - v69) >= 0.0 )
            {
              v36 = 1;
            }
            if ( v34 != v36 )
            {
              v40 = *(&v73 + 24 * v30) - v66;
              v41 = *(&v78 + 24 * v30) - v66;
              if ( v40 > 0.0 )
              {
                if ( v41 > 0.0 )
                {
                  goto LABEL_36;
                }
                goto LABEL_46;
              }
              if ( v41 > 0.0 )
              {
LABEL_46:
                v45 = *(&v74 + 24 * v30);
                v46 = *(&v79 + 24 * v30) - v45;
                if ( COERCE_FLOAT(LODWORD(v46) & _xmm) > 0.00000011920929
                  && (float)(v40
                           - (float)((float)((float)(*(&v78 + 24 * v30) - *(&v73 + 24 * v30)) * (float)(v45 - v69)) / v46)) > 0.0 )
                {
LABEL_36:
                  ++v31;
                }
              }
              v34 = v36;
            }
            v37 = -1;
            if ( (float)(v71[24 * v30] - v69) >= 0.0 )
            {
              v37 = 1;
            }
            if ( v34 != v37 )
            {
              v42 = *(&v78 + 24 * v30) - v66;
              v43 = v71[24 * v30 - 1] - v66;
              if ( v42 <= 0.0 )
              {
                if ( v43 <= 0.0 )
                {
                  goto LABEL_24;
                }
              }
              else if ( v43 > 0.0 )
              {
                goto LABEL_40;
              }
              v47 = *(&v79 + 24 * v30);
              v48 = v71[24 * v30] - v47;
              if ( COERCE_FLOAT(LODWORD(v48) & _xmm) > 0.00000011920929
                && (float)(v42
                         - (float)((float)((float)(v47 - v69) * (float)(v71[24 * v30 - 1] - *(&v78 + 24 * v30))) / v48)) > 0.0 )
              {
LABEL_40:
                ++v31;
              }
            }
LABEL_24:
            if ( (v31 & 1) != 0 )
            {
              goto LABEL_28;
            }
            ++v30;
          }
          v38 = v71[24 * v30 - 1] - v66;
          v39 = *(&v73 + 24 * v30) - v66;
          if ( v38 <= 0.0 )
          {
            if ( v39 <= 0.0 )
            {
              goto LABEL_33;
            }
          }
          else if ( v39 > 0.0 )
          {
LABEL_32:
            v31 = 1;
LABEL_33:
            v34 = v35;
            goto LABEL_18;
          }
          v44 = v33 - v32;
          if ( COERCE_FLOAT(LODWORD(v44) & _xmm) <= 0.00000011920929
            || (float)(v38 - (float)((float)((float)(*(&v73 + 24 * v30) - v71[24 * v30 - 1]) * (float)(v32 - v69)) / v44)) <= 0.0 )
          {
            goto LABEL_33;
          }
          goto LABEL_32;
        }
      }
    }
  }
}
