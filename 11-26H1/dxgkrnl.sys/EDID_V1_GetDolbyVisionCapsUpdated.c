/*
 * XREFs of ?EDID_V1_GetDolbyVisionCapsUpdated@@YAJKPEBEPEAUDISPLAY_DVLL_CAPS@@@Z
 * Callers:
 *     ?GetDolbyVisionCaps@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_DVLL_CAPS@@@Z
 * Callees:
 *     ?GetDolbyVisionVendorDataBlock@EDID_PARSER@MonDescParser@@QEBA_NPEAUEDID_V1_CEA_861_DOLBY_VISION_DATABLOCK@@@Z
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 */

__int64 __fastcall EDID_V1_GetDolbyVisionCapsUpdated(
        unsigned int a1,
        unsigned __int8 *a2,
        struct DISPLAY_DVLL_CAPS *a3)
{
  __int64 result; // rax
  double v5; // xmm3_8
  double v6; // xmm2_8
  double v7; // xmm10_8
  double v8; // xmm4_8
  double v9; // xmm5_8
  double v10; // xmm6_8
  double v11; // xmm7_8
  double v12; // xmm8_8
  double v13; // xmm9_8
  int v14; // eax
  char v15; // r10
  double v16; // xmm11_8
  float v17; // xmm1_4
  unsigned int v18; // r8d
  __int16 v19; // kr00_2
  unsigned __int64 v20; // rax
  float v21; // xmm0_4
  __m128i v22; // xmm0
  unsigned __int8 v23; // r10
  unsigned __int8 v24; // r8
  unsigned __int8 v25; // cl
  char v26; // dl
  int v27; // eax
  float v28; // xmm0_4
  int v29; // eax
  float v30; // xmm0_4
  int v31; // eax
  __int128 v32; // [rsp+28h] [rbp-79h] BYREF
  _BYTE v33[80]; // [rsp+38h] [rbp-69h] BYREF
  __int64 v34; // [rsp+88h] [rbp-19h]

