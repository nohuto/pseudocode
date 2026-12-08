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
  __int64 v9; // rcx
  __int64 v10; // r10
  __m128i v11; // xmm0
  const struct _SUBPIXELS *v12; // r11
  __m128i v13; // xmm3
  __m128i v14; // xmm2
  __m128i v15; // xmm1
  float v16; // xmm7_4
  float v17; // xmm8_4
  float v18; // xmm9_4
  float v19; // xmm11_4
  float v20; // xmm14_4
  float v21; // xmm9_4
  float v22; // xmm10_4
  float v23; // xmm11_4
  float v24; // xmm12_4
  float v25; // xmm15_4
  float v26; // xmm13_4
  float v27; // xmm5_4
  unsigned int v28; // r9d
  char v29; // r8
  float v30; // xmm4_4
  float v31; // xmm5_4
  int v32; // edx
  int v33; // eax
  int v34; // eax
  int v35; // eax
  float v36; // xmm7_4
  float v37; // xmm0_4
  float v38; // xmm5_4
  float v39; // xmm0_4
  float v40; // xmm6_4
  float v41; // xmm0_4
  float v42; // xmm5_4
  float v43; // xmm6_4
  float v44; // xmm3_4
  float v45; // xmm4_4
  float v46; // xmm3_4
  float v47; // [rsp+20h] [rbp-E0h]
  float v48; // [rsp+24h] [rbp-DCh]
  float v49; // [rsp+28h] [rbp-D8h]
  float v50; // [rsp+2Ch] [rbp-D4h]
  float v51; // [rsp+2Ch] [rbp-D4h]
  float v52; // [rsp+30h] [rbp-D0h]
  float v53; // [rsp+30h] [rbp-D0h]
  float v54; // [rsp+34h] [rbp-CCh]
  float v55; // [rsp+34h] [rbp-CCh]
  float v56; // [rsp+38h] [rbp-C8h]
  float v57; // [rsp+38h] [rbp-C8h]
  float v58; // [rsp+3Ch] [rbp-C4h]
  float v59; // [rsp+3Ch] [rbp-C4h]
  float v60; // [rsp+40h] [rbp-C0h]
  float v61; // [rsp+40h] [rbp-C0h]
  float v62; // [rsp+44h] [rbp-BCh]
  float v63; // [rsp+44h] [rbp-BCh]
  float v64; // [rsp+58h] [rbp-A8h]
  float v65; // [rsp+5Ch] [rbp-A4h]
  float v66; // [rsp+60h] [rbp-A0h]
  float v67; // [rsp+64h] [rbp-9Ch]
  float v68; // [rsp+70h] [rbp-90h] BYREF
  float v69[5]; // [rsp+74h] [rbp-8Ch]
  __int64 v70; // [rsp+88h] [rbp-78h]
  float v71; // [rsp+90h] [rbp-70h]
  float v72; // [rsp+94h] [rbp-6Ch]
  float v73; // [rsp+98h] [rbp-68h]
  float v74; // [rsp+9Ch] [rbp-64h]
  __int64 v75; // [rsp+A8h] [rbp-58h]
  float v76; // [rsp+B0h] [rbp-50h]
  float v77; // [rsp+B4h] [rbp-4Ch]
  float v78; // [rsp+B8h] [rbp-48h]
  float v79; // [rsp+BCh] [rbp-44h]
  int v80; // [rsp+C8h] [rbp-38h]
  int v81; // [rsp+CCh] [rbp-34h]
  float v82; // [rsp+D0h] [rbp-30h]
  float v83; // [rsp+D4h] [rbp-2Ch]
  float v84; // [rsp+D8h] [rbp-28h]
  float v85; // [rsp+DCh] [rbp-24h]
  int v86; // [rsp+E8h] [rbp-18h]
  int v87; // [rsp+ECh] [rbp-14h]
  float v88; // [rsp+F0h] [rbp-10h]
  float v89; // [rsp+F4h] [rbp-Ch]
  float v90; // [rsp+F8h] [rbp-8h]
  float v91; // [rsp+FCh] [rbp-4h]
  int v92; // [rsp+108h] [rbp+8h]
  int v93; // [rsp+10Ch] [rbp+Ch]
  float v94; // [rsp+110h] [rbp+10h]
  float v95; // [rsp+114h] [rbp+14h]
  float v96; // [rsp+118h] [rbp+18h]
  float v97; // [rsp+11Ch] [rbp+1Ch]
  __int64 v98; // [rsp+128h] [rbp+28h]

  if ( a1 )
  {
    v3 = *((_QWORD *)a1 + 3);
    if ( !v3 || (v7 = *(_QWORD *)(v3 + 8)) == 0 || a1 != *(struct tagWND **)(v7 + 24) )
    {
      RestoreLogicalPoint(*((struct tagWND **)a1 + 13), a2, a3);
      if ( *((_QWORD *)a1 + 27) )
      {
        if ( (*((_DWORD *)a3 + 8) & 2) == 0 && !IsCompositionInputWindowForHitTest(a1, v8) )
        {
          v9 = *((_QWORD *)a1 + 27);
          v10 = *((_QWORD *)a1 + 5);
          v11 = _mm_cvtsi32_si128(a2->x);
          v12 = (const struct _SUBPIXELS *)*((_QWORD *)a3 + 5);
          v13 = _mm_cvtsi32_si128(*(_DWORD *)(v10 + 100));
          v14 = _mm_cvtsi32_si128(*(_DWORD *)(v10 + 88));
          v15 = _mm_cvtsi32_si128(*(_DWORD *)(v10 + 92));
          v70 = 0LL;
          v75 = 1065353216LL;
          v80 = 0;
          v81 = 1065353216;
          v16 = *(float *)(v9 + 40);
          LODWORD(v64) = _mm_cvtepi32_ps(v11).m128_u32[0];
          *(float *)v11.m128i_i32 = (float)a2->y;
          v86 = 1065353216;
          v87 = 1065353216;
          v92 = 0;
          v93 = 1065353216;
          v17 = *(float *)(v9 + 56);
          v67 = *(float *)v11.m128i_i32;
          v18 = *(float *)v9;
          v52 = *(float *)(v9 + 16);
          v19 = *(float *)(v9 + 8);
          *(float *)v14.m128i_i32 = _mm_cvtepi32_ps(v14).m128_f32[0];
          v98 = 1065353216LL;
          *(float *)v15.m128i_i32 = _mm_cvtepi32_ps(v15).m128_f32[0];
          v50 = v18;
          v65 = _mm_cvtepi32_ps(v13).m128_f32[0];
          v48 = *(float *)(v9 + 32);
          v47 = *(float *)(v9 + 48);
          v56 = *(float *)(v9 + 20);
          v49 = *(float *)(v9 + 52);
          v20 = *(float *)(v9 + 36);
          v60 = *(float *)(v9 + 24);
          v11.m128i_i32[0] = *(_DWORD *)(v9 + 28);
          v54 = *(float *)(v9 + 4);
          v58 = v19;
          v62 = *(float *)(v9 + 12);
          v21 = v18 * *(float *)v14.m128i_i32;
          v22 = v54 * *(float *)v14.m128i_i32;
          v23 = v19 * *(float *)v14.m128i_i32;
          v24 = v62 * *(float *)v14.m128i_i32;
          v25 = *(float *)(v9 + 44);
          v66 = *(float *)(v9 + 60);
          v26 = (float)*(int *)(v10 + 96);
          *(float *)v13.m128i_i32 = v52 * *(float *)v15.m128i_i32;
          v27 = v60 * *(float *)v15.m128i_i32;
          v68 = (float)((float)(v21 + (float)(v52 * *(float *)v15.m128i_i32)) + v48) + v47;
          v69[0] = (float)((float)((float)(v54 * *(float *)v14.m128i_i32) + (float)(v56 * *(float *)v15.m128i_i32)) + v20)
                 + v49;
          v69[1] = (float)((float)(v23 + (float)(v60 * *(float *)v15.m128i_i32)) + v16) + v17;
          v69[2] = (float)((float)((float)(v62 * *(float *)v14.m128i_i32)
                                 + (float)(*(float *)v11.m128i_i32 * *(float *)v15.m128i_i32))
                         + v25)
                 + v66;
          v51 = v50 * v26;
          v55 = v54 * v26;
          v59 = v58 * v26;
          v63 = v62 * v26;
          v53 = v52 * v65;
          v61 = v60 * v65;
          v71 = (float)((float)(v51 + *(float *)v13.m128i_i32) + v48) + v47;
          v72 = (float)((float)(v55 + (float)(v56 * *(float *)v15.m128i_i32)) + v20) + v49;
          v73 = (float)((float)(v59 + v27) + v16) + v17;
          v57 = v56 * v65;
          v74 = (float)((float)(v63 + (float)(*(float *)v11.m128i_i32 * *(float *)v15.m128i_i32)) + v25) + v66;
          v76 = (float)((float)(v53 + v21) + v48) + v47;
          v78 = (float)((float)(v61 + v23) + v16) + v17;
          v79 = (float)((float)((float)(*(float *)v11.m128i_i32 * v65) + v24) + v25) + v66;
          v77 = (float)((float)(v57 + v22) + v20) + v49;
          v28 = 0;
          v89 = v77;
          v82 = (float)((float)(v53 + v51) + v48) + v47;
          v90 = v78;
          v94 = v71;
          v95 = v72;
          v84 = (float)((float)(v61 + v59) + v16) + v17;
          v85 = (float)((float)((float)(*(float *)v11.m128i_i32 * v65) + v63) + v25) + v66;
          v88 = v76;
          v91 = v79;
          v96 = v73;
          v97 = v74;
          v83 = (float)((float)(v57 + v55) + v20) + v49;
          while ( 1 )
          {
            if ( v28 >= 2 )
            {
              return;
            }
            v29 = 0;
            v30 = v69[24 * v28];
            v31 = *(&v72 + 24 * v28);
            if ( v30 == v31 && v30 == v67 && v64 >= v69[24 * v28 - 1] && *(&v71 + 24 * v28) >= v64 )
            {
LABEL_28:
              DCEInverseTransform(
                (const struct tagRECT *)(v10 + 88),
                (const struct _D3DVERTEX *)&v69[24 * v28 - 1],
                v12,
                a2);
              return;
            }
            v32 = -1;
            v33 = -1;
            if ( (float)(v30 - v67) >= 0.0 )
            {
              v32 = 1;
            }
            if ( (float)(v31 - v67) >= 0.0 )
            {
              v33 = 1;
            }
            if ( v32 != v33 )
            {
              break;
            }
LABEL_18:
            v34 = -1;
            if ( (float)(*(&v77 + 24 * v28) - v67) >= 0.0 )
            {
              v34 = 1;
            }
            if ( v32 != v34 )
            {
              v38 = *(&v71 + 24 * v28) - v64;
              v39 = *(&v76 + 24 * v28) - v64;
              if ( v38 > 0.0 )
              {
                if ( v39 > 0.0 )
                {
                  goto LABEL_36;
                }
                goto LABEL_46;
              }
              if ( v39 > 0.0 )
              {
LABEL_46:
                v43 = *(&v72 + 24 * v28);
                v44 = *(&v77 + 24 * v28) - v43;
                if ( COERCE_FLOAT(LODWORD(v44) & _xmm) > 0.00000011920929
                  && (float)(v38
                           - (float)((float)((float)(*(&v76 + 24 * v28) - *(&v71 + 24 * v28)) * (float)(v43 - v67)) / v44)) > 0.0 )
                {
LABEL_36:
                  ++v29;
                }
              }
              v32 = v34;
            }
            v35 = -1;
            if ( (float)(v69[24 * v28] - v67) >= 0.0 )
            {
              v35 = 1;
            }
            if ( v32 != v35 )
            {
              v40 = *(&v76 + 24 * v28) - v64;
              v41 = v69[24 * v28 - 1] - v64;
              if ( v40 <= 0.0 )
              {
                if ( v41 <= 0.0 )
                {
                  goto LABEL_24;
                }
              }
              else if ( v41 > 0.0 )
              {
                goto LABEL_40;
              }
              v45 = *(&v77 + 24 * v28);
              v46 = v69[24 * v28] - v45;
              if ( COERCE_FLOAT(LODWORD(v46) & _xmm) > 0.00000011920929
                && (float)(v40
                         - (float)((float)((float)(v45 - v67) * (float)(v69[24 * v28 - 1] - *(&v76 + 24 * v28))) / v46)) > 0.0 )
              {
LABEL_40:
                ++v29;
              }
            }
LABEL_24:
            if ( (v29 & 1) != 0 )
            {
              goto LABEL_28;
            }
            ++v28;
          }
          v36 = v69[24 * v28 - 1] - v64;
          v37 = *(&v71 + 24 * v28) - v64;
          if ( v36 <= 0.0 )
          {
            if ( v37 <= 0.0 )
            {
              goto LABEL_33;
            }
          }
          else if ( v37 > 0.0 )
          {
LABEL_32:
            v29 = 1;
LABEL_33:
            v32 = v33;
            goto LABEL_18;
          }
          v42 = v31 - v30;
          if ( COERCE_FLOAT(LODWORD(v42) & _xmm) <= 0.00000011920929
            || (float)(v36 - (float)((float)((float)(*(&v71 + 24 * v28) - v69[24 * v28 - 1]) * (float)(v30 - v67)) / v42)) <= 0.0 )
          {
            goto LABEL_33;
          }
          goto LABEL_32;
        }
      }
    }
  }
}
