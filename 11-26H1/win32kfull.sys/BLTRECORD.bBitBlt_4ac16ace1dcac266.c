/*
 * XREFs of ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@K@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 *     ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@PROXYDCOBJ@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BLTRECORD::bBitBlt(BLTRECORD *this, DC **a2, struct BLTRECORD::PROXYDCOBJ *a3, char a4)
{
  ERECTL *v4; // rdi
  __int64 v9; // r12
  int v11; // r14d
  DC *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  struct REGION *v15; // rax
  int v16; // ecx
  int v17; // ecx
  int v18; // edx
  int v19; // r8d
  int v20; // r9d
  int v21; // ecx
  __int64 v22; // r10
  int v23; // r9d
  struct ECLIPOBJ *v24; // rdx
  __int64 v25; // rax
  SURFACE *v26; // rbx
  int (*v27)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  int v28; // edi
  __int64 v29; // rsi
  int (*v30)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r14
  struct SURFACE *v31; // rax
  __int64 v32; // r8
  int (*v33)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  int *v36; // r14
  int v37; // edx
  int v38; // eax
  int v39; // ecx
  int v40; // ecx
  struct SURFACE *v41; // rdi
  __int64 v42; // rcx
  int v43; // r9d
  int v44; // r10d
  __int64 v45; // rax
  int v46; // r8d
  int v47; // edx
  __int64 v48; // rcx
  struct REGION *v49; // rax
  __m128i v50; // xmm0
  int v51; // edx
  int v52; // r8d
  __int64 v53; // r9
  int v54; // r11d
  int v55; // r10d
  struct ECLIPOBJ *v56; // rdx
  __int64 v57; // rax
  int v58; // r8d
  int v59; // ecx
  int v60; // edx
  int v61; // eax
  int v62; // eax
  int v63; // esi
  __int64 v64; // rdi
  BOOL (__stdcall *v65)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  __int64 v66; // rdx
  __m128i *v67; // rax
  __int64 v68; // r9
  _BYTE *v69; // r8
  int (*v70)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rbx
  struct SURFACE *v71; // rax
  __int64 v72; // r11
  int v73; // r9d
  char v74; // cl
  __int64 v75; // rcx
  int v76; // r9d
  int v77; // r10d
  __int64 v78; // rax
  int v79; // r8d
  int v80; // edx
  __int64 v81; // rcx
  struct REGION *v82; // rax
  __m128i v83; // xmm0
  struct SURFACE *v84; // rax
  __int32 v85; // r9d
  int v86; // edx
  int v87; // r8d
  __int64 v88; // rdi
  int v89; // r11d
  int v90; // r8d
  struct ECLIPOBJ *v91; // rdx
  __int64 v92; // rax
  int v93; // eax
  int v94; // eax
  int v95; // r13d
  __int64 v96; // rsi
  int (*v97)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  __int64 v98; // rbx
  int (*v99)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rdi
  struct SURFACE *v100; // rax
  __int64 v101; // r11
  __m128i *v102; // [rsp+28h] [rbp-D8h]
  char *v103; // [rsp+30h] [rbp-D0h]
  char *v104; // [rsp+38h] [rbp-C8h]
  __int64 v105; // [rsp+40h] [rbp-C0h]
  char *v106; // [rsp+48h] [rbp-B8h]
  int v107; // [rsp+50h] [rbp-B0h]
  __m128i v108; // [rsp+68h] [rbp-98h] BYREF
  int v109[6]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v110[4]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v111; // [rsp+94h] [rbp-6Ch] BYREF
  _BYTE v112[4]; // [rsp+130h] [rbp+30h] BYREF
  __m128i v113; // [rsp+134h] [rbp+34h] BYREF

  v4 = (BLTRECORD *)((char *)this + 128);
  ERECTL::vOrder((BLTRECORD *)((char *)this + 128));
  v9 = 0LL;
  if ( !DC::bTightenRao(*a2) )
  {
    return 0LL;
  }
  if ( !*((_QWORD *)*a2 + 62) )
  {
    return 1LL;
  }
  v11 = a4 & 0xD4;
  if ( v11 )
  {
    if ( !*(_QWORD *)a3 || !*(_QWORD *)(*(_QWORD *)a3 + 496LL) )
    {
      return 1LL;
    }
  }
  if ( (unsigned int)Feature_2165813562__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = *a2;
    v13 = *((_DWORD *)*a2 + 10) & 1;
    v108 = *(__m128i *)v4;
    if ( !(unsigned int)ERECTL::bOffsetAdd(v4, (const struct _POINTL *)v12 + v13 + 127, 1) )
    {
      goto LABEL_38;
    }
    if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate((XDCOBJ *)a2, (struct ERECTL *)&v108);
    }
  }
  else
  {
    if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate((XDCOBJ *)a2, v4);
    }
    ERECTL::bOffsetAdd(v4, (const struct _POINTL *)*a2 + (*((_DWORD *)*a2 + 10) & 1) + 127, 0);
  }
  v14 = *(_QWORD *)(*((_QWORD *)this + 6) + 48LL);
  if ( !v11 )
  {
    v15 = XDCOBJ::prgnEffRao(a2);
    ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v110, v15, v4, 0LL);
    if ( !ERECTL::bEmpty((ERECTL *)&v111) )
    {
      if ( *((int *)this + 40) < 0 )
      {
        v16 = *((_DWORD *)this + 42);
        *((_DWORD *)this + 42) = *((_DWORD *)this + 44);
        *((_DWORD *)this + 44) = v16;
      }
      if ( *((int *)this + 41) < 0 )
      {
        v17 = *((_DWORD *)this + 43);
        *((_DWORD *)this + 43) = *((_DWORD *)this + 45);
        *((_DWORD *)this + 45) = v17;
      }
      if ( !BLTRECORD::pSurfMskOut(this) )
      {
        goto LABEL_30;
      }
      v20 = *((_DWORD *)this + 42);
      if ( v20 >= 0 )
      {
        v21 = *((_DWORD *)this + 43);
        if ( v21 >= 0 )
        {
          if ( v18 < 0 )
          {
            v18 = -v18;
          }
          v22 = *((_QWORD *)this + 8);
          if ( *(_DWORD *)(v22 + 56) - v20 >= v18 )
          {
            if ( v19 < 0 )
            {
              v19 = -v19;
            }
            if ( *(_DWORD *)(v22 + 60) - v21 >= v19 )
            {
              v23 = v111.m128i_i32[0] + v20 - *((_DWORD *)this + 32);
              *((_DWORD *)this + 43) = v111.m128i_i32[1] + v21 - *((_DWORD *)this + 33);
              *((_DWORD *)this + 42) = v23;
LABEL_30:
              if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
              {
                v24 = (struct ECLIPOBJ *)(unsigned __int8)*((_DWORD *)this + 48);
                if ( ((gajRop3[*((unsigned __int8 *)this + 193)] | gajRop3[(_QWORD)v24]) & 0xE8) == 0
                  || (v25 = *((_QWORD *)this + 10)) != 0 && (*(_DWORD *)(v25 + 120) & 0x100) == 0 )
                {
                  v108 = v111;
                  XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v24, &v108);
                }
              }
              ++*(_DWORD *)(*((_QWORD *)this + 6) + 92LL);
              v26 = (SURFACE *)*((_QWORD *)this + 6);
              v27 = SURFACE::pfnBitBlt(v26);
              v28 = *((_DWORD *)this + 48);
              v29 = *((_QWORD *)this + 10);
              v30 = v27;
              v31 = BLTRECORD::pSurfMskOut(this);
              v107 = v28;
              v106 = (char *)this + 184;
              v105 = v29;
              v104 = (char *)this + 168;
              v103 = 0LL;
              v102 = (__m128i *)((char *)this + 128);
              v32 = ((unsigned __int64)v31 + 24) & -(__int64)(v31 != 0LL);
              v33 = v30;
              v34 = ((unsigned __int64)v26 + 24) & -(__int64)(v26 != 0LL);
              v35 = 0LL;
              return ((__int64 (__fastcall *)(__int64, __int64, __int64, _BYTE *, _QWORD, __m128i *, char *, char *, __int64, char *, int))v33)(
                       v34,
                       v35,
                       v32,
                       v110,
                       0LL,
                       v102,
                       v103,
                       v104,
                       v105,
                       v106,
                       v107);
            }
          }
        }
      }
LABEL_38:
      EngSetLastError(0x57u);
      return 0LL;
    }
    return 1LL;
  }
  v36 = (int *)((char *)this + 160);
  v37 = *((_DWORD *)this + 40);
  if ( v37 >= *((_DWORD *)this + 38) )
  {
    v37 = *((_DWORD *)this + 38);
  }
  v38 = *((_DWORD *)this + 41);
  *v36 = v37;
  if ( v38 >= *((_DWORD *)this + 39) )
  {
    v38 = *((_DWORD *)this + 39);
  }
  *((_DWORD *)this + 41) = v38;
  if ( *((_DWORD *)this + 38) > v37 )
  {
    v39 = *((_DWORD *)this + 42);
    *((_DWORD *)this + 42) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = v39;
  }
  if ( *((_DWORD *)this + 39) > *((_DWORD *)this + 41) )
  {
    v40 = *((_DWORD *)this + 43);
    *((_DWORD *)this + 43) = *((_DWORD *)this + 45);
    *((_DWORD *)this + 45) = v40;
  }
  v41 = BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3);
  if ( v41 != BLTRECORD::PROXYDCOBJ::pSurfaceEff((BLTRECORD::PROXYDCOBJ *)a2) )
  {
    v73 = *((_DWORD *)*a2 + 9);
    if ( (v73 & 0x200) == 0 || !v14 || (v74 = 1, !_bittest((const signed __int32 *)(v14 + 40), 0x11u)) )
    {
      v74 = 0;
    }
    if ( *((_QWORD *)*a2 + 6) != *(_QWORD *)(*(_QWORD *)a3 + 48LL)
      && (v73 & 0x4000) == 0
      && !_bittest((const signed __int32 *)(*(_QWORD *)a3 + 36LL), 0xEu)
      && !v74
      && (*((_WORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff((BLTRECORD::PROXYDCOBJ *)a2) + 50)
       || *((_QWORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff((BLTRECORD::PROXYDCOBJ *)a2) + 3))
      && (*((_WORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3) + 50)
       || *((_QWORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3) + 3)) )
    {
      goto LABEL_38;
    }
    v75 = *((_QWORD *)this + 7);
    v76 = 0;
    v77 = 0;
    v78 = *(_QWORD *)(v75 + 48);
    if ( v78 && v75 == *(_QWORD *)(v78 + 2544) && _bittest((const signed __int32 *)(v78 + 40), 0x11u) )
    {
      v76 = *(_DWORD *)(v78 + 2576);
      v77 = *(_DWORD *)(v78 + 2580);
    }
    v79 = *((_DWORD *)this + 32)
        - *(_DWORD *)(*(_QWORD *)a3 + 8LL * (*(_DWORD *)(*(_QWORD *)a3 + 40LL) & 1) + 1016)
        - *v36;
    *((_DWORD *)this + 38) = v79;
    v80 = *((_DWORD *)this + 33)
        - *(_DWORD *)(*(_QWORD *)a3 + 8LL * (*(_DWORD *)(*(_QWORD *)a3 + 40LL) & 1) + 1020)
        - *((_DWORD *)this + 41);
    v109[0] = v76 + v79;
    *((_DWORD *)this + 39) = v80;
    v81 = *((_QWORD *)this + 7);
    v109[1] = v77 + v80;
    v109[2] = v79 + v76 + *(_DWORD *)(v81 + 56);
    v109[3] = v80 + v77 + *(_DWORD *)(v81 + 60);
    ERECTL::operator*=(v109, (int *)this + 32);
    v82 = XDCOBJ::prgnEffRao(a2);
    ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v112, v82, (struct ERECTL *)v109, 0LL);
    v83 = v113;
    *(__m128i *)v109 = v113;
    if ( ERECTL::bEmpty((ERECTL *)v109) )
    {
      return 1LL;
    }
    v84 = BLTRECORD::pSurfMskOut(this);
    v85 = v113.m128i_i32[1];
    if ( v84 )
    {
      v86 = *((_DWORD *)this + 42);
      if ( v86 < 0 )
      {
        goto LABEL_38;
      }
      v87 = *((_DWORD *)this + 43);
      if ( v87 < 0 )
      {
        goto LABEL_38;
      }
      v88 = *((_QWORD *)this + 8);
      if ( *(_DWORD *)(v88 + 56) - v86 < *((_DWORD *)this + 34) - *((_DWORD *)this + 32) )
      {
        goto LABEL_38;
      }
      v89 = *((_DWORD *)this + 33);
      if ( *(_DWORD *)(v88 + 60) - v87 < *((_DWORD *)this + 35) - v89 )
      {
        goto LABEL_38;
      }
      v90 = v113.m128i_i32[1] + v87 - v89;
      *((_DWORD *)this + 42) = v83.m128i_i32[0] + v86 - *((_DWORD *)this + 32);
      *((_DWORD *)this + 43) = v90;
    }
    *v36 = v83.m128i_i32[0] - *((_DWORD *)this + 38);
    *((_DWORD *)this + 41) = v85 - *((_DWORD *)this + 39);
    if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
    {
      v91 = (struct ECLIPOBJ *)(unsigned __int8)*((_DWORD *)this + 48);
      if ( ((gajRop3[*((unsigned __int8 *)this + 193)] | gajRop3[(_QWORD)v91]) & 0xE8) == 0
        || (v92 = *((_QWORD *)this + 10)) != 0 && (*(_DWORD *)(v92 + 120) & 0x100) == 0 )
      {
        v108 = v83;
        XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v91, &v108);
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)a3 + 36LL) & 1) != 0 )
    {
      v93 = *((_DWORD *)this + 38);
      v109[0] -= v93;
      v109[2] -= v93;
      v94 = *((_DWORD *)this + 39);
      v109[1] -= v94;
      v109[3] -= v94;
    }
    ++*(_DWORD *)(*((_QWORD *)this + 6) + 92LL);
    v95 = *((_DWORD *)this + 48);
    v96 = *((_QWORD *)this + 6);
    if ( v95 != 52428 )
    {
      v97 = SURFACE::pfnBitBlt(*((SURFACE **)this + 6));
      v98 = *((_QWORD *)this + 9);
      v99 = v97;
      v100 = BLTRECORD::pSurfMskOut(this);
      return ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, _BYTE *, __int64, __m128i *, char *, char *, __int64, char *, int))v99)(
               (v96 + 24) & -(__int64)(v96 != 0),
               (*((_QWORD *)this + 7) + 24LL) & -(__int64)(*((_QWORD *)this + 7) != 0LL),
               ((unsigned __int64)v100 + 24) & -(__int64)(v100 != 0LL),
               v112,
               v98,
               &v113,
               (char *)this + 160,
               (char *)this + 168,
               v101,
               (char *)this + 184,
               v95);
    }
    if ( (*(_DWORD *)(v96 + 112) & 0x400) != 0 )
    {
      v65 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v14 + 2832);
    }
    else
    {
      v65 = EngCopyBits;
    }
    v68 = *((_QWORD *)this + 9);
    v66 = (*((_QWORD *)this + 7) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 7) >> 64);
    if ( v96 )
    {
      v9 = v96 + 24;
    }
    v67 = &v113;
    v69 = v112;
    return ((__int64 (__fastcall *)(__int64, __int64, _BYTE *, __int64, __m128i *, char *))v65)(
             v9,
             v66,
             v69,
             v68,
             v67,
             (char *)this + 160);
  }
  v42 = *((_QWORD *)this + 7);
  v43 = 0;
  v44 = 0;
  v45 = *(_QWORD *)(v42 + 48);
  if ( v45 && v42 == *(_QWORD *)(v45 + 2544) && _bittest((const signed __int32 *)(v45 + 40), 0x11u) )
  {
    v43 = *(_DWORD *)(v45 + 2576);
    v44 = *(_DWORD *)(v45 + 2580);
  }
  v46 = *((_DWORD *)this + 32)
      - *(_DWORD *)(*(_QWORD *)a3 + 8LL * (*(_DWORD *)(*(_QWORD *)a3 + 40LL) & 1) + 1016)
      - *v36;
  *((_DWORD *)this + 38) = v46;
  v47 = *((_DWORD *)this + 33)
      - *(_DWORD *)(*(_QWORD *)a3 + 8LL * (*(_DWORD *)(*(_QWORD *)a3 + 40LL) & 1) + 1020)
      - *((_DWORD *)this + 41);
  v109[0] = v46 + v43;
  *((_DWORD *)this + 39) = v47;
  v48 = *((_QWORD *)this + 6);
  v109[1] = v47 + v44;
  v109[2] = v43 + v46 + *(_DWORD *)(v48 + 56);
  v109[3] = v44 + v47 + *(_DWORD *)(v48 + 60);
  ERECTL::operator*=(v109, (int *)this + 32);
  v49 = XDCOBJ::prgnEffRao(a2);
  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v110, v49, (struct ERECTL *)v109, 0LL);
  v50 = v111;
  *(__m128i *)v109 = v111;
  if ( ERECTL::bEmpty((ERECTL *)v109) )
  {
    return 1LL;
  }
  if ( BLTRECORD::pSurfMskOut(this) )
  {
    v51 = *((_DWORD *)this + 42);
    if ( v51 < 0 )
    {
      goto LABEL_38;
    }
    v52 = *((_DWORD *)this + 43);
    if ( v52 < 0 )
    {
      goto LABEL_38;
    }
    v53 = *((_QWORD *)this + 8);
    v54 = *((_DWORD *)this + 32);
    if ( *(_DWORD *)(v53 + 56) - v51 < *((_DWORD *)this + 34) - v54 )
    {
      goto LABEL_38;
    }
    v55 = *((_DWORD *)this + 33);
    if ( *(_DWORD *)(v53 + 60) - v52 < *((_DWORD *)this + 35) - v55 )
    {
      goto LABEL_38;
    }
    *((_DWORD *)this + 43) = v111.m128i_i32[1] + v52 - v55;
    *((_DWORD *)this + 42) = v50.m128i_i32[0] + v51 - v54;
  }
  if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
  {
    v56 = (struct ECLIPOBJ *)(unsigned __int8)*((_DWORD *)this + 48);
    if ( ((gajRop3[*((unsigned __int8 *)this + 193)] | gajRop3[(_QWORD)v56]) & 0xE8) == 0
      || (v57 = *((_QWORD *)this + 10)) != 0 && (*(_DWORD *)(v57 + 120) & 0x100) == 0 )
    {
      v108 = v50;
      XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v56, &v108);
    }
  }
  v58 = v109[0];
  v59 = v109[0] - *((_DWORD *)this + 38);
  v60 = v109[1];
  v61 = v109[1];
  *v36 = v59;
  v62 = v61 - *((_DWORD *)this + 39);
  *((_DWORD *)this + 41) = v62;
  if ( v59 >= v58 )
  {
    v109[2] += v59 - v58;
  }
  else
  {
    v109[0] = v59;
  }
  if ( v62 >= v60 )
  {
    v109[3] += v62 - v60;
  }
  else
  {
    v109[1] = v62;
  }
  ++*(_DWORD *)(*((_QWORD *)this + 6) + 92LL);
  v63 = *((_DWORD *)this + 48);
  v64 = *((_QWORD *)this + 6);
  if ( v63 == 52428 )
  {
    if ( (*(_DWORD *)(v64 + 112) & 0x400) != 0 )
    {
      v65 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v14 + 2832);
    }
    else
    {
      v65 = EngCopyBits;
    }
    v66 = (*((_QWORD *)this + 7) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 7) >> 64);
    if ( v64 )
    {
      v9 = v64 + 24;
    }
    v67 = &v111;
    v68 = 0LL;
    v69 = v110;
    return ((__int64 (__fastcall *)(__int64, __int64, _BYTE *, __int64, __m128i *, char *))v65)(
             v9,
             v66,
             v69,
             v68,
             v67,
             (char *)this + 160);
  }
  v70 = SURFACE::pfnBitBlt(*((SURFACE **)this + 6));
  v71 = BLTRECORD::pSurfMskOut(this);
  v107 = v63;
  v106 = (char *)this + 184;
  v105 = v72;
  v104 = (char *)this + 168;
  v103 = (char *)this + 160;
  v32 = ((unsigned __int64)v71 + 24) & -(__int64)(v71 != 0LL);
  v35 = (*((_QWORD *)this + 7) + 24LL) & -(__int64)(*((_QWORD *)this + 7) != 0LL);
  v34 = (v64 + 24) & -(__int64)(v64 != 0);
  v102 = &v111;
  v33 = v70;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _BYTE *, _QWORD, __m128i *, char *, char *, __int64, char *, int))v33)(
           v34,
           v35,
           v32,
           v110,
           0LL,
           v102,
           v103,
           v104,
           v105,
           v106,
           v107);
}
