/*
 * XREFs of ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVXDCOBJ@@@Z
 * Callers:
 *     ?bInitSystemTT@RFONTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callees:
 *     ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVXDCOBJ@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     bFToL
 */

void __fastcall RFONTOBJ::ComputeEUDCLogfont(RFONTOBJ *this, struct _EUDCLOGFONT *a2, struct XDCOBJ *a3)
{
  struct XDCOBJ *v4; // r15
  _DWORD *v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // edi
  __int64 SessionState; // rax
  __int64 v11; // r9
  bool v12; // zf
  __int64 v13; // r13
  __int64 v14; // r8
  int v15; // r11d
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rcx
  __m128i v19; // xmm0
  int v20; // r15d
  unsigned int v21; // r11d
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r11
  __int64 v25; // rdx
  int v26; // eax
  int v27; // eax
  Gre::Base *v28; // rcx
  __int64 v29; // rbx
  struct Gre::Base::SESSION_GLOBALS *v30; // rax
  __m128i v31; // xmm0
  int v32; // r15d
  unsigned int v33; // r11d
  __int64 v34; // rax
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rcx
  int v38; // ecx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // r8d
  int v43; // r9d
  __int64 v44; // rcx
  __m128i v45; // xmm1
  int v46; // r15d
  __int64 v47; // rax
  __int64 v48; // rax
  __m128i v49; // xmm0
  __m128i v50; // xmm0
  int v51; // r11d
  __int64 v52; // rax
  __int64 v53; // rax
  __m128i v54; // xmm0
  int v55; // r15d
  unsigned int v56; // ecx
  __int64 v57; // rax
  __int64 v58; // rax
  double v59; // xmm0_8
  float v60; // xmm2_4
  float v61; // xmm1_4
  int v62; // eax
  double v63; // xmm0_8
  unsigned int v64; // eax
  unsigned int v65; // eax
  __int64 v66; // [rsp+20h] [rbp-60h]
  _DWORD *v67; // [rsp+28h] [rbp-58h]
  _DWORD *v68; // [rsp+30h] [rbp-50h] BYREF
  __int64 v69; // [rsp+38h] [rbp-48h]
  __int64 v70[5]; // [rsp+40h] [rbp-40h] BYREF
  int v71; // [rsp+68h] [rbp-18h]
  __int64 v72; // [rsp+C0h] [rbp+40h] BYREF
  struct XDCOBJ *v73; // [rsp+D0h] [rbp+50h] BYREF
  float v74; // [rsp+D8h] [rbp+58h] BYREF

  v73 = a3;
  v4 = a3;
  LFONTOBJ::LFONTOBJ(
    (LFONTOBJ *)&v68,
    *(struct HLFONT__ **)(*(_QWORD *)a3 + 1744LL),
    *(_QWORD **)(*(_QWORD *)a3 + 48LL));
  v72 = *(_QWORD *)this;
  IFIOBJR::IFIOBJR(
    (IFIOBJR *)v70,
    *(const struct _IFIMETRICS **)(*(_QWORD *)(v72 + 120) + 32LL),
    (struct RFONTOBJ *)&v72,
    v4);
  v6 = v68;
  v67 = v68;
  if ( !v68 )
  {
    goto LABEL_21;
  }
  v7 = v70[0];
  v66 = v70[0];
  *(_DWORD *)a2 = *(unsigned __int16 *)(v70[0] + 52);
  v8 = *(unsigned int *)(*(_QWORD *)this + 12LL);
  *((_DWORD *)a2 + 1) = v8;
  *((_DWORD *)a2 + 3) = v6[63];
  *((_DWORD *)a2 + 2) = v6[64];
  *((_DWORD *)a2 + 4) = v6[65];
  *((_DWORD *)a2 + 5) = v6[66];
  *((_DWORD *)a2 + 7) = 1065353216;
  v9 = *(_DWORD *)(v7 + 48) & 0x401000;
  LODWORD(v72) = v9;
  SessionState = W32GetSessionState(v8, v6);
  v12 = (*(_DWORD *)(v7 + 48) & 0x3000010) == 0;
  v13 = *(_QWORD *)(SessionState + 96);
  *((_DWORD *)a2 + 6) = *(_DWORD *)(v7 + 48) & 0x3000010;
  if ( v12 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 976LL) + 340LL) & 0x802) != 0x802 )
    {
      if ( v9 )
      {
        v62 = 16 * *(__int16 *)(v7 + 76);
        LODWORD(v73) = 0;
        *(_QWORD *)&v63 = COERCE_UNSIGNED_INT((float)v62);
        *(float *)&v63 = *(float *)&v63 * *(float *)(*(_QWORD *)this + 688LL);
        bFToL(v63, (int *)&v73, 0);
        *((_DWORD *)a2 + 2) = (_DWORD)v73;
      }
      v25 = *(_QWORD *)this;
      LODWORD(v39) = 0;
      if ( (*(_DWORD *)(v13 + 13508) & 0x4000) != 0 )
      {
        v49 = _mm_cvtsi32_si128(*(_DWORD *)(v25 + 316));
      }
      else
      {
        v49 = _mm_cvtsi32_si128(*(_DWORD *)(v25 + 308));
      }
      v50 = (__m128i)_mm_cvtepi32_ps(v49);
      *(float *)v50.m128i_i32 = *(float *)v50.m128i_i32 * *(float *)(v25 + 692);
      v51 = _mm_cvtsi128_si32(v50);
      v14 = (unsigned __int8)(v51 >> 23);
      if ( (unsigned int)v14 <= 0x9E )
      {
        v25 = 118LL;
        v52 = v51 & 0x7FFFFFLL | 0x800000;
        if ( (unsigned int)v14 < 0x76 )
        {
          v25 = (unsigned int)(118 - v14);
          v53 = v52 >> (118 - (unsigned __int8)v14);
        }
        else
        {
          v53 = v52 << ((unsigned __int8)v14 - 118);
        }
        v39 = (v53 + 0x80000000LL) >> 32;
        if ( v51 < 0 )
        {
          LODWORD(v39) = -(int)v39;
        }
      }
      goto LABEL_39;
    }
    if ( v9 )
    {
      *((_DWORD *)a2 + 2) = *(__int16 *)(v7 + 76);
    }
    v36 = _wcsicmp((const wchar_t *)(v7 + *(int *)(v7 + 16)), L"Ms Sans Serif");
    v37 = *(_QWORD *)this;
    if ( v36 )
    {
      if ( (*(_DWORD *)(v13 + 13508) & 0x4000) != 0 )
      {
        v38 = *(_DWORD *)(v37 + 316);
LABEL_38:
        LODWORD(v39) = (v38 + 8) >> 4;
        goto LABEL_39;
      }
    }
    else if ( (unsigned int)(*(_DWORD *)(v37 + 316) - 193) <= 0x4E )
    {
      LODWORD(v39) = 12;
LABEL_39:
      *((_DWORD *)a2 + 3) = v39;
      if ( v9 )
      {
        *((_DWORD *)a2 + 2) *= *(_DWORD *)(*(_QWORD *)this + 656LL);
      }
      goto LABEL_20;
    }
    v38 = *(_DWORD *)(v37 + 308);
    goto LABEL_38;
  }
  v14 = *(_QWORD *)this;
  v11 = 0x80000000LL;
  v15 = *(_DWORD *)(*(_QWORD *)this + 316LL);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 976LL) + 340LL) & 0x802) == 0x802 )
  {
    LODWORD(v16) = (v15 + 8) >> 4;
  }
  else
  {
    LODWORD(v16) = 0;
    v31 = (__m128i)COERCE_UNSIGNED_INT((float)v15);
    *(float *)v31.m128i_i32 = *(float *)v31.m128i_i32 * *(float *)(v14 + 692);
    v32 = _mm_cvtsi128_si32(v31);
    v33 = (unsigned __int8)(v32 >> 23);
    if ( v33 <= 0x9E )
    {
      v34 = v32 & 0x7FFFFFLL | 0x800000;
      v35 = v33 < 0x76 ? v34 >> (118 - (unsigned __int8)v33) : v34 << ((unsigned __int8)v33 - 118);
      v16 = (v35 + 0x80000000LL) >> 32;
      if ( v32 < 0 )
      {
        LODWORD(v16) = -(int)v16;
      }
    }
  }
  v17 = *(_DWORD *)(v14 + 376);
  if ( v17 == 0x80000000 )
  {
    LODWORD(v18) = 0;
    v74 = *(float *)(v14 + 216);
    v19 = (__m128i)COERCE_UNSIGNED_INT((float)*(__int16 *)(v66 + 56));
    *(float *)v19.m128i_i32 = *(float *)v19.m128i_i32 * v74;
    v20 = _mm_cvtsi128_si32(v19);
    v21 = (unsigned __int8)(v20 >> 23);
    if ( v21 <= 0x9E )
    {
      v22 = v20 & 0x7FFFFFLL | 0x800000;
      v23 = v21 < 0x76 ? v22 >> (118 - (unsigned __int8)v21) : v22 << ((unsigned __int8)v21 - 118);
      v18 = (v23 + 0x80000000LL) >> 32;
      if ( v20 < 0 )
      {
        LODWORD(v18) = -(int)v18;
      }
    }
    LODWORD(v24) = v16 - v18;
    if ( (_DWORD)v72 && !*(_DWORD *)(v13 + 19600) )
    {
      LODWORD(v44) = 0;
      v45 = (__m128i)COERCE_UNSIGNED_INT((float)v71);
      v74 = *(float *)(v14 + 212);
      *(float *)v45.m128i_i32 = *(float *)v45.m128i_i32 * v74;
      v46 = _mm_cvtsi128_si32(v45);
      v14 = (unsigned __int8)(v46 >> 23);
      if ( (unsigned int)v14 <= 0x9E )
      {
        v47 = v46 & 0x7FFFFFLL | 0x800000;
        v48 = (unsigned int)v14 < 0x76 ? v47 >> (118 - (unsigned __int8)v14) : v47 << ((unsigned __int8)v14 - 118);
        v44 = (v48 + 0x80000000LL) >> 32;
        if ( v46 < 0 )
        {
          LODWORD(v44) = -(int)v44;
        }
      }
      *((_DWORD *)a2 + 2) = v44;
    }
  }
  else
  {
    LODWORD(v24) = 0;
    v54 = (__m128i)COERCE_UNSIGNED_INT((float)v17);
    *(float *)v54.m128i_i32 = *(float *)v54.m128i_i32 * *(float *)(v14 + 692);
    v55 = _mm_cvtsi128_si32(v54);
    v56 = (unsigned __int8)(v55 >> 23);
    if ( v56 <= 0x9E )
    {
      v57 = v55 & 0x7FFFFFLL | 0x800000;
      v58 = v56 < 0x76 ? v57 >> (118 - (unsigned __int8)v56) : v57 << ((unsigned __int8)v56 - 118);
      v24 = (v58 + 0x80000000LL) >> 32;
      if ( v55 < 0 )
      {
        LODWORD(v24) = -(int)v24;
      }
    }
    v25 = (unsigned int)v72;
    if ( !(_DWORD)v72 || *(_DWORD *)(v13 + 19600) )
    {
      goto LABEL_13;
    }
    *(_QWORD *)&v59 = COERCE_UNSIGNED_INT((float)*(int *)(v14 + 384));
    v74 = 0.0;
    *(float *)&v59 = *(float *)&v59 * *(float *)(v14 + 688);
    bFToL(v59, (int *)&v74, 0);
    v14 = LODWORD(v74);
    *((float *)a2 + 2) = v74;
  }
  v25 = (unsigned int)v72;
