/*
 * XREFs of ?bIFIMetricsToTextMetricW2@@YAHAEAUPARAMETERS@EFSTATE@@PEAU_NTMW_INTERNAL@@AEAVPFEOBJ@@HKVEFLOATEXT@@JJ@Z
 * Callers:
 *     cjCopyFontDataW
 * Callees:
 *     bFToL
 */

__int64 __fastcall bIFIMetricsToTextMetricW2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        float a6,
        int a7,
        int a8)
{
  __int64 v12; // rdi
  int v13; // r11d
  double v14; // xmm0_8
  int v15; // r11d
  int v16; // ecx
  int v17; // eax
  float v18; // xmm1_4
  double v19; // xmm0_8
  unsigned int v20; // r8d
  int v21; // esi
  int v22; // eax
  double v23; // xmm0_8
  unsigned int v24; // r8d
  __int16 v25; // ax
  double v26; // xmm0_8
  int v27; // eax
  double v28; // xmm0_8
  int v29; // eax
  double v30; // xmm0_8
  __int16 v31; // ax
  float v32; // xmm1_4
  double v33; // xmm0_8
  double v34; // xmm0_8
  unsigned int v35; // r8d
  double v36; // xmm0_8
  unsigned int v37; // r8d
  double v38; // xmm0_8
  double v39; // xmm0_8
  double v40; // xmm0_8
  unsigned int v41; // edx
  char v42; // al
  int v43; // edx
  int v44; // ecx
  int v45; // eax
  int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v50; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v51[2]; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v52[2]; // [rsp+30h] [rbp-10h] BYREF
  float v53; // [rsp+88h] [rbp+48h] BYREF
  float v54; // [rsp+90h] [rbp+50h] BYREF

  v12 = *(_QWORD *)(*(_QWORD *)a3 + 32LL);
  v13 = *(__int16 *)(v12 + 60) + *(__int16 *)(v12 + 62);
  if ( v13 == 0 || *(_WORD *)(v12 + 56) == 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v12 + 48) & 0x3000010) != 0 )
  {
    *(_QWORD *)&v14 = COERCE_UNSIGNED_INT((float)v13);
    a5 = 0;
    *(float *)&v14 = *(float *)&v14 * a6;
    bFToL(v14, &a5, 0);
    v15 = a5;
    *(_DWORD *)(a2 + 8) = a5;
    v16 = *(__int16 *)(v12 + 60);
    v17 = v16 + *(__int16 *)(v12 + 62);
    a5 = 0;
    v18 = (float)v15 / (float)v17;
    *(_QWORD *)&v19 = COERCE_UNSIGNED_INT((float)v16);
    *(float *)&v19 = *(float *)&v19 * v18;
    bFToL(v19, &a5, v20);
    v21 = a5;
    *(_DWORD *)(a2 + 12) = a5;
    v22 = (__int16)(*(_WORD *)(v12 + 60) + *(_WORD *)(v12 + 62) - *(_WORD *)(v12 + 56));
    a5 = 0;
    *(_QWORD *)&v23 = COERCE_UNSIGNED_INT((float)v22);
    *(float *)&v23 = *(float *)&v23 * v18;
    bFToL(v23, &a5, v24);
    *(_DWORD *)(a2 + 20) = a5;
    v25 = *(_WORD *)(v12 + 64)
        + *(_WORD *)(v12 + 68)
        - *(_WORD *)(v12 + 66)
        - *(_WORD *)(v12 + 62)
        - *(_WORD *)(v12 + 60);
    a5 = 0;
    if ( v25 <= 0 )
    {
      v25 = 0;
    }
    *(_QWORD *)&v26 = COERCE_UNSIGNED_INT((float)v25);
    *(float *)&v26 = *(float *)&v26 * v18;
    bFToL(v26, &a5, 0);
    *(_DWORD *)(a2 + 24) = a5;
    v27 = *(__int16 *)(v12 + 76);
    a5 = 0;
    *(_QWORD *)&v28 = COERCE_UNSIGNED_INT((float)v27);
    *(float *)&v28 = *(float *)&v28 * v18;
    bFToL(v28, &a5, 0);
    *(_DWORD *)(a2 + 28) = a5;
    v29 = *(__int16 *)(v12 + 78);
    a5 = 0;
    *(_QWORD *)&v30 = COERCE_UNSIGNED_INT((float)v29);
    *(float *)&v30 = *(float *)&v30 * v18;
    bFToL(v30, &a5, 0);
    *(_DWORD *)(a2 + 32) = a5;
  }
  else
  {
    *(_DWORD *)(a2 + 8) = v13;
    v21 = *(__int16 *)(v12 + 60);
    *(_DWORD *)(a2 + 12) = v21;
    *(_DWORD *)(a2 + 20) = (__int16)(*(_WORD *)(v12 + 62) + *(_WORD *)(v12 + 60) - *(_WORD *)(v12 + 56));
    v31 = *(_WORD *)(v12 + 64)
        + *(_WORD *)(v12 + 68)
        - *(_WORD *)(v12 + 66)
        - *(_WORD *)(v12 + 62)
        - *(_WORD *)(v12 + 60);
    if ( v31 <= 0 )
    {
      v31 = 0;
    }
    *(_DWORD *)(a2 + 24) = v31;
    *(_DWORD *)(a2 + 28) = *(__int16 *)(v12 + 76);
    *(_DWORD *)(a2 + 32) = *(__int16 *)(v12 + 78);
  }
  v52[0] = a1;
  if ( (*(_DWORD *)(a1 + 32) & 2) == 0 )
  {
    v50 = 1065353216LL;
    if ( (unsigned __int8)EXFORMOBJ::bXform((__int64)v52, (__int64)&v50, (__int64)&v50, 1LL) )
    {
      EFLOAT::eqLength((__int64)&v53, (__int64)&a5, (__int64)&v50);
      v51[0] = 0;
      v51[1] = 1065353216;
      if ( (*(_DWORD *)(v52[0] + 32LL) & 2) != 0
        || (unsigned __int8)EXFORMOBJ::bXform((__int64)v52, (__int64)v51, (__int64)v51, 1LL) )
      {
        EFLOAT::eqLength((__int64)&v54, (__int64)&a5, (__int64)v51);
        v32 = v54;
        *(_QWORD *)&v33 = COERCE_UNSIGNED_INT((float)*(int *)(a2 + 8));
        a5 = 0;
        *(float *)&v33 = *(float *)&v33 * v54;
        bFToL(v33, &a5, 0);
        *(_QWORD *)&v34 = COERCE_UNSIGNED_INT((float)*(int *)(a2 + 12));
        *(_DWORD *)(a2 + 8) = a5;
        a5 = 0;
        *(float *)&v34 = *(float *)&v34 * v32;
        bFToL(v34, &a5, v35);
        v21 = a5;
        *(_QWORD *)&v36 = COERCE_UNSIGNED_INT((float)*(int *)(a2 + 28));
        *(_DWORD *)(a2 + 12) = a5;
        a5 = 0;
        *(float *)&v36 = *(float *)&v36 * v53;
        bFToL(v36, &a5, v37);
        *(_QWORD *)&v38 = COERCE_UNSIGNED_INT((float)*(int *)(a2 + 32));
        *(_DWORD *)(a2 + 28) = a5;
        a5 = 0;
        *(float *)&v38 = *(float *)&v38 * v53;
        bFToL(v38, &a5, 0);
        *(_QWORD *)&v39 = COERCE_UNSIGNED_INT((float)*(int *)(a2 + 20));
        *(_DWORD *)(a2 + 32) = a5;
        a5 = 0;
        *(float *)&v39 = *(float *)&v39 * v32;
        bFToL(v39, &a5, 0);
        *(_QWORD *)&v40 = COERCE_UNSIGNED_INT((float)*(int *)(a2 + 24));
        *(_DWORD *)(a2 + 20) = a5;
        a5 = 0;
        *(float *)&v40 = *(float *)&v40 * v32;
        bFToL(v40, &a5, 0);
        *(_DWORD *)(a2 + 24) = a5;
        goto LABEL_14;
      }
    }
    return 0LL;
  }
