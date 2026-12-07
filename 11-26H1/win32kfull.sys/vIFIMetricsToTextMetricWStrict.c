/*
 * XREFs of ?vIFIMetricsToTextMetricWStrict@@YAXAEAVRFONTOBJ@@AEAVDCOBJ@@PEAUtagTEXTMETRICW@@PEAU_IFIMETRICS@@@Z
 * Callers:
 *     ?GrepGetTextMetricsW@@YAHAEAVDCOBJ@@PEAU_TMW_INTERNAL@@@Z
 *     cjIFIMetricsToOTMW
 * Callees:
 *     ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVXDCOBJ@@@Z
 *     ?lOverhang@RFONTOBJ@@QEAAJXZ
 *     bFToL
 *     GetAppCompatFlags
 */

void __fastcall vIFIMetricsToTextMetricWStrict(
        struct RFONTOBJ *a1,
        struct DCOBJ *a2,
        struct tagTEXTMETRICW *a3,
        struct _IFIMETRICS *a4)
{
  char v8; // bl
  __int64 v9; // r8
  char v10; // r12
  int v11; // edx
  __int64 v12; // rdx
  double v13; // xmm0_8
  __int64 v14; // rax
  double v15; // xmm0_8
  int v16; // eax
  __int64 v17; // rcx
  double v18; // xmm0_8
  __int64 v19; // r14
  double v20; // xmm0_8
  int v21; // eax
  double v22; // xmm0_8
  int v23; // eax
  double v24; // xmm0_8
  int v25; // eax
  double v26; // xmm0_8
  __int64 v27; // rax
  int v28; // ecx
  float v29; // xmm0_4
  int v30; // eax
  double v31; // xmm0_8
  int v32; // r11d
  LONG v33; // r8d
  double v34; // xmm0_8
  __int64 v35; // rdx
  int v36; // eax
  __int16 v37; // cx
  double v38; // xmm0_8
  __int64 v39; // rax
  int v40; // ecx
  int v41; // r11d
  double v42; // xmm0_8
  __int64 v43; // rax
  int v44; // ecx
  int v45; // r11d
  double v46; // xmm0_8
  LONG v47; // ecx
  char v48; // al
  __int64 v49; // rcx
  __int64 v50; // r8
  unsigned int v51; // eax
  __int64 v52; // rax
  BYTE v53; // bl
  char v54; // r15
  char v55; // si
  __int64 v56; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 v57; // [rsp+34h] [rbp-2Ch]
  char v58; // [rsp+36h] [rbp-2Ah]
  LONG v59; // [rsp+44h] [rbp-1Ch]
  LONG v60; // [rsp+48h] [rbp-18h]
  LONG v61; // [rsp+4Ch] [rbp-14h]
  LONG v62; // [rsp+50h] [rbp-10h]
  LONG v63; // [rsp+54h] [rbp-Ch]
  LONG v64; // [rsp+58h] [rbp-8h]
  LONG v65; // [rsp+A8h] [rbp+48h] BYREF
  float v66; // [rsp+B0h] [rbp+50h]

