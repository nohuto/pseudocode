/*
 * XREFs of ?bTextExtent@RFONTOBJ@@QEAAHAEAVDCOBJ@@PEAGHJJJJIPEAUtagSIZE@@@Z
 * Callers:
 *     ?GrepGetTextExtentW@@YAHAEAVDCOBJ@@PEAGHPEAUtagSIZE@@I@Z
 * Callees:
 *     ??$SafeDivide@JJJ@@YAJJJPEAJ@Z
 *     ?bGetGlyphMetrics@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGAEAVXDCOBJ@@_NPEAVESTROBJ@@@Z
 *     ?bIs1Over16@EFLOAT@@QEBAHXZ
 *     ?lOverhang@RFONTOBJ@@QEAAJXZ
 *     __security_check_cookie
 *     bFToL
 */

__int64 __fastcall RFONTOBJ::bTextExtent(
        RFONTOBJ *this,
        struct DCOBJ *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        char a9,
        struct tagSIZE *a10)
{
  int v10; // r15d
  unsigned __int16 *v11; // r11
  int v12; // ebx
  __int64 v13; // r13
  int v15; // esi
  int v16; // r12d
  char *v17; // rcx
  unsigned int v18; // eax
  int v19; // r9d
  int v20; // r9d
  GLYPHDEF **p_pgdf; // rcx
  __int64 v22; // r10
  int ppo_high; // r8d
  float v24; // xmm1_4
  int v25; // esi
  float *v26; // rcx
  __int64 v27; // rdx
  float *v28; // rcx
  int v30; // ecx
  LONG cx; // edx
  __int64 v32; // rax
  double v33; // xmm0_8
  int v34; // ebx
  double v35; // xmm0_8
  __int64 v36; // r11
  int v37; // edx
  int v38; // ecx
  __int16 v39; // r8
  unsigned __int16 *v40; // r9
  __int64 v41; // rdx
  __int16 v42; // ax
  double v43; // xmm0_8
  double v44; // xmm0_8
  LONG v45; // [rsp+40h] [rbp-C0h] BYREF
  int v46; // [rsp+44h] [rbp-BCh] BYREF
  int v47; // [rsp+48h] [rbp-B8h] BYREF
  char *v48; // [rsp+50h] [rbp-B0h]
  struct DCOBJ *v49; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v50; // [rsp+60h] [rbp-A0h]
  struct _GLYPHPOS v51; // [rsp+70h] [rbp-90h] BYREF

  v10 = 0;
  v11 = a3;
  v50 = a3;
  v12 = 0;
  v13 = a4;
  v49 = a2;
  v45 = 0;
  if ( a6 )
  {
    v32 = *(_QWORD *)this;
    *(_QWORD *)&v33 = COERCE_UNSIGNED_INT((float)a6);
    v46 = 0;
    *(float *)&v33 = *(float *)&v33 * *(float *)(v32 + 400);
    bFToL(v33, &v46, 0);
    a2 = v49;
    v10 = v46;
  }
  v15 = 0;
  v46 = 0;
  v16 = v13;
  v17 = (char *)v11;
  while ( 1 )
  {
    v48 = v17;
    if ( !v16 )
    {
      break;
    }
    v18 = v16;
    if ( v16 > 82 )
    {
      v18 = 82;
    }
    v47 = v18;
    if ( !(unsigned int)RFONTOBJ::bGetGlyphMetrics(this, (struct RFONTOBJ *)v18, &v51, v17, a2, 0, 0LL) )
    {
      return 0LL;
    }
    v19 = v47;
    if ( v47 > 0 )
    {
      v20 = v46;
      p_pgdf = &v51.pgdf;
      v22 = v47;
      do
      {
        ppo_high = HIDWORD((*p_pgdf)[1].ppo);
        v15 += ppo_high;
        if ( v10 < 0 && ppo_high + v10 <= 0 )
        {
          ++v20;
        }
        p_pgdf += 3;
        --v22;
      }
      while ( v22 );
      v46 = v20;
      v19 = v47;
    }
    v16 -= v19;
    v17 = &v48[2 * v47];
    a2 = v49;
  }
  if ( a6 )
  {
    if ( (a9 & 1) != 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 104LL) + 40LL) & 1) != 0
      && (*(_DWORD *)(*(_QWORD *)this + 724LL) & 4) == 0 )
    {
      v34 = v13;
      if ( a6 <= 0 )
      {
        v34 = v13 - 1;
      }
    }
    else
    {
      v34 = v13 - v46;
    }
    v12 = v10 * v34;
  }
  v24 = *(float *)(*(_QWORD *)this + 400LL);
  if ( a7 )
  {
    *(_QWORD *)&v35 = COERCE_UNSIGNED_INT((float)a7);
    v47 = 0;
    *(float *)&v35 = *(float *)&v35 * v24;
    bFToL(v35, &v47, 0);
    if ( !(unsigned int)SafeDivide<long,long,long>(v47, a8, &v45) )
    {
      v37 = *(_DWORD *)(v36 + 464);
      v38 = v45;
      if ( v10 + v37 + v45 < 0 )
      {
        v38 = -(v37 + v10);
      }
      if ( (a9 & 2) != 0 )
      {
        v39 = *(_WORD *)(v36 + 460);
      }
      else
      {
        v39 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 120) + 32LL) + 118LL);
      }
      if ( (int)v13 > 0 )
      {
        v40 = v50;
        v41 = v13;
        do
        {
          v42 = *v40++;
          if ( v42 == v39 )
          {
            v12 += v38;
          }
          --v41;
        }
        while ( v41 );
      }
    }
  }
  v25 = v12 + v15;
  if ( (a9 & 1) != 0 )
  {
    v25 += 16 * RFONTOBJ::lOverhang(this);
  }
  if ( EFLOAT::bIs1Over16((EFLOAT *)(*(_QWORD *)this + 688LL)) )
  {
    a10->cx = (v25 + 8) >> 4;
  }
  else
  {
    *(_QWORD *)&v43 = COERCE_UNSIGNED_INT((float)v25);
    v45 = 0;
    *(float *)&v43 = *(float *)&v43 * *v26;
    bFToL(v43, &v45, 0);
    a10->cx = v45;
  }
  if ( EFLOAT::bIs1Over16((EFLOAT *)(*(_QWORD *)this + 692LL)) )
  {
    a10->cy = v27;
  }
  else
  {
    v45 = 0;
    *(_QWORD *)&v44 = COERCE_UNSIGNED_INT((float)(16 * v27));
    *(float *)&v44 = *(float *)&v44 * *v28;
    bFToL(v44, &v45, 0);
    a10->cy = v45;
  }
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v28, v27) + 96) + 20340LL) )
  {
    if ( *(_DWORD *)(*(_QWORD *)this + 208LL) == 1 )
    {
      v30 = *(_DWORD *)(*(_QWORD *)this + 724LL);
      if ( (v30 & 0x14) == 0 && (v30 & 0x200000) != 0 && (a5 == 900 || a5 == 2700) )
      {
        cx = a10->cx;
        a10->cx = a10->cy;
        a10->cy = cx;
      }
    }
  }
  return 1LL;
}