LABEL_14:
  *(_DWORD *)(a2 + 44) = a7;
  *(_DWORD *)(a2 + 48) = a8;
  *(_DWORD *)(a2 + 16) = v13 - v21;
  *(_DWORD *)(a2 + 36) = *(unsigned __int16 *)(v12 + 46);
  *(_BYTE *)(a2 + 60) = -((*(_BYTE *)(v12 + 52) & 1) != 0);
  *(_BYTE *)(a2 + 61) = *(_BYTE *)(v12 + 52) & 2;
  *(_BYTE *)(a2 + 62) = *(_BYTE *)(v12 + 52) & 0x10;
  *(_WORD *)(a2 + 52) = *(_WORD *)(v12 + 112);
  *(_WORD *)(a2 + 54) = *(_WORD *)(v12 + 114);
  *(_WORD *)(a2 + 56) = *(_WORD *)(v12 + 116);
  *(_WORD *)(a2 + 58) = *(_WORD *)(v12 + 118);
  *(_BYTE *)(a2 + 64) = *(_BYTE *)(v12 + 44);
  v41 = *(_DWORD *)(v12 + 48);
  v42 = *(_BYTE *)(v12 + 45);
  *(_DWORD *)(a2 + 40) = 0;
  *(_DWORD *)(a2 + 68) = 0;
  *(_BYTE *)(a2 + 63) = (a4 != 0 ? 8 : 0) | v42 & 0xF0 | (v41 >> 1) & 2 | ((v41 & 1) != 0 ? 6 : 0) | ((v41 & 8) != 0 ? 0xA : 0) | ((v41 & 0x401000) == 0);
  v43 = *(_WORD *)(v12 + 52) & 1;
  if ( (*(_WORD *)(v12 + 52) & 0x20) != 0 || v43 )
  {
    v44 = 0;
    if ( v43 )
    {
      *(_DWORD *)(a2 + 68) = 1;
      v44 = 1;
    }
    if ( (*(_BYTE *)(v12 + 52) & 0x20) == 0 )
    {
      goto LABEL_22;
    }
    v44 |= 0x20u;
  }
  else
  {
    v44 = 64;
  }
  *(_DWORD *)(a2 + 68) = v44;
