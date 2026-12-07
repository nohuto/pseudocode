/*
 * XREFs of ?vCharPos_G2@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJJJJPEAJ@Z
 * Callers:
 *     ?vInit@ESTROBJ@@QEAAXPEBGJAEAVXDCOBJ@@AEAVRFONTOBJ@@AEAVEXFORMOBJ@@PEAJHJJJJJJK4PEAXK@Z
 * Callees:
 *     ??4EPOINTQF@@QEAAXAEAVEPOINTFL@@@Z
 *     ?bCalcBreakExtra@@YAEVEFLOAT@@JJPEAJ@Z
 *     ?bGetGlyphMetricsPlus@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAHAEAVXDCOBJ@@PEAVESTROBJ@@@Z
 *     ?vSqrt@EFLOAT@@QEAAXXZ
 *     bFToL
 */

void __fastcall ESTROBJ::vCharPos_G2(
        ESTROBJ *this,
        struct XDCOBJ *a2,
        struct RFONTOBJ *a3,
        LONG a4,
        LONG a5,
        int a6,
        int a7,
        int a8,
        int *a9)
{
  __int64 v10; // rcx
  __int64 v11; // rdi
  int *v14; // r14
  int *v15; // r12
  struct _GLYPHPOS *v16; // r8
  char *v17; // r9
  float v18; // xmm6_4
  POINTL *p_ptl; // r13
  int v20; // r15d
  struct RFONTOBJ *v21; // rdx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // r11
  __int64 v26; // r10
  __int64 v27; // rbx
  int v28; // esi
  POINTL v29; // r8
  int v30; // edx
  int v31; // ecx
  int v32; // ecx
  int v33; // edx
  __int64 v34; // rcx
  __m128i v35; // xmm0
  int v36; // r8d
  unsigned int v37; // edx
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // r14d
  int v41; // ecx
  __int64 v42; // rax
  __int64 v43; // rax
  int v44; // eax
  int v45; // ecx
  double v46; // xmm0_8
  __int64 v47; // r11
  int v48; // edx
  int v49; // ecx
  __int64 v50; // r11
  int v51; // [rsp+48h] [rbp-51h] BYREF
  int v52; // [rsp+4Ch] [rbp-4Dh] BYREF
  float v53; // [rsp+50h] [rbp-49h] BYREF
  __int64 v54; // [rsp+58h] [rbp-41h] BYREF
  __int64 v55; // [rsp+60h] [rbp-39h]
  __int64 v56; // [rsp+68h] [rbp-31h]
  __int64 v57; // [rsp+70h] [rbp-29h]
  __int64 v58; // [rsp+78h] [rbp-21h]
  __int128 v59; // [rsp+80h] [rbp-19h]

  v10 = *(_QWORD *)a3;
  LODWORD(v11) = 0;
  if ( !*(_DWORD *)(*(_QWORD *)a3 + 648LL) )
  {
    v14 = (int *)((char *)this + 116);
    v53 = 0.0;
    if ( a6 )
    {
      *(_QWORD *)&v46 = COERCE_UNSIGNED_INT((float)a6);
      v51 = 0;
      *(float *)&v46 = *(float *)&v46 * *(float *)(v10 + 400);
      bFToL(v46, &v51, 0);
      *v14 = v51;
      EPOINTQF::operator=(&v54, (int *)(*(_QWORD *)a3 + 392LL));
      v47 = *v14;
      v58 = v47 * v54;
      *(_QWORD *)&v59 = v47 * v55;
      LODWORD(v11) = 0;
    }
    else
    {
      *(_QWORD *)&v59 = v55;
      v58 = v54;
    }
    v15 = (int *)((char *)this + 120);
    if ( bCalcBreakExtra(*(_DWORD *)(*(_QWORD *)a3 + 400LL), a7, a8, (__int64)this + 120) )
    {
      v11 = (__int64)this + 120;
      v48 = *v14;
      v49 = *(_DWORD *)(*(_QWORD *)a3 + 464LL);
      if ( *v15 + v49 + *v14 < 0 )
      {
        v14 = (int *)((char *)this + 116);
        *v15 = -(v49 + v48);
        v11 = (__int64)this + 120;
      }
      EPOINTQF::operator=(&v54, (int *)(*(_QWORD *)a3 + 392LL));
      v50 = *v15;
      v15 = (int *)v11;
      v56 = v50 * v54;
      LODWORD(v11) = 0;
      v57 = v50 * v55;
      v53 = *(float *)(*(_QWORD *)a3 + 460LL);
    }
    else
    {
      v57 = v55;
      v56 = v54;
    }
    v16 = (struct _GLYPHPOS *)*((_QWORD *)this + 8);
    v17 = (char *)*((_QWORD *)this + 5);
    v18 = *(float *)(*(_QWORD *)a3 + 404LL);
    p_ptl = &v16->ptl;
    v16->ptl.y = a5;
    v16->ptl.x = a4;
    v20 = 0;
    v21 = (struct RFONTOBJ *)*(unsigned int *)this;
    v52 = 0;
    if ( (unsigned int)RFONTOBJ::bGetGlyphMetricsPlus(a3, v21, v16, v17, &v52, a2, this) )
    {
      if ( v52 )
      {
        v22 = *((_QWORD *)this + 8);
        *((_DWORD *)this + 58) |= 2u;
        *((_QWORD *)this + 4) = v22;
      }
      v23 = *(_DWORD *)this;
      v24 = 0x80000000LL;
      v25 = v56;
      v26 = 0x80000000LL;
      v27 = v57;
      v28 = 0;
      v52 = v23;
      while ( 1 )
      {
        v29 = p_ptl[-1];
        v30 = v11;
        v31 = v20 + *(_DWORD *)(*(_QWORD *)&v29 + 16LL);
        if ( v28 < v31 )
        {
          v31 = v28;
        }
        LODWORD(v11) = v20 + *(_DWORD *)(*(_QWORD *)&v29 + 20LL);
        v28 = v31;
        v32 = *v14;
        if ( v30 > (int)v11 )
        {
          LODWORD(v11) = v30;
        }
        v33 = *(_DWORD *)(*(_QWORD *)&v29 + 12LL);
        v26 += *(_QWORD *)(*(_QWORD *)&v29 + 48LL);
        v20 += v33;
        v24 += *(_QWORD *)(*(_QWORD *)&v29 + 56LL);
        if ( v32 && v33 + v32 > 0 )
        {
          v26 += v58;
          v20 += v32;
          v24 += v59;
        }
        if ( *v15 && p_ptl[-2].x == LODWORD(v53) )
        {
          v20 += *v15;
          v26 += v25;
          v24 += v27;
        }
        if ( a9 )
        {
          LODWORD(v34) = 0;
          v35 = (__m128i)COERCE_UNSIGNED_INT((float)v20);
          *(float *)v35.m128i_i32 = *(float *)v35.m128i_i32 * v18;
          v36 = _mm_cvtsi128_si32(v35);
          v37 = (unsigned __int8)(v36 >> 23);
          if ( v37 <= 0x9E )
          {
            v38 = v36 & 0x7FFFFF | 0x800000LL;
            v39 = v37 < 0x76 ? v38 >> (118 - (unsigned __int8)v37) : v38 << ((unsigned __int8)v37 - 118);
            v34 = (v39 + 0x80000000LL) >> 32;
            if ( v36 < 0 )
            {
              LODWORD(v34) = -(int)v34;
            }
          }
          *a9++ = v34;
        }
        if ( !--v52 )
        {
          break;
        }
        p_ptl += 3;
        p_ptl->x = a4 + HIDWORD(v26);
        p_ptl->y = HIDWORD(v24) + a5;
      }
      v40 = v11 - v20;
      *((_DWORD *)this + 21) = HIDWORD(v24);
      if ( (int)v11 - v20 <= 0 )
      {
        v40 = 0;
      }
      *((_DWORD *)this + 20) = HIDWORD(v26);
      v53 = (float)((float)((float)SHIDWORD(v24) * 0.0625) * (float)((float)SHIDWORD(v24) * 0.0625))
          + (float)((float)((float)SHIDWORD(v26) * 0.0625) * (float)((float)SHIDWORD(v26) * 0.0625));
      EFLOAT::vSqrt((EFLOAT *)&v53);
      v41 = (unsigned __int8)(SLODWORD(v53) >> 23) - 114;
      if ( v41 <= 40 )
      {
        v42 = LODWORD(v53) & 0x7FFFFF | 0x800000LL;
        v43 = v41 < 0 ? v42 >> (114 - (unsigned __int8)(SLODWORD(v53) >> 23)) : v42 << v41;
        v11 = (v43 + 0x80000000LL) >> 32;
        if ( v53 < 0.0 )
        {
          LODWORD(v11) = -(int)v11;
        }
      }
      *((_DWORD *)this + 28) = v11;
      v44 = v28;
      *((_DWORD *)this + 26) = v40 + v11;
      if ( v20 < v28 )
      {
        v44 = v20;
      }
      *((_DWORD *)this + 24) = v44;
      *((_DWORD *)this + 25) = *(_DWORD *)(*(_QWORD *)a3 + 308LL);
      v45 = *(_DWORD *)(*(_QWORD *)a3 + 312LL);
      *((_DWORD *)this + 58) |= 4u;
      *((_DWORD *)this + 27) = v45;
    }
  }
}
