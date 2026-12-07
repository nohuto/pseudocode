/*
 * XREFs of ?ComputeLocalToTextureTransform@CSurfaceDrawListBrush@@QEBAXPEAVMatrix3x3@@@Z
 * Callers:
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     <none>
 */

void __fastcall CSurfaceDrawListBrush::ComputeLocalToTextureTransform(
        CSurfaceDrawListBrush *this,
        struct Matrix3x3 *a2)
{
  float v2; // xmm10_4
  float v3; // xmm12_4
  float v4; // xmm4_4
  float v5; // xmm5_4
  float v6; // xmm13_4
  float v7; // xmm11_4
  float v8; // xmm3_4
  float v9; // xmm15_4
  float v10; // xmm7_4
  float v11; // xmm1_4
  float v12; // xmm1_4
  float v13; // xmm11_4
  float v14; // xmm3_4
  float v15; // xmm14_4
  float v16; // xmm0_4
  float v17; // xmm15_4
  float v18; // xmm12_4
  float v19; // xmm11_4
  float v20; // xmm8_4
  float v21; // xmm0_4
  float v22; // xmm8_4
  float v23; // xmm13_4
  float v24; // xmm2_4
  float v25; // xmm9_4
  float v26; // xmm3_4
  float v27; // xmm4_4
  float v28; // xmm5_4
  float v29; // xmm6_4
  float v30; // xmm7_4
  float v31; // xmm2_4
  float v32; // xmm14_4
  float v33; // xmm2_4
  float v34; // xmm0_4
  float v35; // xmm14_4
  float v36; // xmm3_4
  float v37; // xmm15_4
  float v38; // xmm8_4
  float v39; // xmm11_4
  float v40; // [rsp+0h] [rbp-C8h]
  float v41; // [rsp+4h] [rbp-C4h]
  float v42; // [rsp+4h] [rbp-C4h]
  float v43; // [rsp+8h] [rbp-C0h]
  float v44; // [rsp+D0h] [rbp+8h]
  float v45; // [rsp+D8h] [rbp+10h]
  float v46; // [rsp+D8h] [rbp+10h]
  float v47; // [rsp+E0h] [rbp+18h]
  float v48; // [rsp+E8h] [rbp+20h]

  v2 = 0.0;
  v3 = *((float *)this + 2);
  *(float *)a2 = v3;
  v4 = *((float *)this + 3);
  *(_QWORD *)((char *)a2 + 4) = LODWORD(v4);
  v5 = *((float *)this + 4);
  *((float *)a2 + 3) = v5;
  v6 = *((float *)this + 5);
  *((_QWORD *)a2 + 2) = LODWORD(v6);
  v7 = *((float *)this + 6);
  *((float *)a2 + 6) = v7;
  v45 = *((float *)this + 7);
  v8 = v45 * v5;
  v9 = v7 * v4;
  v10 = v7 * v6;
  v11 = FLOAT_1_0;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      (float)((float)((float)((float)((float)((float)(v45 * v5) * 0.0) + (float)(v3 * v6))
                                            + (float)((float)(v7 * v4) * 0.0))
                                    - (float)((float)(v3 * v7) * 0.0))
                            - (float)((float)(v7 * v6) * 0.0))
                    - (float)(v5 * v4)) & _xmm) < 0.0000011920929 )
  {
    v34 = FLOAT__Inf;
    v33 = 0.0;
    v39 = FLOAT__Inf;
    v36 = 0.0;
    v38 = 0.0;
    v35 = 0.0;
    v37 = 0.0;
  }
  else
  {
    v12 = 1.0
        / (float)((float)((float)((float)((float)((float)(v8 * 0.0) + (float)(v3 * v6)) + (float)(v9 * 0.0))
                                - (float)((float)(v3 * v7) * 0.0))
                        - (float)(v10 * 0.0))
                - (float)(v5 * v4));
    v13 = v7 * 0.0;
    v14 = (float)(v8 - v10) * v12;
    v15 = (float)((float)(v3 * v6) - (float)(v5 * v4)) * v12;
    v16 = v3 * 0.0;
    v17 = (float)(v9 - (float)(v3 * v45)) * v12;
    *((float *)a2 + 6) = v14;
    v18 = (float)(v3 - v13) * v12;
    v19 = (float)(v13 - v5) * v12;
    *((float *)a2 + 4) = v18;
    *((float *)a2 + 7) = v17;
    *((float *)a2 + 3) = v19;
    *((float *)a2 + 8) = v15;
    v20 = (float)(v5 * 0.0) - v16;
    v44 = v14;
    v21 = v6;
    v22 = v20 * v12;
    v23 = (float)(v6 - (float)(v45 * 0.0)) * v12;
    v24 = (float)((float)(v45 * 0.0) - v4) * v12;
    *(float *)a2 = v23;
    v25 = (float)((float)(v4 * 0.0) - (float)(v21 * 0.0)) * v12;
    *((float *)a2 + 1) = v24;
    *((float *)a2 + 5) = v22;
    *((float *)a2 + 2) = v25;
    v26 = *((float *)this + 29);
    v27 = *((float *)this + 22);
    v28 = *((float *)this + 28);
    v29 = *((float *)this + 21);
    v30 = *((float *)this + 27);
    v40 = *((float *)this + 24);
    v41 = *((float *)this + 26);
    v43 = *((float *)this + 25);
    v46 = v24;
    v31 = *((float *)this + 23);
    v47 = (float)((float)(v41 * v17) + (float)(v31 * v44)) + (float)(v26 * v15);
    v2 = (float)((float)(v43 * v17) + (float)(v27 * v44)) + (float)(v28 * v15);
    v48 = (float)((float)(v40 * v17) + (float)(v29 * v44)) + (float)(v30 * v15);
    v42 = (float)((float)(v31 * v19) + (float)(v41 * v18)) + (float)(v26 * v22);
    v32 = (float)(*((float *)this + 26) * v46) + (float)(v31 * v23);
    v33 = v48;
    v34 = (float)((float)(v27 * v19) + (float)(v43 * v18)) + (float)(v28 * v22);
    v35 = v32 + (float)(v26 * v25);
    v36 = v42;
    v37 = (float)((float)(v43 * v46) + (float)(v27 * v23)) + (float)(v28 * v25);
    v38 = (float)((float)(v29 * v19) + (float)(v40 * v18)) + (float)(v30 * v22);
    v11 = v47;
    v39 = (float)((float)(v40 * v46) + (float)(v29 * v23)) + (float)(v30 * v25);
  }
  *(float *)a2 = v39;
  *((float *)a2 + 1) = v37;
  *((float *)a2 + 2) = v35;
  *((float *)a2 + 3) = v38;
  *((float *)a2 + 4) = v34;
  *((float *)a2 + 5) = v36;
  *((float *)a2 + 6) = v33;
  *((float *)a2 + 7) = v2;
  *((float *)a2 + 8) = v11;
}
