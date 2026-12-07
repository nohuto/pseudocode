/*
 * XREFs of ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 * Callers:
 *     NtGdiCreateRoundRectRgn
 *     NtGdiRoundRect
 * Callees:
 *     ?efHalfDiff@@YA?AVEFLOAT@@JJ@Z
 *     __security_check_cookie
 *     bFToL
 */

__int64 __fastcall bRoundRect(struct EPATHOBJ *a1, struct EBOX *a2)
{
  float v4; // xmm2_4
  int v5; // r10d
  float v6; // xmm3_4
  int v7; // eax
  float v8; // xmm2_4
  float v9; // xmm2_4
  double v10; // xmm0_8
  double v11; // xmm3_8
  unsigned int v12; // r8d
  double v13; // xmm5_8
  unsigned int v14; // r8d
  __int64 v15; // r11
  double v16; // xmm4_8
  int v17; // ebx
  int v18; // edi
  int v19; // r15d
  __int64 v20; // r12
  __int64 v21; // r13
  int v22; // eax
  int v23; // eax
  __int64 v24; // kr00_8
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // rcx
  int v28; // ecx
  __int64 v29; // kr08_8
  int v30; // eax
  __int64 v31; // kr10_8
  int v33; // [rsp+20h] [rbp-49h] BYREF
  int v34; // [rsp+24h] [rbp-45h]
  int *v35; // [rsp+28h] [rbp-41h] BYREF
  __int64 v36; // [rsp+30h] [rbp-39h]
  __int64 v37; // [rsp+38h] [rbp-31h]
  __int16 v38; // [rsp+40h] [rbp-29h]
  __int64 v39; // [rsp+48h] [rbp-21h] BYREF
  int v40; // [rsp+50h] [rbp-19h] BYREF
  int v41; // [rsp+54h] [rbp-15h] BYREF
  __int64 v42; // [rsp+58h] [rbp-11h]
  int v43; // [rsp+60h] [rbp-9h] BYREF
  int v44; // [rsp+64h] [rbp-5h]
  int v45; // [rsp+68h] [rbp-1h]
  int v46; // [rsp+6Ch] [rbp+3h]
  int v47; // [rsp+70h] [rbp+7h]
  int v48; // [rsp+74h] [rbp+Bh]

  v4 = COERCE_FLOAT(efHalfDiff(*((_DWORD *)a2 + 16), *((_DWORD *)a2 + 18)));
  LODWORD(v6) = efHalfDiff(*((_DWORD *)a2 + 17), *((_DWORD *)a2 + 19));
  if ( v4 == 0.0 || v6 == 0.0 )
  {
    v8 = FP_0_0;
  }
  else
  {
    v7 = -v5;
    if ( v5 > 0 )
    {
      v7 = v5;
    }
    if ( v4 < 0.0 )
    {
      LODWORD(v4) ^= _xmm;
    }
    v8 = (float)v7 / v4;
  }
  if ( v8 > FP_2_0 )
  {
    v9 = FP_1_0;
  }
  else
  {
    v9 = v8 * 0.5;
  }
  *(_QWORD *)&v10 = COERCE_UNSIGNED_INT((float)*((int *)a2 + 12));
  *(_QWORD *)&v11 = COERCE_UNSIGNED_INT((float)*((int *)a2 + 13));
  *(float *)&v10 = *(float *)&v10 * v9;
  *(float *)&v11 = *(float *)&v11 * v9;
  if ( (unsigned int)bFToL(v10, (int *)&v39, 6u) )
  {
    bFToL(v11, (int *)&v39 + 1, v12);
  }
  if ( (unsigned int)bFToL(v13, &v40, v12) )
  {
    bFToL(v16, &v41, v14);
  }
  v17 = v39;
  v18 = v40;
  v19 = HIDWORD(v39);
  v20 = (1922922357LL * (int)v39) >> 32;
  v42 = (1922922357LL * v40) >> 32;
  v21 = (1922922357LL * SHIDWORD(v39)) >> 32;
  v39 = (1922922357LL * v41) >> 32;
  v22 = *((_DWORD *)a2 + 2) - v40;
  v36 = 1LL;
  v33 = v22;
  v23 = *((_DWORD *)a2 + 3) - v41;
  v37 = v15;
  v34 = v23;
  v38 = v15;
  v35 = &v33;
  if ( !(unsigned __int8)EPATHOBJ::bMoveTo((__int64)a1, 0LL, (__int64)&v35) )
  {
    return 0LL;
  }
  v24 = *((_QWORD *)a2 + 1);
  v43 = v24 - v42;
  v44 = HIDWORD(v24) - v39;
  v46 = HIDWORD(v24) - v21;
  v48 = HIDWORD(v24) - v19;
  v45 = v24 - v20;
  v35 = &v43;
  v47 = v24 - v17;
  v36 = 3LL;
  v37 = 0LL;
  v38 = 0;
  if ( !(unsigned __int8)EPATHOBJ::bPolyBezierTo((__int64)a1, 0LL, (__int64)&v35, 3LL) )
  {
    return 0LL;
  }
  v25 = v17 + *((_DWORD *)a2 + 4);
  v35 = &v33;
  v33 = v25;
  v26 = *((_DWORD *)a2 + 5);
  v36 = 1LL;
  v34 = v19 + v26;
  v37 = 0LL;
  v38 = 0;
  if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)a1, 0LL, (__int64)&v35, 1LL) )
  {
    return 0LL;
  }
  v27 = *((_QWORD *)a2 + 2);
  v44 = v21 + HIDWORD(v27);
  v43 = v20 + v27;
  v45 = v27 - v42;
  v46 = HIDWORD(v27) - v39;
  v48 = HIDWORD(v27) - v41;
  v47 = v27 - v18;
  v35 = &v43;
  v36 = 3LL;
  v37 = 0LL;
  v38 = 0;
  if ( !(unsigned __int8)EPATHOBJ::bPolyBezierTo((__int64)a1, 0LL, (__int64)&v35, 3LL) )
  {
    return 0LL;
  }
  v28 = v18 + *((_DWORD *)a2 + 6);
  v35 = &v33;
  v33 = v28;
  v34 = *((_DWORD *)a2 + 7) + v41;
  v36 = 1LL;
  v37 = 0LL;
  v38 = 0;
  if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)a1, 0LL, (__int64)&v35, 1LL) )
  {
    return 0LL;
  }
  v29 = *((_QWORD *)a2 + 3);
  v43 = v42 + v29;
  v44 = v39 + HIDWORD(v29);
  v46 = v21 + HIDWORD(v29);
  v48 = v19 + HIDWORD(v29);
  v45 = v20 + v29;
  v35 = &v43;
  v47 = v17 + v29;
  v36 = 3LL;
  v37 = 0LL;
  v38 = 0;
  if ( !(unsigned __int8)EPATHOBJ::bPolyBezierTo((__int64)a1, 0LL, (__int64)&v35, 3LL) )
  {
    return 0LL;
  }
  v33 = *((_DWORD *)a2 + 8) - v17;
  v30 = *((_DWORD *)a2 + 9) - v19;
  v37 = 0LL;
  v34 = v30;
  v35 = &v33;
  v36 = 1LL;
  v38 = 0;
  if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)a1, 0LL, (__int64)&v35, 1LL) )
  {
    return 0LL;
  }
  v31 = *((_QWORD *)a2 + 4);
  v44 = HIDWORD(v31) - v21;
  v43 = v31 - v20;
  v45 = v42 + v31;
  v46 = v39 + HIDWORD(v31);
  v48 = v41 + HIDWORD(v31);
  v35 = &v43;
  v47 = v18 + v31;
  v36 = 3LL;
  v37 = 0LL;
  v38 = 0;
  if ( (unsigned __int8)EPATHOBJ::bPolyBezierTo((__int64)a1, 0LL, (__int64)&v35, 3LL) )
  {
    return (unsigned __int8)EPATHOBJ::bCloseFigure((__int64)a1);
  }
  else
  {
    return 0LL;
  }
}
