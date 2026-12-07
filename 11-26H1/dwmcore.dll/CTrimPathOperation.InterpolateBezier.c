/*
 * XREFs of ?InterpolateBezier@CTrimPathOperation@@AEAA_NMM_N@Z
 * Callers:
 *     ?InterpolateSegment@CTrimPathOperation@@AEAAPEAUSegment@Path@@AEBU23@MMPEAUD2D_POINT_2F@@@Z
 * Callees:
 *     ?Flatten@?$CBezierFlattener@MVCMilPoint2F@@@@QEAA_NPEAVCMilPoint2F@@0PEAMIPEAI_N@Z
 *     ?GetFirstTangent@?$CBezierFlattener@MVCMilPoint2F@@@@QEBAJAEAVCMilPoint2F@@@Z
 *     ?HalveTheStep@?$CBezierFlattener@MVCMilPoint2F@@@@IEAAXXZ
 *     ?TrimBetween@?$CBezier@MVCMilPoint2F@@@@QEAA_NMM@Z
 *     ?TrimToEndAt@?$CBezier@MVCMilPoint2F@@@@QEAAXM@Z
 *     ?TrimToStartAt@?$CBezier@MVCMilPoint2F@@@@QEAAXM@Z
 *     _hypot_0
 */

char __fastcall CTrimPathOperation::InterpolateBezier(CTrimPathOperation *this, float a2, float a3, char a4)
{
  float *v5; // rcx
  float v7; // xmm8_4
  float v8; // xmm3_4
  float v9; // xmm7_4
  float v10; // xmm5_4
  float v11; // xmm9_4
  float v12; // xmm6_4
  float v13; // xmm4_4
  float v14; // xmm10_4
  unsigned __int32 v15; // xmm4_4
  float v16; // xmm0_4
  unsigned int v17; // edi
  float *v18; // rax
  __int64 v19; // rbp
  float v20; // xmm11_4
  __int64 v21; // rax
  int v22; // xmm0_4
  __int128 v23; // xmm7
  unsigned int v24; // esi
  __int128 v25; // xmm6
  bool v26; // zf
  __int64 v27; // r13
  float v28; // xmm1_4
  float v29; // xmm6_4
  float *v30; // rcx
  int v32; // xmm0_4
  float v33; // [rsp+40h] [rbp-B8h]
  float v34[3]; // [rsp+44h] [rbp-B4h]
  char v35; // [rsp+100h] [rbp+8h] BYREF
  unsigned int v36; // [rsp+110h] [rbp+18h] BYREF
  char v37; // [rsp+118h] [rbp+20h]

  v5 = (float *)((char *)this + 112);
  v7 = *((float *)this + 24);
  v8 = *((float *)this + 26);
  v9 = *((float *)this + 9);
  v10 = *((float *)this + 27);
  v11 = *((float *)this + 10);
  v12 = *((float *)this + 22);
  v13 = *((float *)this + 23);
  v14 = *((float *)this + 25);
  v5[14] = v8 - v9;
  v5[3] = v13;
  *v5 = v9;
  v5[1] = v11;
  v5[12] = v9;
  v5[13] = v11;
  v5[2] = v12;
  v5[15] = v10 - v11;
  v5[4] = v7;
  v5[5] = v14;
  v5[6] = v8;
  v5[7] = v10;
  v5[16] = (float)((float)(v12 - (float)(v7 + v7)) + v8) * 6.0;
  v5[17] = (float)((float)(v13 - (float)(v14 + v14)) + v10) * 6.0;
  v15 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
  v16 = v5[3] + v5[3];
  v5[18] = (float)((float)(v9 - (float)(v12 + v12)) + v7) * 6.0;
  v5[21] = 0.0;
  v5[22] = 1.0;
  *((_DWORD *)v5 + 20) = 1;
  v5[19] = (float)((float)(v11 - v16) + v14) * 6.0;
  while ( (fmaxf(COERCE_FLOAT((_DWORD)v5[16] & v15), COERCE_FLOAT((_DWORD)v5[17] & v15)) > v5[8]
        || fmaxf(COERCE_FLOAT((_DWORD)v5[18] & v15), COERCE_FLOAT((_DWORD)v5[19] & v15)) > v5[8])
       && v5[22] > 0.001 )
  {
    CBezierFlattener<float,CMilPoint2F>::HalveTheStep((__int64)v5);
  }
  v17 = 0;
  v18 = (float *)((char *)this + 84);
  v19 = 0LL;
  if ( a4 )
  {
    v17 = 1;
    v34[0] = a2 * *v18;
  }
  if ( a3 == 1.0 )
  {
    if ( !a4 || COERCE_FLOAT(LODWORD(a2) & v15) < 0.0000011920929 )
    {
      return 1;
    }
  }
  else
  {
    v20 = a3 * *v18;
    v21 = v17++;
    v34[2 * v21] = v20;
  }
  if ( (int)CBezierFlattener<float,CMilPoint2F>::GetFirstTangent((__int64)this + 112, (__int64)&v35) >= 0 )
  {
    v22 = *((_DWORD *)this + 10);
    v23 = 0LL;
    *((_DWORD *)this + 51) = *((_DWORD *)this + 9);
    *((_DWORD *)this + 52) = v22;
    for ( *((_DWORD *)this + 83) = 0; ; *((_DWORD *)this + 83) = *((_DWORD *)this + 98) )
    {
      v36 = 0;
      v37 = CBezierFlattener<float,CMilPoint2F>::Flatten(
              (__int64)this + 112,
              (__int64)this + 212,
              (__int64)this + 112,
              (__int64)this + 336,
              0xFu,
              &v36,
              1);
      v24 = 0;
      do
      {
        v25 = v23;
        while ( 1 )
        {
          v26 = v24 == v36;
          if ( v24 >= v36 )
          {
            break;
          }
          v27 = v24 + 1;
          v28 = hypot_0(
                  (float)(*((float *)this + 2 * v27 + 51) - *((float *)this + 2 * v24 + 51)),
                  (float)(*((float *)this + 2 * v27 + 52) - *((float *)this + 2 * v24 + 52)));
          *(float *)&v25 = *(float *)&v25 + v28;
          if ( *(float *)&v25 > v34[2 * v19] )
          {
            v26 = v24 == v36;
            v29 = (float)(*(float *)&v25 - v34[2 * v19]) / v28;
            v34[2 * v19 - 1] = (float)((float)(1.0 - (float)(1.0 - v29)) * *((float *)this + v24 + 83))
                             + (float)((float)(1.0 - v29) * *((float *)this + v27 + 83));
            break;
          }
          v23 = v25;
          ++v24;
        }
        if ( v26 )
        {
          break;
        }
        v19 = (unsigned int)(v19 + 1);
      }
      while ( (_DWORD)v19 != v17 );
      if ( (_DWORD)v19 == v17 )
      {
        break;
      }
      if ( !v37 )
      {
        return 0;
      }
      v32 = *((_DWORD *)this + 82);
      *((_DWORD *)this + 51) = *((_DWORD *)this + 81);
      *((_DWORD *)this + 52) = v32;
    }
    v30 = (float *)((char *)this + 112);
    if ( !a4 )
    {
      CBezier<float,CMilPoint2F>::TrimToEndAt(v30, v33);
      return 1;
    }
    if ( v17 == 1 )
    {
      CBezier<float,CMilPoint2F>::TrimToStartAt(v30, v33);
      return 1;
    }
    if ( CBezier<float,CMilPoint2F>::TrimBetween(v30, v33, v34[1]) )
    {
      return 1;
    }
  }
  return 0;
}
