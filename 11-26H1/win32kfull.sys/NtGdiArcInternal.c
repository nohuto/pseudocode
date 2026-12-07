/*
 * XREFs of NtGdiArcInternal
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EBOX@@QEAA@AEAVXDCOBJ@@AEAU_RECTL@@PEAU_LINEATTRS@@H@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1PATHSTACKOBJ@@QEAA@XZ
 *     ?bPartialArc@@YAHW4PARTIALARC@@AEAVEPATHOBJ@@AEAVEBOX@@AEAVEPOINTFL@@JAEAVEFLOAT@@3J4J@Z
 *     ?efHalfDiff@@YA?AVEFLOAT@@JJ@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?ptfxGetCurrent@EPATHOBJ@@QEBA?AU_POINTFIX@@XZ
 *     ?vArctan@@YAXVEFLOAT@@0AEAV1@AEAJ@Z
 *     ?vCosSin@@YAXVEFLOAT@@PEAV1@1@Z
 *     ?vCosSinPrecise@@YAXVEFLOAT@@PEAV1@1@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiArcInternal(
        unsigned int a1,
        __int64 a2,
        LONG a3,
        LONG a4,
        LONG a5,
        LONG a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  POINTL *v11; // rcx
  unsigned int v12; // ebx
  ULONG v13; // ecx
  POINTL v15; // rdx
  int v16; // esi
  unsigned int v17; // esi
  float v18; // xmm8_4
  int v19; // r14d
  int v20; // r15d
  int v21; // ecx
  int v22; // r9d
  int v23; // r10d
  int v24; // r11d
  float v25; // xmm9_4
  __m128i v26; // xmm6
  __m128i v27; // xmm7
  float v28; // xmm1_4
  int v29; // eax
  unsigned int v30; // edi
  unsigned int v31; // eax
  float v32; // xmm6_4
  int v33; // r9d
  int v34; // r10d
  float v35; // xmm7_4
  _QWORD *Current; // rax
  __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v38; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v39; // [rsp+64h] [rbp-A4h] BYREF
  int v40; // [rsp+68h] [rbp-A0h] BYREF
  float v41; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v42; // [rsp+70h] [rbp-98h] BYREF
  __int64 v43; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v44[3]; // [rsp+80h] [rbp-88h] BYREF
  __int16 v45; // [rsp+98h] [rbp-70h]
  POINTL *v46[14]; // [rsp+A8h] [rbp-60h] BYREF
  struct _RECTL v47; // [rsp+118h] [rbp+10h] BYREF
  _DWORD v48[10]; // [rsp+128h] [rbp+20h] BYREF
  char v49; // [rsp+150h] [rbp+48h] BYREF
  int v50; // [rsp+168h] [rbp+60h]
  int v51; // [rsp+16Ch] [rbp+64h]
  int v52; // [rsp+170h] [rbp+68h]
  int v53; // [rsp+174h] [rbp+6Ch]
  struct _PATHOBJ v54[88]; // [rsp+178h] [rbp+70h] BYREF

  v47.right = a5;
  v47.bottom = a6;
  v47.left = a3;
  v47.top = a4;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v46, a2);
  v11 = v46[0];
  v12 = 0;
  if ( !v46[0] || (v46[0][4].y & 0x10000) != 0 )
  {
    v13 = 6;
LABEL_3:
    EngSetLastError(v13);
LABEL_4:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v46);
    return 0LL;
  }
  if ( a1 > 3 )
  {
    v13 = 87;
    goto LABEL_3;
  }
  v15 = v46[0][122];
  v16 = *(_DWORD *)(*(_QWORD *)&v15 + 152LL);
  if ( (v16 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v46[0], *(_QWORD *)(*(_QWORD *)&v15 + 160LL));
    v11 = v46[0];
  }
  if ( (v16 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v11, *(_QWORD *)(*(_QWORD *)&v11[122] + 168LL));
  }
  v17 = 1;
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)v54, (struct XDCOBJ *)v46, a1 == 1);
  if ( !*(_QWORD *)&v54[1] )
  {
    EngSetLastError(8u);
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v54);
    goto LABEL_4;
  }
  DC::QuickInitXform((__int64)v46[0], (__int64)&v43, 516LL);
  EBOX::EBOX((EBOX *)v48, (struct XDCOBJ *)v46, &v47, (struct _LINEATTRS *)&v46[0][26], 1);
  if ( v48[1] )
  {
    goto LABEL_41;
  }
  if ( v48[0] )
  {
    goto LABEL_42;
  }
  LODWORD(v18) = efHalfDiff(v51, -v53);
  v19 = 0;
  v42 = 0;
  v20 = 0;
  v40 = 0;
  LODWORD(v25) = efHalfDiff(v50, -v52);
  v39 = 0;
  v38 = 0;
  if ( v21 == v24 || v23 == v22 )
  {
    v26 = (__m128i)FP_0_0;
    v39 = FP_0_0;
    v27 = (__m128i)FP_0_0;
    v38 = FP_0_0;
  }
  else
  {
    v32 = COERCE_FLOAT(efHalfDiff(v24, v21));
    v35 = COERCE_FLOAT(efHalfDiff(v34, v33));
    vArctan(
      COERCE_UNSIGNED_INT((float)((float)a7 - v25) / v32),
      COERCE_UNSIGNED_INT((float)((float)a8 - v18) / v35),
      &v39,
      &v42);
    *((float *)&v37 + 1) = (float)((float)a10 - v18) / v35;
    *(float *)&v37 = (float)((float)a9 - v25) / v32;
    vArctan(v37, HIDWORD(v37), &v38, &v40);
    v26 = (__m128i)v39;
    v27 = (__m128i)v38;
    v19 = v42;
    v20 = v40;
  }
  v28 = *(float *)v27.m128i_i32 - *(float *)v26.m128i_i32;
  if ( (float)(*(float *)v27.m128i_i32 - *(float *)v26.m128i_i32) < 0.0 )
  {
    LODWORD(v28) ^= _xmm;
  }
  if ( (float)(v28 - FP_3_0) >= 0.0 || v28 == 0.0 )
  {
    vCosSin(_mm_cvtsi128_si32(v26), (float *)&v40, &v41);
    vCosSin(_mm_cvtsi128_si32(v27), (float *)&v37, (float *)&v37 + 1);
  }
  else
  {
    vCosSinPrecise(_mm_cvtsi128_si32(v26), (__int64)&v40, (__int64)&v41);
    vCosSinPrecise(_mm_cvtsi128_si32(v27), (__int64)&v37, (__int64)&v37 + 4);
  }
  if ( v19 != v20 || (v29 = 0, *(float *)v27.m128i_i32 <= *(float *)v26.m128i_i32) )
  {
    v29 = 1;
  }
  if ( !(unsigned int)bPartialArc(
                        (unsigned int)(a1 == 1) + 1,
                        (__int64)v54,
                        (__int64)v48,
                        (float *)&v40,
                        v19,
                        (float *)&v39,
                        (float *)&v37,
                        v20,
                        &v38,
                        v29) )
  {
    goto LABEL_41;
  }
  switch ( a1 )
  {
    case 1u:
      *(_DWORD *)(*(_QWORD *)&v46[0][122] + 152LL) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)&v46[0][122] + 152LL) &= ~0x200u;
      Current = (_QWORD *)EPATHOBJ::ptfxGetCurrent((EPATHOBJ *)v54, &v37);
      *(_QWORD *)(*(_QWORD *)&v46[0][122] + 8LL) = *Current;
      break;
    case 2u:
      if ( (unsigned __int8)EPATHOBJ::bCloseFigure((__int64)v54) )
      {
        break;
      }
LABEL_41:
      v17 = 0;
      goto LABEL_42;
    case 3u:
      v44[1] = 1LL;
      v44[0] = &v49;
      v44[2] = 0LL;
      v45 = 0;
      if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)v54, 0LL, (__int64)v44, 1LL)
        || !(unsigned __int8)EPATHOBJ::bCloseFigure((__int64)v54) )
      {
        goto LABEL_41;
      }
      break;
  }
  if ( (v46[0][31].x & 1) == 0 )
  {
    if ( a1 && (v30 = a1 - 1) != 0 )
    {
      if ( v30 - 1 > 1 )
      {
LABEL_34:
        PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v54);
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v46);
        return v12;
      }
      v31 = EPATHOBJ_bStrokeAndOrFill(v54, v46, (LINEATTRS *)&v46[0][26], (XFORMOBJ *)&v43, 3u);
    }
    else
    {
      v31 = EPATHOBJ_bStrokeAndOrFill(v54, v46, (LINEATTRS *)&v46[0][26], (XFORMOBJ *)&v43, 1u);
    }
    v12 = v31;
    goto LABEL_34;
  }
LABEL_42:
  PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v54);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v46);
  return v17;
}