LABEL_13:
  if ( (int)v24 < 0 )
  {
    v26 = v16 + v24;
  }
  else
  {
    v26 = v16 - v24;
  }
  *((_DWORD *)a2 + 3) = v26;
  if ( v26 <= 13 )
  {
    if ( v26 == 11 )
    {
      if ( (int)v16 >= 12 )
      {
        *((_DWORD *)a2 + 3) = 12;
      }
    }
    else if ( v26 == 13 && (int)v16 >= 15 )
    {
      *((_DWORD *)a2 + 3) = 15;
    }
  }
  if ( v67[64] && !(_DWORD)v25 )
  {
    *((_DWORD *)a2 + 2) = 0;
    v60 = *(float *)(*(_QWORD *)this + 152LL);
    v61 = *(float *)(*(_QWORD *)this + 136LL);
    *(float *)&v72 = v60;
    if ( EFLOAT::bIsZero((EFLOAT *)&v72) )
    {
      v61 = *(float *)(v25 + 140);
      v60 = *(float *)(v25 + 156);
    }
    *((float *)a2 + 7) = v61 / v60;
  }
  v4 = v73;
LABEL_20:
  v27 = *(_DWORD *)(v66 + 48);
  if ( (v27 & 0x10) == 0 )
  {
    if ( (v27 & 0x200000) != 0 )
    {
      v40 = *((unsigned int *)a2 + 5);
      if ( (_DWORD)v40 )
      {
        v64 = lNormAngle(v40, v25, v14, v11);
        v14 = v64;
        v65 = 900 * (v64 / 0x384);
        *((_DWORD *)a2 + 5) = v65;
        v25 = *(_QWORD *)(*(_QWORD *)v4 + 976LL);
        if ( (*(_DWORD *)(v25 + 340) & 0x40) != 0 && (_DWORD)v14 != v65 )
        {
          *((_DWORD *)a2 + 5) = lNormAngle(v65 + 900);
        }
      }
      v41 = *((unsigned int *)a2 + 4);
      if ( (_DWORD)v41 )
      {
        v42 = lNormAngle(v41, v25, v14, v11);
        v43 = 900 * (v42 / 900);
        *((_DWORD *)a2 + 4) = v43;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 976LL) + 340LL) & 0x40) != 0 && v42 != v43 )
        {
          *((_DWORD *)a2 + 4) = lNormAngle((unsigned int)(v43 + 900));
        }
      }
    }
    else
    {
      *((_QWORD *)a2 + 2) = 0LL;
    }
  }
LABEL_21:
  v72 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v72);
  v29 = v69;
  if ( v69 )
  {
    v30 = Gre::Base::Globals(v28);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v30, v29);
  }
}