LABEL_22:
  if ( (*(_DWORD *)(v12 + 48) & 0x20000000) != 0 )
  {
    v44 |= 0x10000u;
    *(_DWORD *)(a2 + 68) = v44;
  }
  v45 = *(_DWORD *)(v12 + 48);
  if ( v45 < 0 )
  {
    if ( (v45 & 0x4000) != 0 )
    {
      v44 |= 0x80000u;
      *(_DWORD *)(a2 + 68) = v44;
    }
    if ( (*(_DWORD *)(v12 + 48) & 0x4000000) != 0 )
    {
      v44 |= 0x20000u;
    }
    else
    {
      v44 |= 0x100000u;
    }
    *(_DWORD *)(a2 + 68) = v44;
  }
  if ( (*(_DWORD *)(v12 + 48) & 0x40000) != 0 )
  {
    v46 = v44 | 0x200000;
    *(_DWORD *)(a2 + 68) = v46;
    if ( (*(_DWORD *)(v12 + 48) & 1) != 0 )
    {
      *(_DWORD *)(a2 + 68) = v46 | 0x40000;
    }
  }
  *(_DWORD *)(a2 + 72) = *(__int16 *)(v12 + 56);
  *(_DWORD *)(a2 + 76) = *(__int16 *)(v12 + 60) + *(__int16 *)(v12 + 62);
  *(_DWORD *)(a2 + 80) = *(__int16 *)(v12 + 76);
  *(_BYTE *)(a2 + 4) = *(_BYTE *)(v12 + 108);
  *(_BYTE *)(a2 + 5) = *(_BYTE *)(v12 + 109);
  *(_BYTE *)(a2 + 6) = *(_BYTE *)(v12 + 110);
  *(_BYTE *)(a2 + 7) = *(_BYTE *)(v12 + 111);
  v47 = *(_QWORD *)(*(_QWORD *)a3 + 32LL);
  if ( *(_DWORD *)(v47 + 4) > 4u && (v48 = *(int *)(v47 + 196), (_DWORD)v48) )
  {
    *(_OWORD *)(a2 + 84) = *(_OWORD *)(v48 + v12);
    *(_QWORD *)(a2 + 100) = *(_QWORD *)(v48 + v12 + 16);
  }
  else
  {
    *(_OWORD *)(a2 + 84) = 0LL;
    *(_QWORD *)(a2 + 100) = 0LL;
  }
  return 1LL;
}
