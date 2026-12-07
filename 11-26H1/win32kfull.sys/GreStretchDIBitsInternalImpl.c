/*
 * XREFs of ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 * Callers:
 *     NtGdiStretchDIBitsInternal
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bSupportsPassthroughImage@XDCOBJ@@QEAAHK@Z
 *     ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GrepCreateCompatibleBitmapWithDIBits@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     ?GrepCreateDIBitmap@@YA?AVSURFREF@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 *     ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vCopy_cmykquad@XEPALOBJ@@QEAAXPEBKKK@Z
 *     ?vCopy_rgbquad@XEPALOBJ@@QEAAXPEAUtagRGBQUAD@@KK@Z
 *     ?vGetEntriesFrom@XEPALOBJ@@QEAAXV1@0PEAGK@Z
 *     ?vRefPalette@XEPALOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngCopyBits
 *     Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GreStretchDIBitsInternalImpl(
        __int64 a1,
        LONG a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        unsigned int a13,
        unsigned int a14,
        __int64 a15)
{
  unsigned int v16; // esi
  unsigned int v17; // r15d
  char v18; // r14
  unsigned int v20; // eax
  int v21; // edx
  __int64 v22; // r8
  unsigned __int8 v23; // r9
  __int64 v24; // r11
  unsigned int v25; // edx
  int v26; // r14d
  int v27; // ecx
  BOOL v28; // ebx
  __int64 v29; // rcx
  int v30; // ecx
  int v31; // r11d
  int v32; // r12d
  __int64 v33; // r10
  unsigned int v34; // r13d
  __int64 v35; // rbx
  int v36; // r14d
  int v37; // eax
  unsigned int v38; // r8d
  unsigned int v39; // eax
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rdx
  DC *v42; // r9
  unsigned int v43; // ecx
  int v44; // ebx
  unsigned int v45; // eax
  unsigned int v46; // edx
  unsigned int v47; // edi
  unsigned int v48; // edx
  ULONG v49; // ecx
  __int64 v50; // rax
  unsigned int v51; // r8d
  __int64 v52; // rdi
  LONG v53; // r8d
  char v54; // cl
  int v55; // edx
  int v56; // edx
  int v57; // eax
  __int64 v58; // r8
  bool v59; // zf
  _DWORD *XlateObject; // r15
  __int64 v61; // rbx
  int IsPalDefault; // eax
  __int64 v63; // r8
  __int64 v64; // rdx
  int v65; // r14d
  __int64 v66; // r8
  int v67; // ebx
  int v68; // edx
  int v69; // r9d
  int v70; // eax
  unsigned int v71; // r14d
  int v72; // eax
  char v73; // bl
  int v74; // ecx
  int v75; // r8d
  struct REGION *v76; // rax
  struct ECLIPOBJ *v77; // rdx
  struct SURFACE *v78; // rdx
  int v79; // r12d
  __int64 v80; // rax
  BOOL (__stdcall *v81)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // r11
  LONG v82; // ecx
  int v83; // ecx
  char *v84; // r9
  int v85; // r15d
  int v86; // ebx
  __int64 CompatibleDC; // rax
  int v88; // r12d
  HDC v89; // r14
  __int64 CompatibleBitmapWithDIBits; // rdi
  int v91; // ebx
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  RECTL *prclDestb; // [rsp+20h] [rbp-E0h]
  POINTL *pptlSrc; // [rsp+28h] [rbp-D8h]
  POINTL *pptlSrca; // [rsp+28h] [rbp-D8h]
  __int64 v97; // [rsp+30h] [rbp-D0h]
  __int64 v98; // [rsp+30h] [rbp-D0h]
  __int64 v99; // [rsp+38h] [rbp-C8h]
  __int64 v100; // [rsp+38h] [rbp-C8h]
  __int64 v101; // [rsp+40h] [rbp-C0h]
  __int64 v102; // [rsp+40h] [rbp-C0h]
  __int64 v103; // [rsp+48h] [rbp-B8h]
  __int64 v104; // [rsp+48h] [rbp-B8h]
  unsigned int v105; // [rsp+80h] [rbp-80h]
  int v106; // [rsp+84h] [rbp-7Ch]
  unsigned int v107; // [rsp+88h] [rbp-78h]
  unsigned int v108; // [rsp+8Ch] [rbp-74h]
  char v109; // [rsp+90h] [rbp-70h]
  unsigned int v110; // [rsp+94h] [rbp-6Ch]
  int v111; // [rsp+98h] [rbp-68h]
  int v112; // [rsp+9Ch] [rbp-64h]
  int v113; // [rsp+9Ch] [rbp-64h]
  unsigned int v114; // [rsp+A0h] [rbp-60h]
  int v115; // [rsp+A0h] [rbp-60h]
  __int128 v116; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v117; // [rsp+B8h] [rbp-48h]
  int v118[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v119; // [rsp+D0h] [rbp-30h]
  int v120; // [rsp+D4h] [rbp-2Ch]
  int v121; // [rsp+D8h] [rbp-28h]
  int v122; // [rsp+DCh] [rbp-24h]
  struct SURFACE *v123; // [rsp+E0h] [rbp-20h] BYREF
  char v124; // [rsp+E8h] [rbp-18h]
  int v125; // [rsp+ECh] [rbp-14h]
  __int64 v126; // [rsp+F0h] [rbp-10h]
  int v127; // [rsp+F8h] [rbp-8h] BYREF
  struct tagRGBQUAD *v128; // [rsp+100h] [rbp+0h]
  __int64 v129; // [rsp+108h] [rbp+8h] BYREF
  int v130; // [rsp+110h] [rbp+10h]
  __int64 v131; // [rsp+118h] [rbp+18h] BYREF
  char v132; // [rsp+120h] [rbp+20h]
  int v133; // [rsp+124h] [rbp+24h]
  POINTL v134[2]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v135; // [rsp+138h] [rbp+38h] BYREF
  DC *v136[14]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v137[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 *v138; // [rsp+1D0h] [rbp+D0h]
  _BYTE v139[160]; // [rsp+1E0h] [rbp+E0h] BYREF
  LONG left; // [rsp+280h] [rbp+180h] BYREF
  int v141; // [rsp+284h] [rbp+184h]
  int v142; // [rsp+288h] [rbp+188h]
  int v143; // [rsp+28Ch] [rbp+18Ch]
  struct Gre::Base::SESSION_GLOBALS *v144; // [rsp+290h] [rbp+190h] BYREF
  int v145; // [rsp+298h] [rbp+198h]
  int v146; // [rsp+29Ch] [rbp+19Ch]
  RECTL v147; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v148[4]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _OWORD v149[9]; // [rsp+2B4h] [rbp+1B4h] BYREF
  _BYTE v150[96]; // [rsp+350h] [rbp+250h] BYREF

  v16 = 0;
  v17 = a12;
  v134[0] = (POINTL)a10;
  v126 = a15;
  v127 = a4;
  v118[0] = a3;
  v147.left = a2;
  v18 = gajRop3[BYTE2(a13)];
  v111 = a12;
  v144 = Gre::Base::Globals((Gre::Base *)BYTE2(a13));
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v136, a1, v144);
  if ( !v136[0] )
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v136);
    return 0LL;
  }
  if ( (v18 & 0xD4) != 0 )
  {
    if ( !a11 )
    {
      goto LABEL_256;
    }
    if ( !**(_QWORD **)v134 )
    {
      goto LABEL_256;
    }
    if ( a12 > 2 )
    {
      goto LABEL_256;
    }
    if ( a14 < 0xC )
    {
      goto LABEL_256;
    }
    v114 = *(_DWORD *)a11;
    if ( a14 < *(_DWORD *)a11 || *(_DWORD *)a11 < 0x28u || *(int *)(a11 + 4) <= 0 || !*(_DWORD *)(a11 + 8) )
    {
      goto LABEL_256;
    }
    v122 = *(unsigned __int8 *)(*((_QWORD *)v136[0] + 122) + 215LL);
    DC::QuickInitXform((__int64)v136[0], (__int64)&v135, 516LL);
    v21 = *(_DWORD *)(a11 + 16);
    v22 = v135;
    if ( v21 == 4 || v21 == 5 )
    {
      if ( !(unsigned int)XDCOBJ::bSupportsPassthroughImage((XDCOBJ *)v136, v21) )
      {
        goto LABEL_256;
      }
      if ( (a13 & 0xFF0000) != 0xCC0000 )
      {
        goto LABEL_256;
      }
      if ( (v23 & *(_BYTE *)(v22 + 32)) == 0 )
      {
        goto LABEL_256;
      }
      if ( a12 )
      {
        goto LABEL_256;
      }
      v24 = v126;
      if ( v126 )
      {
        goto LABEL_256;
      }
    }
    else
    {
      v24 = v126;
    }
    if ( v127 == a8 && (v25 = a9, a5 == a9) && a9 > 0 )
    {
      v26 = a7;
      if ( a8 > 0 && !(a7 | a6) && (a13 & 0xFF0000) == 0xCC0000 && v122 != 4 && (*(_DWORD *)(v22 + 32) & 2) != 0 )
      {
        v27 = -*(_DWORD *)(a11 + 8);
        if ( *(int *)(a11 + 8) > 0 )
        {
          v27 = *(_DWORD *)(a11 + 8);
        }
        if ( a9 >= v27 )
        {
          v25 = v27;
        }
        v20 = GrepSetDIBitsToDeviceInternalImpl(
                (struct XDCOBJ *)v136,
                v147.left,
                v118[0],
                v127,
                a5,
                a6,
                a7,
                a7,
                v25,
                *(_QWORD **)v134,
                (unsigned int *)a11,
                a12,
                a14,
                1,
                v24);
        goto LABEL_5;
      }
    }
    else
    {
      v26 = a7;
    }
    v28 = 0;
    if ( a12 == 1 )
    {
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v148);
      if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v148, (__int64)v136, 0LL) )
      {
        v29 = *((_QWORD *)v136[0] + 62);
        if ( v29 )
        {
          v28 = *(_DWORD *)(v29 + 96) == 1;
        }
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v148);
      v22 = v135;
    }
    if ( (a13 & 0xFF0000) != 0xCC0000 || (*(_BYTE *)(v22 + 32) & 1) == 0 || v28 )
    {
      v85 = *(_DWORD *)(a11 + 8);
      if ( v85 <= 0 )
      {
        v86 = v26;
      }
      else
      {
        v86 = v85 - v26 - a9;
      }
      OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v139, (struct XDCOBJ *)v136);
      CompatibleDC = GrepCreateCompatibleDC((__int64)v139);
      v88 = *(_DWORD *)(a11 + 16);
      v89 = (HDC)CompatibleDC;
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v150);
      if ( v88 == 1 || v88 == 2 )
      {
        CompatibleBitmapWithDIBits = GrepCreateCompatibleBitmapWithDIBits(
                                       (struct OPTAPIDCOBJ *)v139,
                                       *(_DWORD *)(a11 + 4),
                                       *(_DWORD *)(a11 + 8),
                                       4,
                                       *(_QWORD **)v134,
                                       (unsigned int *)a11,
                                       a12,
                                       a14,
                                       v126);
      }
      else
      {
        GrepCreateDIBitmap(
          (__int64)v137,
          (OPTAPIDCOBJ *)v139,
          4,
          *(_QWORD **)v134,
          (unsigned int *)a11,
          a12,
          a14,
          0LL,
          0,
          0LL,
          0,
          0LL,
          0LL);
        if ( v138 )
        {
          CompatibleBitmapWithDIBits = *v138;
        }
        else
        {
          CompatibleBitmapWithDIBits = 0LL;
        }
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v137);
      }
      if ( v89 && CompatibleBitmapWithDIBits )
      {
        GreSelectBitmap((__int64)v89, CompatibleBitmapWithDIBits);
        OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v148, v89);
        v91 = GrepStretchBlt(
                v136,
                v147.left,
                v118[0],
                v127,
                a5,
                (struct OPTAPIDCOBJ *)v148,
                a6,
                v86,
                a8,
                a9,
                a13,
                0xFFFFFFu,
                1);
        OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v148);
        GrepDeleteDC((__int64)v89, 0x400000LL);
        GreDeleteObject(CompatibleBitmapWithDIBits);
        if ( v91 )
        {
          v16 = v85;
        }
      }
      else
      {
        GrepDeleteDC((__int64)v89, 0x400000LL);
        GreDeleteObject(CompatibleBitmapWithDIBits);
      }
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v150);
      OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v139);
      goto LABEL_256;
    }
    v30 = *(_DWORD *)(a11 + 8);
    v31 = *(_DWORD *)(a11 + 16);
    v32 = 1;
    v33 = *(unsigned int *)(a11 + 4);
    v34 = 0;
    v35 = *(unsigned __int16 *)(a11 + 14);
    v36 = 0;
    LODWORD(v123) = *(_DWORD *)(a11 + 32);
    v106 = v31;
    v128 = (struct tagRGBQUAD *)(a11 + v114);
    v117 = 0LL;
    v112 = v33;
    v116 = 0LL;
    v105 = 0;
    v37 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
    v121 = 0;
    v120 = 0;
    if ( v30 < 0 )
    {
      v37 = 1;
    }
    v119 = 0;
    v38 = -v30;
    DWORD2(v117) = v37;
    if ( v30 > 0 )
    {
      v38 = v30;
    }
    v108 = v38;
    if ( v31 == 3 )
    {
      if ( a14 >= 0x34 )
      {
        v39 = 0;
        if ( a12 != 1 )
        {
          v39 = a12;
        }
        v111 = v39;
        v17 = v39;
        if ( (_WORD)v35 == 16 )
        {
          LODWORD(v116) = 4;
        }
        else if ( (_DWORD)v35 == 32 )
        {
          LODWORD(v116) = 6;
        }
        else
        {
          EngSetLastError(0x57u);
          LODWORD(v33) = v112;
          v32 = 0;
        }
        v105 = 0;
        v121 = *(_DWORD *)(a11 + 40);
        v34 = 2;
        v120 = *(_DWORD *)(a11 + 44);
        v36 = 512;
        v119 = *(_DWORD *)(a11 + 48);
        v40 = (unsigned int)v33 * v35;
        v128 = (struct tagRGBQUAD *)(a11 + 40);
        if ( v40 > 0xFFFFFFFF || (int)v40 + 31 < (unsigned int)v40 )
        {
          goto LABEL_100;
        }
        v41 = v108 * (((unsigned __int64)(unsigned int)(v40 + 31) >> 3) & 0x1FFFFFFC);
        if ( v41 <= 0xFFFFFFFF )
        {
          v42 = v136[0];
          v43 = 0;
          v44 = 0;
LABEL_122:
          HIDWORD(v116) = v41;
          goto LABEL_123;
        }
        goto LABEL_99;
      }
LABEL_137:
      v49 = 87;
      goto LABEL_138;
    }
    if ( !v31 )
    {
      switch ( (_DWORD)v35 )
      {
        case 1:
          LODWORD(v116) = 1;
          v105 = 2;
          break;
        case 4:
          LODWORD(v116) = 2;
          v105 = 16;
          break;
        case 8:
          LODWORD(v116) = 3;
          v105 = 256;
          break;
        default:
          v45 = 0;
          if ( a12 != 1 )
          {
            v45 = a12;
          }
          v17 = v45;
          v111 = v45;
          if ( (_WORD)v35 == 16 )
          {
            LODWORD(v116) = 4;
            v34 = 2;
            v121 = 31744;
            v120 = 992;
            v119 = 31;
          }
          else
          {
            if ( (_WORD)v35 != 24 )
            {
              if ( (_DWORD)v35 != 32 )
              {
                goto LABEL_137;
              }
              LODWORD(v116) = 6;
              v34 = 8;
              v105 = 0;
              v36 = 512;
              goto LABEL_78;
            }
            LODWORD(v116) = 5;
            v34 = 8;
          }
          v105 = 0;
          v36 = 512;
          v111 = v45;
LABEL_78:
          v46 = v33 * v35;
          if ( (unsigned __int64)(v33 * v35) > 0xFFFFFFFF || v46 + 31 < v46 )
          {
            goto LABEL_100;
          }
          v41 = v38 * (((unsigned __int64)(v46 + 31) >> 3) & 0x1FFFFFFC);
          if ( v41 > 0xFFFFFFFF )
          {
LABEL_99:
            HIDWORD(v116) = -1;
LABEL_100:
            v49 = 534;
LABEL_138:
            EngSetLastError(v49);
            goto LABEL_256;
          }
          v42 = v136[0];
          v47 = v38;
LABEL_98:
          v43 = v105;
          v44 = 0;
          HIDWORD(v116) = v41;
          goto LABEL_125;
      }
      v34 = 1;
      v36 = 1024;
      goto LABEL_78;
    }
    v42 = v136[0];
    if ( v31 != 10 )
    {
      if ( v31 != 2 )
      {
        if ( v31 != 12 )
        {
          v42 = v136[0];
          if ( v31 == 1 )
          {
            goto LABEL_113;
          }
          if ( v31 != 11 )
          {
            if ( v31 == 4 )
            {
              LODWORD(v116) = 9;
            }
            else
            {
              if ( v31 != 5 )
              {
                goto LABEL_137;
              }
              LODWORD(v116) = 10;
            }
            LODWORD(v41) = *(_DWORD *)(a11 + 20);
            v43 = 0;
            v42 = v136[0];
            v34 = 8;
            v105 = 0;
            v36 = 512;
            HIDWORD(v116) = v41;
            v44 = 0;
            v47 = v38;
            goto LABEL_125;
          }
          if ( v136[0] && (unsigned int)DC::bIsCMYKColor(v136[0]) )
          {
LABEL_113:
            if ( (_WORD)v35 != 8 )
            {
              EngSetLastError(0x57u);
              v42 = v136[0];
              v32 = 0;
            }
            LODWORD(v41) = *(_DWORD *)(a11 + 20);
            LODWORD(v116) = 8;
            v36 = 1024;
            v105 = 256;
            v34 = 1;
            HIDWORD(v116) = v41;
          }
          else
          {
            EngSetLastError(0x57u);
            v42 = v136[0];
            v32 = 0;
            LODWORD(v41) = HIDWORD(v116);
          }
          v43 = v105;
          v44 = v34;
LABEL_123:
          if ( !v32 )
          {
            goto LABEL_256;
          }
          LODWORD(v33) = v112;
          v31 = v106;
          v47 = v108;
LABEL_125:
          v110 = a14 - v114;
          v50 = v126;
          if ( !v126 )
          {
            v50 = *(_QWORD *)(*((_QWORD *)v42 + 122) + 248LL);
            v126 = v50;
          }
          v113 = *((_DWORD *)v42 + 30);
          if ( (v113 & 0x10000000) != 0 && (!v50 || (unsigned int)(v31 - 10) > 2) )
          {
            v113 = v113 & 0xFFFFFFF | 0x20000000;
          }
          *(_QWORD *)((char *)&v116 + 4) = __PAIR64__(v47, v33);
          if ( (_DWORD)v123 )
          {
            v51 = v43;
            if ( (unsigned int)v123 <= v43 )
            {
              v51 = (unsigned int)v123;
            }
            v107 = v51;
          }
          else
          {
            v107 = v43;
          }
          if ( *(_QWORD *)(*(_QWORD *)v134 + 8LL) - *(_QWORD *)(*(_QWORD *)v134 + 16LL) < (unsigned __int64)(unsigned int)v41 )
          {
            goto LABEL_137;
          }
          v52 = *((_QWORD *)v42 + 6);
          left = v147.left;
          v142 = v147.left + v127;
          v141 = v118[0];
          v143 = v118[0] + a5;
          DC::QuickInitXform((__int64)v42, (__int64)&v127, 516LL);
          if ( !DC::bXform(v136[0], (const struct EXFORMOBJ *)&v127, (struct ERECTL *)&left) )
          {
            goto LABEL_256;
          }
          if ( ERECTL::bEmpty((ERECTL *)&left) )
          {
            v16 = a9;
            goto LABEL_256;
          }
          v53 = left;
          v54 = 0;
          v55 = v142;
          v109 = 0;
          if ( left > v142 )
          {
            left = v142;
            v142 = v53;
            v54 = 1;
            if ( (*(_DWORD *)(*((_QWORD *)v136[0] + 122) + 108LL) & 1) == 0 )
            {
              left = v55 + 1;
              v142 = v53 + 1;
            }
            v109 = 1;
          }
          v56 = v141;
          if ( v141 > v143 )
          {
            v141 = v143 + 1;
            v109 = v54 ^ 2;
            v143 = v56 + 1;
          }
          v130 = 0;
          v129 = 0LL;
          if ( !v17 )
          {
            LODWORD(v101) = 1;
            LODWORD(v99) = v36;
            LODWORD(v97) = v119;
            LODWORD(pptlSrc) = v120;
            LODWORD(prclDest) = v121;
            v32 = (unsigned int)PALMEMOBJ::bCreatePalette(
                                  (__int64)&v129,
                                  v34,
                                  v105,
                                  0LL,
                                  (__int64)prclDest,
                                  (__int64)pptlSrc,
                                  v97,
                                  v99,
                                  v101) != 0
                ? v32
                : 0;
          }
          DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v139);
          if ( !v32 || !(unsigned int)DEVLOCKOBJ::bLock((__int64)v139, (__int64)v136, 0LL) )
          {
LABEL_238:
            DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v139);
            PALMEMOBJ::~PALMEMOBJ((__int64)&v129);
            goto LABEL_256;
          }
          XDCOBJ::pSurfaceEff((XDCOBJ *)v136);
          LODWORD(v103) = 0;
          LODWORD(v101) = 1;
          LODWORD(v99) = 0;
          LODWORD(prclDest) = 0;
          v57 = *(_DWORD *)(*((_QWORD *)v136[0] + 6) + 40LL) & 0x8000;
          *(_QWORD *)&v117 = 0LL;
          DWORD2(v117) |= 8 * v57;
          v131 = 0LL;
          v132 = 0;
          v133 = 0;
          v58 = **(_QWORD **)v134 + *(_QWORD *)(*(_QWORD *)v134 + 16LL);
          if ( v44 )
          {
            v123 = 0LL;
            v124 = 0;
            v137[0] = v116;
            v125 = 0;
            v137[1] = v117;
            if ( (unsigned int)SURFMEM::bCreateDIB(
                                 (__int64)&v123,
                                 (__int64)v137,
                                 v58,
                                 0LL,
                                 (__int64)prclDest,
                                 0LL,
                                 0LL,
                                 v99,
                                 v101,
                                 v103)
              && (LODWORD(v104) = 0,
                  LODWORD(v102) = 1,
                  LODWORD(v100) = 0,
                  LODWORD(v116) = ((_DWORD)v116 != 7) + 2,
                  LODWORD(prclDesta) = 0,
                  (unsigned int)SURFMEM::bCreateDIB(
                                  (__int64)&v131,
                                  (__int64)&v116,
                                  0LL,
                                  0LL,
                                  (__int64)prclDesta,
                                  0LL,
                                  0LL,
                                  v100,
                                  v102,
                                  v104)) )
            {
              *(_QWORD *)&v147.right = *(_QWORD *)((char *)&v116 + 4);
              *(_QWORD *)&v147.left = 0LL;
              v134[0] = 0LL;
              EngCopyBits(
                (SURFOBJ *)(-(__int64)(v131 != 0) & (v131 + 24)),
                (SURFOBJ *)(((unsigned __int64)v123 + 24) & -(__int64)(v123 != 0LL)),
                0LL,
                0LL,
                &v147,
                v134);
            }
            else
            {
              v32 = 0;
            }
            SURFMEM::~SURFMEM((__int64)&v123);
            v59 = v32 == 0;
          }
          else
          {
            v59 = (unsigned int)SURFMEM::bCreateDIB(
                                  (__int64)&v131,
                                  (__int64)&v116,
                                  v58,
                                  0LL,
                                  (__int64)prclDest,
                                  0LL,
                                  0LL,
                                  v99,
                                  v101,
                                  v103) == 0;
          }
          if ( v59 )
          {
LABEL_237:
            SURFMEM::~SURFMEM((__int64)&v131);
            goto LABEL_238;
          }
          XlateObject = 0LL;
          v123 = XDCOBJ::pSurfaceEff((XDCOBJ *)v136);
          *(_QWORD *)v118 = 0LL;
          v61 = *((_QWORD *)v123 + 16);
          *(_QWORD *)&v147.left = *((_QWORD *)v136[0] + 11);
          v115 = 0;
          IsPalDefault = XEPALOBJ::bIsPalDefault((__int64)&v147);
          v64 = (__int64)v123;
          if ( !IsPalDefault )
          {
            *((_QWORD *)v123 + 22) = **(_QWORD **)&v147.left;
          }
          if ( v111 )
          {
            if ( v111 == 1 )
            {
              if ( v110 < 2 * (unsigned __int64)v107
                || !(unsigned int)EXLATEOBJ::bMakeXlate(
                                    (XLATE **)v118,
                                    (unsigned __int16 *)&v128->rgbBlue,
                                    *(__int64 *)&v147.left,
                                    v64,
                                    v107,
                                    v105) )
              {
                goto LABEL_236;
              }
              XlateObject = *(_DWORD **)v118;
              if ( *((_DWORD *)v144 + 788) && (*(_DWORD *)(v52 + 40) & 1) != 0 )
              {
                LODWORD(v102) = 1;
                LODWORD(v100) = v36;
                LODWORD(v98) = v119;
                LODWORD(pptlSrca) = v120;
                LODWORD(prclDestb) = v121;
                if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                                     (__int64)&v129,
                                     v34,
                                     v105,
                                     0LL,
                                     (__int64)prclDestb,
                                     (__int64)pptlSrca,
                                     v98,
                                     v100,
                                     v102) )
                {
                  v66 = *((_QWORD *)v123 + 16);
                  if ( !v66 )
                  {
                    v66 = *(_QWORD *)(v52 + 1792);
                  }
                  XEPALOBJ::vGetEntriesFrom((__int64)&v129, *(__int64 *)&v147.left, v66, (__int64)v128, v107);
                  v115 = 1;
                }
                else
                {
                  v32 = 0;
                }
              }
              v65 = v106;
            }
            else
            {
              v65 = v106;
              if ( v111 != 2 )
              {
LABEL_178:
                if ( (*((_DWORD *)v136[0] + 9) & 0xE0) != 0 )
                {
                  XDCOBJ::vAccumulate((XDCOBJ *)v136, (struct ERECTL *)&left);
                }
                if ( (unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)v136) )
                {
                  v16 = v108;
                }
                else
                {
                  v67 = v139[24] & 1;
                  if ( (unsigned int)Feature_2165813562__private_IsEnabledDeviceUsageNoInline() )
                  {
                    v67 &= ERECTL::bOffsetAdd(
                             (ERECTL *)&left,
                             (const struct _POINTL *)v136[0] + (*((_DWORD *)v136[0] + 10) & 1LL) + 127,
                             1);
                  }
                  if ( v67 )
                  {
                    if ( !(unsigned int)Feature_2165813562__private_IsEnabledDeviceUsageNoInline() )
                    {
                      ERECTL::bOffsetAdd(
                        (ERECTL *)&left,
                        (const struct _POINTL *)v136[0] + (*((_DWORD *)v136[0] + 10) & 1LL) + 127,
                        0);
                    }
                    v68 = a6;
                    LODWORD(v144) = a6;
                    if ( v65 == 4 && (BYTE8(v117) & 1) != 0 )
                    {
                      v69 = a7;
                      v70 = a9;
                      v71 = v108;
                    }
                    else
                    {
                      v71 = v108;
                      v70 = a9;
                      v69 = v108 - a7 - a9;
                    }
                    v72 = v69 + v70;
                    v73 = v109;
                    v74 = a6 + a8;
                    HIDWORD(v144) = v69;
                    v75 = v69;
                    v146 = v72;
                    v145 = a6 + a8;
                    if ( a6 > a6 + a8 )
                    {
                      v68 = v74 + 1;
                      v73 = v109 ^ 1;
                      v74 = a6 + 1;
                      LODWORD(v144) = v68;
                      v145 = a6 + 1;
                    }
                    if ( v69 > v72 )
                    {
                      v69 = v72 + 1;
                      v73 ^= 2u;
                      v72 = v75 + 1;
                      HIDWORD(v144) = v69;
                      v146 = v75 + 1;
                    }
                    if ( v74 > 0
                      && v72 > 0
                      && v68 < *(_DWORD *)(v131 + 56)
                      && v69 < *(_DWORD *)(v131 + 60)
                      && !ERECTL::bEmpty((ERECTL *)&v144) )
                    {
                      v76 = XDCOBJ::prgnEffRao(v136);
                      ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v148, v76, (struct ERECTL *)&left, 0LL);
                      if ( ERECTL::bEmpty((ERECTL *)v149) )
                      {
                        v16 = v71;
                      }
                      else
                      {
                        if ( (*((_DWORD *)v136[0] + 9) & 0xE0) != 0 )
                        {
                          *(_OWORD *)&v134[0].x = v149[0];
                          XDCOBJ::vAccumulateTight((XDCOBJ *)v136, v77, (__m128i *)v134);
                        }
                        if ( v115 )
                        {
                          XEPALOBJ::vRefPalette((XEPALOBJ *)&v129);
                          *(_QWORD *)(v131 + 128) = v129;
                        }
                        v78 = v123;
                        v79 = v122;
                        v80 = *((_QWORD *)v123 + 6);
                        if ( (*((_DWORD *)v123 + 28) & 2) != 0 )
                        {
                          v81 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(v80 + 2840);
                          if ( (*(_DWORD *)(v80 + 40) & 0x20000) == 0 )
                          {
                            if ( v122 == 4 && (*((_BYTE *)v136[0] + 72) & 0x10) == 0 )
                            {
                              v81 = EngStretchBlt;
                            }
                            if ( (int)v144 < 0
                              || SHIDWORD(v144) < 0
                              || v145 > *(_DWORD *)(v131 + 56)
                              || v146 > *(_DWORD *)(v131 + 60) )
                            {
                              v81 = EngStretchBlt;
                            }
                            v78 = v123;
                          }
                        }
                        else
                        {
                          v81 = EngStretchBlt;
                        }
                        if ( (v73 & 1) != 0 )
                        {
                          v82 = left;
                          left = v142;
                          v142 = v82;
                        }
                        if ( (v73 & 2) != 0 )
                        {
                          v83 = v141;
                          v141 = v143;
                          v143 = v83;
                        }
                        ++*((_DWORD *)v78 + 23);
                        v84 = 0LL;
                        if ( *((__int16 *)v136[0] + 89) >= 0 )
                        {
                          v84 = (char *)v136[0] + 176;
                        }
                        if ( ((unsigned int (__fastcall *)(char *, __int64, _QWORD, _BYTE *, _DWORD *, char *, char *, LONG *, struct Gre::Base::SESSION_GLOBALS **, _QWORD, int))v81)(
                               (char *)v78 + 24,
                               (v131 + 24) & -(__int64)(v131 != 0),
                               0LL,
                               v148,
                               XlateObject,
                               v84,
                               (char *)v136[0] + 1192,
                               &left,
                               &v144,
                               0LL,
                               v79) )
                        {
                          v16 = v71;
                        }
                      }
                    }
                  }
                }
                goto LABEL_236;
              }
              if ( *(_DWORD *)(v64 + 96) != (_DWORD)v116 )
              {
                v32 = 0;
              }
              XlateObject = (_DWORD *)((char *)v144 + 4664);
            }
          }
          else if ( v107 )
          {
            if ( v110 < 4 * v107 )
            {
              goto LABEL_236;
            }
            v65 = v106;
            if ( (unsigned int)(v106 - 10) <= 2 )
            {
              XEPALOBJ::vCopy_cmykquad((XEPALOBJ *)&v129, (const unsigned int *)&v128->rgbBlue, v63, v107);
            }
            else
            {
              XEPALOBJ::vCopy_rgbquad((XEPALOBJ *)&v129, v128, 0, v107);
            }
            LODWORD(v104) = 0;
            LODWORD(v102) = 0xFFFFFF;
            LODWORD(v100) = 0;
            LODWORD(v98) = 0;
            *(_QWORD *)v118 = CreateXlateObject(
                                v126,
                                v113,
                                v129,
                                v61,
                                *(_QWORD *)&v147.left,
                                *(_QWORD *)&v147.left,
                                v98,
                                v100,
                                v102,
                                v104);
            XlateObject = *(_DWORD **)v118;
            if ( !*(_QWORD *)v118 )
            {
              v32 = 0;
            }
          }
          else
          {
            LODWORD(v104) = 0;
            LODWORD(v102) = 0xFFFFFF;
            LODWORD(v100) = 0;
            LODWORD(v98) = 0;
            v65 = v106;
            XlateObject = CreateXlateObject(
                            v126,
                            v113,
                            v129,
                            v61,
                            *(_QWORD *)&v147.left,
                            *(_QWORD *)&v147.left,
                            v98,
                            v100,
                            v102,
                            v104);
            *(_QWORD *)v118 = XlateObject;
            if ( !XlateObject )
            {
              v32 = 0;
              XlateObject = 0LL;
            }
          }
          if ( v32 )
          {
            goto LABEL_178;
          }
LABEL_236:
          EXLATEOBJ::vAltUnlock((Gre::Base **)v118);
          goto LABEL_237;
        }
        if ( !v136[0] || !(unsigned int)DC::bIsCMYKColor(v136[0]) )
        {
          goto LABEL_137;
        }
      }
      if ( (_WORD)v35 != 4 )
      {
        EngSetLastError(0x57u);
        v42 = v136[0];
        v32 = 0;
      }
      LODWORD(v41) = *(_DWORD *)(a11 + 20);
      v43 = 16;
      v105 = 16;
      LODWORD(v116) = 7;
      v36 = 1024;
      v34 = 1;
      v44 = 1;
      goto LABEL_122;
    }
    if ( !v136[0] || !(unsigned int)DC::bIsCMYKColor(v136[0]) )
    {
      goto LABEL_137;
    }
    if ( (_DWORD)v35 == 1 )
    {
      v105 = 2;
      LODWORD(v116) = 1;
      v34 = 1;
    }
    else
    {
      if ( (_DWORD)v35 == 4 )
      {
        LODWORD(v116) = 2;
        v105 = 16;
      }
      else
      {
        if ( (_DWORD)v35 != 8 )
        {
          if ( (_DWORD)v35 - 8 != v31 + 14 )
          {
            goto LABEL_137;
          }
          LODWORD(v116) = 6;
          v34 = v31 + 6;
          v105 = 0;
          v36 = 512;
          goto LABEL_95;
        }
        LODWORD(v116) = 3;
        v105 = 256;
      }
      v34 = 1;
    }
    v36 = 1024;
LABEL_95:
    v48 = v33 * v35;
    if ( (unsigned __int64)(v33 * v35) > 0xFFFFFFFF || v48 + 31 < v48 )
    {
      goto LABEL_100;
    }
    v47 = v108;
    v41 = v108 * (unsigned __int64)(((v48 + 31) >> 3) & 0x1FFFFFFC);
    if ( v41 > 0xFFFFFFFF )
    {
      goto LABEL_99;
    }
    goto LABEL_98;
  }
  v20 = GrepPatBlt((struct XDCOBJ *)v136, v147.left, v118[0], v127, a5, a13);
LABEL_5:
  v16 = v20;
LABEL_256:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v136);
  return v16;
}