  IFIOBJR::IFIOBJR((IFIOBJR *)&v56, a4, a1, a2);
  v8 = 0;
  v9 = *(_QWORD *)a1;
  v10 = 8;
  v11 = *(_DWORD *)(*(_QWORD *)a1 + 316LL);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x802) == 0x802 )
  {
    a3->tmHeight = (v11 + 8) >> 4;
    a3->tmAscent = (*(_DWORD *)(*(_QWORD *)a1 + 308LL) + 8) >> 4;
    a3->tmOverhang = RFONTOBJ::lOverhang(a1);
  }
  else
  {
    *(_QWORD *)&v13 = COERCE_UNSIGNED_INT((float)v11);
    v65 = 0;
    *(float *)&v13 = *(float *)&v13 * *(float *)(v9 + 692);
    bFToL(v13, &v65, 0);
    a3->tmHeight = v65;
    v14 = *(_QWORD *)a1;
    v65 = 0;
    *(_QWORD *)&v15 = COERCE_UNSIGNED_INT((float)*(int *)(v14 + 308));
    *(float *)&v15 = *(float *)&v15 * *(float *)(v14 + 692);
    bFToL(v15, &v65, 0);
    a3->tmAscent = v65;
    v16 = RFONTOBJ::lOverhang(a1);
    v17 = *(_QWORD *)a1;
    v65 = 0;
    *(_QWORD *)&v18 = COERCE_UNSIGNED_INT((float)(16 * v16));
    *(float *)&v18 = *(float *)&v18 * *(float *)(v17 + 688);
    bFToL(v18, &v65, 0);
    a3->tmOverhang = v65;
  }
  v19 = v56;
  if ( (*(_DWORD *)(v56 + 48) & 0x3000010) != 0 )
  {
    v27 = *(_QWORD *)a1;
    v65 = 0;
    v28 = *(_DWORD *)(v27 + 376);
    if ( v28 == 0x80000000 )
    {
      v29 = *(float *)(v27 + 216);
      v30 = *(__int16 *)(v56 + 56);
      v66 = v29;
      *(_QWORD *)&v31 = COERCE_UNSIGNED_INT((float)v30);
      *(float *)&v31 = *(float *)&v31 * v66;
      bFToL(v31, &v65, 0);
      v33 = a3->tmHeight - v65;
    }
    else
    {
      *(_QWORD *)&v34 = COERCE_UNSIGNED_INT((float)v28);
      *(float *)&v34 = *(float *)&v34 * *(float *)(v27 + 692);
      bFToL(v34, &v65, 0);
      v33 = v65;
    }
    a3->tmInternalLeading = v33;
    v35 = *(_QWORD *)a1;
    v65 = 0;
    v36 = *(_DWORD *)(v35 + 372);
    if ( v36 == v32 )
    {
      v37 = *(_WORD *)(v19 + 64)
          + *(_WORD *)(v19 + 68)
          - *(_WORD *)(v19 + 66)
          - *(_WORD *)(v19 + 62)
          - *(_WORD *)(v19 + 60);
      v66 = *(float *)(v35 + 216);
      if ( v37 <= 0 )
      {
        v37 = 0;
      }
      *(_QWORD *)&v38 = COERCE_UNSIGNED_INT((float)v37);
      *(float *)&v38 = *(float *)&v38 * v66;
    }
    else
    {
      *(_QWORD *)&v38 = COERCE_UNSIGNED_INT((float)v36);
      *(float *)&v38 = *(float *)&v38 * *(float *)(v35 + 692);
    }
    bFToL(v38, &v65, 0);
    a3->tmExternalLeading = v65;
    v39 = *(_QWORD *)a1;
    v65 = 0;
    v40 = *(_DWORD *)(v39 + 380);
    if ( v40 == v41 )
    {
      v66 = *(float *)(v39 + 212);
      *(_QWORD *)&v42 = COERCE_UNSIGNED_INT((float)v59);
      *(float *)&v42 = *(float *)&v42 * v66;
    }
    else
    {
      *(_QWORD *)&v42 = COERCE_UNSIGNED_INT((float)v40);
      *(float *)&v42 = *(float *)&v42 * *(float *)(v39 + 688);
    }
    bFToL(v42, &v65, 0);
    a3->tmMaxCharWidth = v65;
    v43 = *(_QWORD *)a1;
    v65 = 0;
    v44 = *(_DWORD *)(v43 + 384);
    if ( v44 == v45 )
    {
      v66 = *(float *)(v43 + 212);
      *(_QWORD *)&v46 = COERCE_UNSIGNED_INT((float)v60);
      *(float *)&v46 = *(float *)&v46 * v66;
    }
    else
    {
      *(_QWORD *)&v46 = COERCE_UNSIGNED_INT((float)v44);
      *(float *)&v46 = *(float *)&v46 * *(float *)(v43 + 688);
    }
    bFToL(v46, &v65, 0);
    a3->tmAveCharWidth = v65;
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x802) == 0x802 )
  {
    a3->tmMaxCharWidth = v59;
    a3->tmAveCharWidth = v60;
    a3->tmInternalLeading = v61;
    a3->tmExternalLeading = v62;
  }
  else
  {
    v65 = 0;
    *(_QWORD *)&v20 = COERCE_UNSIGNED_INT((float)(16 * v59));
    *(float *)&v20 = *(float *)&v20 * *(float *)(*(_QWORD *)a1 + 688LL);
    bFToL(v20, &v65, 0);
    v21 = 16 * v60;
    a3->tmMaxCharWidth = v65;
    v65 = 0;
    *(_QWORD *)&v22 = COERCE_UNSIGNED_INT((float)v21);
    *(float *)&v22 = *(float *)&v22 * *(float *)(*(_QWORD *)a1 + 688LL);
    bFToL(v22, &v65, 0);
    v23 = 16 * v61;
    a3->tmAveCharWidth = v65;
    v65 = 0;
    *(_QWORD *)&v24 = COERCE_UNSIGNED_INT((float)v23);
    *(float *)&v24 = *(float *)&v24 * *(float *)(*(_QWORD *)a1 + 692LL);
    bFToL(v24, &v65, 0);
    v25 = 16 * v62;
    a3->tmInternalLeading = v65;
    v65 = 0;
    *(_QWORD *)&v26 = COERCE_UNSIGNED_INT((float)v25);
    *(float *)&v26 = *(float *)&v26 * *(float *)(*(_QWORD *)a1 + 692LL);
    bFToL(v26, &v65, 0);
    a3->tmExternalLeading = v65;
  }
  LOBYTE(v12) = -1;
  v47 = a3->tmHeight - a3->tmAscent;
  a3->tmWeight = v57;
  v48 = v58 & 1;
  a3->tmDescent = v47;
  a3->tmItalic = -(v48 != 0);
  a3->tmUnderlined = *(_BYTE *)(v19 + 52) & 2;
  a3->tmStruckOut = *(_BYTE *)(v19 + 52) & 0x10;
  LOBYTE(v47) = *(_DWORD *)(*(_QWORD *)a2 + 1752LL) & 0x80;
  a3->tmUnderlined = -((*(_DWORD *)(*(_QWORD *)a2 + 1752LL) & 0x20) != 0);
  a3->tmStruckOut = -((_BYTE)v47 != 0);
  a3->tmFirstChar = *(_WORD *)(v19 + 112);
  a3->tmLastChar = *(_WORD *)(v19 + 114);
  a3->tmDefaultChar = *(_WORD *)(v19 + 116);
  a3->tmBreakChar = *(_WORD *)(v19 + 118);
  v49 = *(_QWORD *)(*(_QWORD *)a2 + 976LL);
  a3->tmCharSet = *(_BYTE *)(v49 + 6);
  v50 = *(_QWORD *)(W32GetSessionState(v49, v12) + 96);
  v51 = *(_DWORD *)(v19 + 48);
  if ( (v51 & 1) != 0 )
  {
    v52 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    if ( (*(_DWORD *)(v52 + 40) & 1) != 0
      || (*(_DWORD *)(v52 + 2168) & 0x2000) != 0
      || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL) != 1
      || *(_DWORD *)(v50 + 20340) && (int)GetAppCompatFlags(0LL) < 0 )
    {
      v10 = 0;
    }
    v53 = *(_BYTE *)(v19 + 45) & 0xF0 | ((*(_DWORD *)(v19 + 48) & 1) != 0 ? 6 : 0) | ((*(_DWORD *)(v19 + 48) & 0x401000) == 0) | v10 | (*(_DWORD *)(v19 + 48) >> 1) & 2;
  }
  else
  {
    v54 = *(_BYTE *)(v19 + 45) & 0xF0 | (v51 >> 1) & 2 | ((v51 & 0x401000) == 0);
    v55 = *(_DWORD *)(*(_QWORD *)a1 + 92LL) != 0 ? 8 : 0;
    if ( (a4->flInfo & 8) != 0 && (!*(_DWORD *)(v50 + 20340) || (int)GetAppCompatFlags(0LL) >= 0) )
    {
      v8 = 10;
    }
    v53 = v55 | v54 | v8;
  }
  a3->tmPitchAndFamily = v53;
  a3->tmDigitizedAspectX = v63;
  a3->tmDigitizedAspectY = v64;
}
