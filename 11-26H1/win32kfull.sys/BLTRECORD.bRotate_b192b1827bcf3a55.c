/*
 * XREFs of ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?bCreateRegion@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@PEAU_POINTFIX@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@AEAVSURFMEM@@1KK@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?LongLongMult@@YAJ_J0PEA_J@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@PROXYDCOBJ@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vBound@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vExtrema@BLTRECORD@@QEAAXXZ
 *     ?vMirror@BLTRECORD@@QEAAXPEAU_POINTFIX@@@Z
 *     ?vOrder@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BLTRECORD::bRotate(
        struct _POINTFIX *this,
        DC **a2,
        struct BLTRECORD::PROXYDCOBJ *a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  FIX *v9; // rdx
  FIX v10; // ecx
  int *v11; // rdx
  unsigned int v12; // esi
  struct _POINTFIX v13; // rcx
  unsigned int v15; // eax
  DC *v16; // rcx
  __int64 v17; // rsi
  FIX *v18; // r9
  FIX v19; // ecx
  int *v20; // r9
  struct _POINTFIX v21; // rcx
  struct _POINTFIX v22; // rdx
  unsigned int v23; // r9d
  unsigned int v24; // r11d
  unsigned int v25; // r10d
  unsigned int x; // r8d
  unsigned int v27; // ecx
  __int64 y; // r13
  unsigned int v29; // ecx
  unsigned int v30; // eax
  unsigned __int64 v31; // rdx
  unsigned int v32; // r8d
  unsigned int v33; // edx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  FIX v36; // eax
  unsigned int v37; // eax
  DC *v38; // rcx
  unsigned int v39; // ebx
  DC *v40; // rdx
  __int64 v41; // rcx
  __int128 v42; // xmm0
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // r11
  __int128 v46; // xmm1
  struct REGION *v47; // rax
  struct ECLIPOBJ *v48; // rdx
  __int64 v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rcx
  struct _POINTFIX v52; // rdx
  BOOL (__stdcall *v53)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, POINTFIX *, RECTL *, POINTL *, ULONG); // r15
  DC *v54; // rbx
  char *v55; // r14
  struct _POINTFIX v56; // r13
  __int64 v57; // r8
  struct SURFACE *v58; // rax
  __int64 v59[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v60[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v61; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v62[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v63[9]; // [rsp+94h] [rbp-6Ch] BYREF

  BLTRECORD::vExtrema((BLTRECORD *)this);
  if ( (a4 & 0xD4) != 0 )
  {
    v17 = 0LL;
    if ( !*(_QWORD *)a3 )
    {
      return 0LL;
    }
    BLTRECORD::vOrder((BLTRECORD *)this, (struct ERECTL *)&this[19]);
    ERECTL::vOrder((ERECTL *)&this[21]);
    if ( (*(_DWORD *)(*((_QWORD *)*a2 + 122) + 108LL) & 1) != 0 )
    {
      v19 = *v18;
      *v18 = this[22].x;
      this[22].x = v19;
    }
    if ( !BLTRECORD::pSurfMskOut((BLTRECORD *)this)
      || *v20 >= 0
      && this[21].y >= 0
      && (v21 = this[8], this[22].x <= *(_DWORD *)(*(_QWORD *)&v21 + 56LL))
      && this[22].y <= *(_DWORD *)(*(_QWORD *)&v21 + 60LL) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)*a2 + 122) + 108LL) & 1) != 0 )
      {
        if ( BLTRECORD::pSurfMskOut((BLTRECORD *)this) )
        {
          v22 = this[8];
          v23 = this[20].x - this[19].x;
          v24 = this[20].y - this[19].y;
          v25 = *(_DWORD *)(*(_QWORD *)&v22 + 56LL);
          x = this[21].x;
          v27 = *(_DWORD *)(*(_QWORD *)&v22 + 60LL);
          y = (unsigned int)this[21].y;
          if ( v25 < x || v27 < (unsigned int)y || v25 - x < v23 || v27 - (unsigned int)y < v24 )
          {
            if ( *(_DWORD *)(*(_QWORD *)&v22 + 96LL) != 1
              || *(_WORD *)(*(_QWORD *)&v22 + 100LL)
              || v25 < v23
              || x + 7 < x )
            {
              goto LABEL_9;
            }
            v29 = (x + 7) >> 3;
            v30 = -*(_DWORD *)(*(_QWORD *)&v22 + 88LL);
            if ( *(int *)(*(_QWORD *)&v22 + 88LL) > 0 )
            {
              v30 = *(_DWORD *)(*(_QWORD *)&v22 + 88LL);
            }
            v31 = y * v30;
            v32 = v30;
            if ( v31 > 0xFFFFFFFF )
            {
              goto LABEL_9;
            }
            v33 = v29 + v31;
            if ( v33 < v29 )
            {
              goto LABEL_9;
            }
            v34 = *(_DWORD *)(*(_QWORD *)&this[8] + 64LL);
            if ( v33 >= v34 )
            {
              goto LABEL_9;
            }
            v35 = (v34 - v33) / v32;
            if ( v24 > v35 )
            {
              this[20].y = this[19].y + v35;
            }
          }
        }
      }
      if ( *((_QWORD *)*a2 + 6) == *(_QWORD *)(*(_QWORD *)a3 + 48LL)
        || !*((_WORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff((BLTRECORD::PROXYDCOBJ *)a2) + 50)
        || !*((_WORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3) + 50) )
      {
        v36 = this[24].x;
        if ( v36 != 52428 && v36 != 43724 )
        {
          v60[0] = 0LL;
          LOBYTE(v60[1]) = 0;
          HIDWORD(v60[1]) = 0;
          v59[0] = 0LL;
          LOBYTE(v59[1]) = 0;
          HIDWORD(v59[1]) = 0;
          if ( (unsigned int)BLTRECORD::bRotate(
                               (BLTRECORD *)this,
                               a3,
                               (struct SURFMEM *)v59,
                               (struct SURFMEM *)v60,
                               a4,
                               a5)
            && (BLTRECORD::vBound((BLTRECORD *)this, (struct ERECTL *)&this[16]),
                (unsigned int)BLTRECORD::bCreateRegion((BLTRECORD *)this, (struct BLTRECORD::PROXYDCOBJ *)a2, this + 12)) )
          {
            v37 = BLTRECORD::bBitBlt((BLTRECORD *)this, a2, a3, a4);
            v38 = *a2;
            v39 = v37;
            *((_DWORD *)v38 + 9) |= 0x10u;
            *((_QWORD *)v38 + 141) = 0LL;
          }
          else
          {
            v39 = 0;
          }
          SURFMEM::~SURFMEM((__int64)v59);
          SURFMEM::~SURFMEM((__int64)v60);
          return v39;
        }
        if ( !*((_QWORD *)*a2 + 62) || !*(_QWORD *)(*(_QWORD *)a3 + 496LL) )
        {
          return 1LL;
        }
        BLTRECORD::vBound((BLTRECORD *)this, (struct ERECTL *)&v61);
        v40 = *a2;
        ++DWORD2(v61);
        ++HIDWORD(v61);
        v41 = *((_DWORD *)v40 + 10) & 1;
        this[12].x += 16 * *((_DWORD *)v40 + 2 * v41 + 254);
        this[12].y += 16 * *((_DWORD *)v40 + 2 * v41 + 255);
        this[13].x += 16 * *((_DWORD *)v40 + 2 * v41 + 254);
        this[13].y += 16 * *((_DWORD *)v40 + 2 * v41 + 255);
        this[14].x += 16 * *((_DWORD *)v40 + 2 * v41 + 254);
        this[14].y += 16 * *((_DWORD *)v40 + 2 * v41 + 255);
        this[15].x += 16 * *((_DWORD *)v40 + 2 * v41 + 254);
        this[15].y += 16 * *((_DWORD *)v40 + 2 * v41 + 255);
        if ( !(unsigned int)Feature_2165813562__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
          {
            XDCOBJ::vAccumulate((XDCOBJ *)a2, (struct ERECTL *)&v61);
          }
          ERECTL::bOffsetAdd(
            (ERECTL *)&this[19],
            (const struct _POINTL *)(*(_QWORD *)a3 + 1016LL + 8LL * (*(_DWORD *)(*(_QWORD *)a3 + 40LL) & 1)),
            0);
          ERECTL::bOffsetAdd((ERECTL *)&v61, (const struct _POINTL *)*a2 + (*((_DWORD *)*a2 + 10) & 1) + 127, 0);
          goto LABEL_62;
        }
        v42 = *(_OWORD *)&this[19].x;
        v43 = *(_QWORD *)a3 + 1016LL;
        v44 = *(_DWORD *)(*(_QWORD *)a3 + 40LL) & 1;
        *(_OWORD *)v60 = v61;
        *(_OWORD *)v59 = v42;
        if ( (unsigned int)ERECTL::bOffsetAdd((ERECTL *)v59, (const struct _POINTL *)(v43 + 8 * v44), 1)
          && (unsigned int)ERECTL::bOffsetAdd(
                             (ERECTL *)v60,
                             (const struct _POINTL *)*a2 + (*((_DWORD *)*a2 + 10) & 1) + 127,
                             1) )
        {
          if ( (*(_DWORD *)(v45 + 36) & 0xE0) != 0 )
          {
            XDCOBJ::vAccumulate((XDCOBJ *)a2, (struct ERECTL *)&v61);
          }
          v46 = *(_OWORD *)v60;
          *(_OWORD *)&this[19].x = *(_OWORD *)v59;
          v61 = v46;
LABEL_62:
          v47 = XDCOBJ::prgnEffRao(a2);
          ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v62, v47, (struct ERECTL *)&v61, 0LL);
          if ( !ERECTL::bEmpty((ERECTL *)v63) )
          {
            if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
            {
              *(_OWORD *)v59 = v63[0];
              XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v48, (__m128i *)v59);
            }
            BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3);
            BLTRECORD::PROXYDCOBJ::pSurfaceEff((BLTRECORD::PROXYDCOBJ *)a2);
            v49 = *(_QWORD *)(*(_QWORD *)&this[6] + 48LL);
            if ( (*(_DWORD *)(*(_QWORD *)a3 + 36LL) & 1) != 0 )
            {
              BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3);
              BLTRECORD::PROXYDCOBJ::pSurfaceEff((BLTRECORD::PROXYDCOBJ *)a2);
            }
            BLTRECORD::vMirror((BLTRECORD *)this, this + 12);
            v50 = this[14].x - (__int64)this[12].x;
            v51 = this[13].y - (__int64)this[12].y;
            v59[0] = 0LL;
            v60[0] = 0LL;
            if ( (int)LongLongMult(v51, v50, v59) < 0
              || (int)LongLongMult(this[14].y - (__int64)this[12].y, this[13].x - (__int64)this[12].x, v60) < 0 )
            {
              goto LABEL_9;
            }
            if ( v59[0] != v60[0] )
            {
              ++*(_DWORD *)(*(_QWORD *)&this[6] + 92LL);
              v52 = this[6];
              if ( (*(_DWORD *)(*(_QWORD *)&v52 + 112LL) & 4) != 0 )
              {
                v53 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, POINTFIX *, RECTL *, POINTL *, ULONG))(v49 + 3240);
              }
              else
              {
                v53 = EngPlgBlt;
              }
              v54 = *a2;
              v55 = 0LL;
              v56 = this[9];
              if ( *((__int16 *)v54 + 89) >= 0 )
              {
                v55 = (char *)v54 + 176;
              }
              if ( this[24].x == 52428 )
              {
                v57 = 0LL;
              }
              else
              {
                v58 = BLTRECORD::pSurfMskOut((BLTRECORD *)this);
                v57 = ((unsigned __int64)v58 + 24) & -(__int64)(v58 != 0LL);
              }
              if ( v52 )
              {
                v17 = *(_QWORD *)&v52 + 24LL;
              }
              return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v53)(
                       v17,
                       (*(_QWORD *)&this[7] + 24LL) & -(__int64)(*(_QWORD *)&this[7] != 0LL),
                       v57,
                       v62,
                       v56,
                       v55,
                       (char *)v54 + 1192,
                       &this[12],
                       &this[19],
                       &this[21],
                       a5);
            }
          }
          return 1LL;
        }
      }
    }
LABEL_9:
    EngSetLastError(0x57u);
    return 0LL;
  }
  BLTRECORD::vOrder((BLTRECORD *)this, (struct ERECTL *)&this[21]);
  if ( (*(_DWORD *)(*((_QWORD *)*a2 + 122) + 108LL) & 1) != 0 )
  {
    v10 = *v9;
    *v9 = this[22].x;
    this[22].x = v10;
  }
  v12 = 0;
  if ( BLTRECORD::pSurfMskOut((BLTRECORD *)this) )
  {
    if ( *v11 < 0 )
    {
      goto LABEL_9;
    }
    if ( this[21].y < 0 )
    {
      goto LABEL_9;
    }
    v13 = this[8];
    if ( this[22].x > *(_DWORD *)(*(_QWORD *)&v13 + 56LL) || this[22].y > *(_DWORD *)(*(_QWORD *)&v13 + 60LL) )
    {
      goto LABEL_9;
    }
  }
  v59[0] = 0LL;
  LOBYTE(v59[1]) = 0;
  HIDWORD(v59[1]) = 0;
  if ( (a4 & 0x10000) == 0 || (unsigned int)BLTRECORD::bRotate((BLTRECORD *)this, (struct SURFMEM *)v59, a5) )
  {
    BLTRECORD::vBound((BLTRECORD *)this, (struct ERECTL *)&this[16]);
    if ( (unsigned int)BLTRECORD::bCreateRegion((BLTRECORD *)this, (struct BLTRECORD::PROXYDCOBJ *)a2, this + 12) )
    {
      v15 = BLTRECORD::bBitBlt((BLTRECORD *)this, a2, a3, a4);
      v16 = *a2;
      *((_DWORD *)v16 + 9) |= 0x10u;
      *((_QWORD *)v16 + 141) = 0LL;
      v12 = v15;
    }
  }
  SURFMEM::~SURFMEM((__int64)v59);
  return v12;
}