  if ( !a2 || !a1 || !a3 )
  {
    return 3221225485LL;
  }
  v34 = 0LL;
  result = MonDescParser::EDID_PARSER::Initialize((MonDescParser::EDID_PARSER *)v33, a2, a1);
  if ( (int)result < 0 )
  {
    return result;
  }
  v32 = 0LL;
  if ( !MonDescParser::EDID_PARSER::GetDolbyVisionVendorDataBlock(
          (MonDescParser::EDID_PARSER *)v33,
          (struct EDID_V1_CEA_861_DOLBY_VISION_DATABLOCK *)&v32) )
  {
    return 3221226021LL;
  }
  if ( (unsigned __int8)v32 == 1 )
  {
    v23 = BYTE4(v32);
    if ( (BYTE4(v32) & 3) != 1 )
    {
      *(_BYTE *)a3 = 0;
      return 3221225659LL;
    }
    v17 = FLOAT_0_00390625;
    v24 = BYTE6(v32);
    v25 = BYTE5(v32);
    v26 = BYTE7(v32);
    *(_BYTE *)a3 = 1;
    v27 = BYTE3(v32) >> 1;
    *((_BYTE *)a3 + 72) = 0;
    v28 = (float)v27;
    v29 = 50 * (BYTE2(v32) >> 1);
    *((double *)a3 + 1) = (float)((float)(v28 / 127.0) * (float)(v28 / 127.0));
    v30 = (float)v29;
    v31 = (BYTE7(v32) >> 3) | 0xA0;
    *((double *)a3 + 2) = (float)(v30 + 100.0);
    *((double *)a3 + 3) = (float)((float)v31 * 0.00390625);
    *((double *)a3 + 4) = (float)((float)((2 * (v24 & 1 | (2 * (v26 & 7)))) | v25 & 1 | 0x40) * 0.00390625);
    *((double *)a3 + 5) = (float)((float)(v25 >> 1) * 0.00390625);
    *((double *)a3 + 6) = (float)((float)((v24 >> 1) | 0x80u) * 0.00390625);
    *((double *)a3 + 7) = (float)((float)((v23 >> 5) | 0x20u) * 0.00390625);
    v22 = _mm_cvtsi32_si128((unsigned __int8)(v23 & 0x1C | 0x20) >> 2);
LABEL_41:
    *((double *)a3 + 8) = (float)(_mm_cvtepi32_ps(v22).m128_f32[0] * v17);
    return 0LL;
  }
  if ( (unsigned __int8)v32 == 2 )
  {
    v17 = FLOAT_0_00390625;
    v18 = BYTE3(v32);
    v19 = WORD3(v32);
    v20 = (unsigned __int64)BYTE2(v32) >> 3;
    *(_BYTE *)a3 = 1;
    *((double *)a3 + 1) = dword_14013ECC0[v20];
    *((double *)a3 + 2) = dword_14013ED40[(unsigned __int64)v18 >> 3];
    *((double *)a3 + 3) = (float)((float)(((unsigned __int8)v19 >> 3) | 0xA0u) * 0.00390625);
    LODWORD(v20) = BYTE4(v32) >> 1;
    *((double *)a3 + 4) = (float)((float)((HIBYTE(v19) >> 3) | 0x40u) * 0.00390625);
    v21 = (float)(int)v20;
    LODWORD(v20) = (BYTE5(v32) >> 1) | 0x80;
    *((double *)a3 + 5) = (float)(v21 * 0.00390625);
    *((double *)a3 + 6) = (float)((float)(int)v20 * 0.00390625);
    *((double *)a3 + 7) = (float)((float)(v19 & 7 | 0x20u) * 0.00390625);
    v22 = _mm_cvtsi32_si128(HIBYTE(v19) & 7 | 8u);
    *((_BYTE *)a3 + 72) = (((v18 & 3) - 1) & 0xFD) == 0;
    goto LABEL_41;
  }
  if ( (unsigned __int8)v32 != 4 )
  {
    return 3221225659LL;
  }
  if ( (BYTE1(v32) & 3) == 1 )
  {
    v5 = dword_14013EDC0[((unsigned __int64)BYTE3(v32) >> 4) | (unsigned __int16)(16 * BYTE4(v32))];
    v6 = dword_14013EDC0[BYTE3(v32) & 0xF | (unsigned __int64)(unsigned __int16)(16 * BYTE5(v32))];
    if ( (BYTE1(v32) & 8) != 0 )
    {
      if ( v6 == 0.0 || v5 > v6 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      if ( v5 != 0.0 || v6 != 0.0 || (BYTE1(v32) & 4) != 0 )
      {
        return 3221225485LL;
      }
      v6 = 0.0;
      v5 = 0.0;
    }
    v7 = (double)(BYTE14(v32) | (unsigned __int16)(((BYTE7(v32) >> 2) & 3) << 8)) / 1023.0;
    v8 = (double)(BYTE8(v32) | (unsigned __int16)(BYTE6(v32) >> 6 << 8)) / 1023.0;
    v9 = (double)(BYTE9(v32) | (unsigned __int16)(((BYTE6(v32) >> 4) & 3) << 8)) / 1023.0;
    v10 = (double)(BYTE10(v32) | (unsigned __int16)(((BYTE6(v32) >> 2) & 3) << 8)) / 1023.0;
    v11 = (double)(BYTE11(v32) | (unsigned __int16)((BYTE6(v32) & 3) << 8)) / 1023.0;
    v12 = (double)(BYTE12(v32) | (unsigned __int16)(BYTE7(v32) >> 6 << 8)) / 1023.0;
    v13 = (double)(BYTE13(v32) | (unsigned __int16)(((BYTE7(v32) >> 4) & 3) << 8)) / 1023.0;
    v14 = (unsigned __int16)HIBYTE(v32) | ((BYTE7(v32) & 3) << 8);
    v15 = BYTE1(v32) >> 2;
    *((double *)a3 + 1) = v5;
    *((double *)a3 + 2) = v6;
    v16 = (double)v14 / 1023.0;
    if ( (v15 & 1) != 0 )
    {
      if ( v8 == 0.0 || v9 == 0.0 || v10 == 0.0 || v11 == 0.0 || v12 == 0.0 || v13 == 0.0 || v7 == 0.0 || v16 == 0.0 )
      {
        return 3221225485LL;
      }
      *((double *)a3 + 3) = v8;
      *((double *)a3 + 4) = v9;
      *((double *)a3 + 5) = v10;
      *((double *)a3 + 6) = v11;
      *((double *)a3 + 7) = v12;
      *((double *)a3 + 8) = v13;
      *((double *)a3 + 10) = v7;
      *((double *)a3 + 11) = v16;
    }
    else
    {
      *((_QWORD *)a3 + 3) = 0LL;
      *((_QWORD *)a3 + 4) = 0LL;
      *((_QWORD *)a3 + 5) = 0LL;
      *((_QWORD *)a3 + 6) = 0LL;
      *((_QWORD *)a3 + 7) = 0LL;
      *((_QWORD *)a3 + 8) = 0LL;
      *((_QWORD *)a3 + 10) = 0LL;
      *((_QWORD *)a3 + 11) = 0LL;
      if ( v8 != 0.0 || v9 != 0.0 || v10 != 0.0 || v11 != 0.0 || v12 != 0.0 || v13 != 0.0 || v7 != 0.0 || v16 != 0.0 )
      {
        return 3221225485LL;
      }
    }
    *(_BYTE *)a3 = 1;
    *((_BYTE *)a3 + 72) = 1;
    return 0LL;
  }
  return 3221225485LL;
}
