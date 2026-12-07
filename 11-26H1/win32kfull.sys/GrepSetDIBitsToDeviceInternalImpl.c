/*
 * XREFs of ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 * Callers:
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bClipSrcDstRectsAndValidate@@YA_NPEAU_SURFOBJ@@0PEAVXDCOBJ@@1PEAU_CLIPOBJ@@PEAU_RECTL@@3@Z
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?bSupportsPassthroughImage@XDCOBJ@@QEAAHK@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vGetEntriesFrom@XEPALOBJ@@QEAAXV1@0PEAGK@Z
 *     ?vScale@EPOINTL@@QEAAXAEBVPOINTFL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     memmove
 */

__int64 __fastcall GrepSetDIBitsToDeviceInternalImpl(
        struct XDCOBJ *a1,
        LONG a2,
        LONG top,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        int a8,
        unsigned int a9,
        _QWORD *a10,
        unsigned int *a11,
        unsigned int a12,
        unsigned int a13,
        int a14,
        __int64 a15)
{
  LONG left; // r10d
  int v16; // r14d
  __int64 v18; // r13
  __int64 v19; // rax
  unsigned int v20; // r11d
  ULONG v21; // ecx
  __int64 v23; // rdi
  int v24; // ecx
  unsigned int v25; // r8d
  __int64 v26; // r9
  unsigned int v27; // esi
  unsigned int v28; // eax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  int v31; // r8d
  unsigned __int64 v32; // rdx
  unsigned int v34; // r12d
  unsigned int v35; // edi
  unsigned int v36; // r12d
  int v37; // ecx
  bool v38; // zf
  __int64 v39; // rsi
  XLATE *v40; // rax
  unsigned int v41; // ecx
  struct XDCOBJ *v42; // rbx
  unsigned int v43; // eax
  unsigned int v44; // edx
  int v45; // ecx
  LONG v46; // ecx
  LONG v47; // eax
  _DWORD *v48; // rax
  int v49; // ecx
  _DWORD *v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // r13
  __int64 v53; // rax
  int v54; // r15d
  __int64 v55; // rdi
  int IsPalDefault; // eax
  _QWORD *v57; // r8
  XLATE *v58; // rbx
  unsigned int v59; // edx
  _BYTE *v60; // rcx
  char *v61; // rdx
  char v62; // al
  XLATE *XlateObject; // rax
  int v64; // edi
  unsigned int v65; // eax
  int v66; // ecx
  __int64 v67; // r8
  struct XDCOBJ *v68; // r10
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r9
  struct Gre::Base::SESSION_GLOBALS *v72; // rax
  __int64 v73; // rax
  int bottom; // r15d
  int right; // r11d
  int v76; // r12d
  LONG v77; // esi
  LONG v78; // r9d
  LONG v79; // eax
  LONG v80; // edx
  __int64 v81; // rdi
  LONG v82; // ecx
  LONG v83; // r14d
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 v86; // rax
  __int64 v87; // rcx
  int v88; // r9d
  int v89; // ecx
  LONG v90; // esi
  LONG v91; // r11d
  XDCOBJ *v92; // r12
  struct REGION *v93; // rax
  int v94; // r15d
  struct ECLIPOBJ *v95; // rdx
  __int64 v96; // rax
  int v97; // ecx
  int v98; // ecx
  int v99; // eax
  Gre::Base *v100; // rcx
  int v101; // eax
  __int64 v102; // r8
  int v103; // eax
  XDCOBJ *v104; // r15
  struct REGION *v105; // rax
  struct ECLIPOBJ *v106; // rdx
  __int64 v107; // rax
  __int16 v108; // r8
  __int64 v109; // r9
  int Xlate; // eax
  __int64 v111; // r8
  float v112; // xmm0_4
  float v113; // xmm1_4
  __m128i v114; // xmm2
  __m128i v115; // xmm4
  __m128i v116; // xmm0
  __m128i v117; // xmm3
  int v118; // r8d
  unsigned int v119; // edx
  __int64 v120; // rax
  __int64 v121; // rax
  __int64 v122; // rax
  int v123; // r10d
  unsigned int v124; // edx
  __int64 v125; // rax
  __int64 v126; // rax
  int v127; // r10d
  unsigned int v128; // edx
  __int64 v129; // rax
  __int64 v130; // rax
  int v131; // r10d
  unsigned int v132; // ecx
  __int64 v133; // rax
  __int64 v134; // rax
  int v135; // eax
  struct _CLIPOBJ *v136; // [rsp+20h] [rbp-E0h]
  struct _CLIPOBJ *v137; // [rsp+20h] [rbp-E0h]
  struct _RECTL *v138; // [rsp+28h] [rbp-D8h]
  struct _RECTL *v139; // [rsp+28h] [rbp-D8h]
  struct _RECTL *v140; // [rsp+30h] [rbp-D0h]
  struct _RECTL *v141; // [rsp+30h] [rbp-D0h]
  __int64 v142; // [rsp+38h] [rbp-C8h]
  __int64 v143; // [rsp+40h] [rbp-C0h]
  __int64 v144; // [rsp+48h] [rbp-B8h]
  int v145; // [rsp+60h] [rbp-A0h]
  unsigned int v146; // [rsp+64h] [rbp-9Ch]
  int v147; // [rsp+68h] [rbp-98h]
  unsigned int v148; // [rsp+6Ch] [rbp-94h]
  int v149; // [rsp+74h] [rbp-8Ch]
  int v150; // [rsp+78h] [rbp-88h]
  int v151; // [rsp+7Ch] [rbp-84h]
  _QWORD *v152; // [rsp+80h] [rbp-80h] BYREF
  int v153; // [rsp+88h] [rbp-78h]
  int v154; // [rsp+8Ch] [rbp-74h]
  int v155; // [rsp+90h] [rbp-70h]
  unsigned int v156; // [rsp+94h] [rbp-6Ch]
  __int64 v157; // [rsp+98h] [rbp-68h]
  XLATE *v158; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v159; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v160; // [rsp+B0h] [rbp-50h]
  __int64 v161; // [rsp+B8h] [rbp-48h]
  __int64 v162; // [rsp+C0h] [rbp-40h]
  LONG v163; // [rsp+C8h] [rbp-38h] BYREF
  LONG v164; // [rsp+CCh] [rbp-34h]
  XLATE *v165; // [rsp+D0h] [rbp-30h]
  int v166; // [rsp+D8h] [rbp-28h]
  __int64 v167; // [rsp+E0h] [rbp-20h] BYREF
  int v168; // [rsp+E8h] [rbp-18h]
  struct XDCOBJ *v169; // [rsp+F0h] [rbp-10h]
  __int64 v170; // [rsp+F8h] [rbp-8h] BYREF
  char v171; // [rsp+100h] [rbp+0h]
  int v172; // [rsp+104h] [rbp+4h]
  unsigned int v173; // [rsp+108h] [rbp+8h]
  __int64 v174; // [rsp+110h] [rbp+10h]
  struct _RECTL v175; // [rsp+120h] [rbp+20h] BYREF
  void *Src; // [rsp+130h] [rbp+30h]
  __m128i v177; // [rsp+140h] [rbp+40h] BYREF
  int v178; // [rsp+150h] [rbp+50h]
  __int64 v179; // [rsp+158h] [rbp+58h]
  _BYTE v180[160]; // [rsp+160h] [rbp+60h] BYREF
  struct _RECTL v181; // [rsp+200h] [rbp+100h] BYREF
  struct _RECTL v182; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v183[4]; // [rsp+220h] [rbp+120h] BYREF
  __m128i v184; // [rsp+224h] [rbp+124h] BYREF
  __int64 v185; // [rsp+258h] [rbp+158h]
  __int64 v186; // [rsp+270h] [rbp+170h]
  int v187; // [rsp+278h] [rbp+178h]
  int v188; // [rsp+2A0h] [rbp+1A0h]
  __int64 v189; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v190; // [rsp+370h] [rbp+270h]

  v169 = a1;
  left = a2;
  v16 = 1;
  v18 = *(_QWORD *)a1;
  v157 = a6;
  v174 = a15;
  v19 = *(_QWORD *)(v18 + 976);
  v173 = a4;
  *(_QWORD *)&v175.left = a10;
  if ( (*(_DWORD *)(v19 + 108) & 1) != 0 )
  {
    left = a4 + a2 - 1;
  }
  v20 = 0;
  v177.m128i_i64[0] = 0LL;
  if ( !a11 )
  {
    goto LABEL_5;
  }
  if ( !*a10 )
  {
    goto LABEL_5;
  }
  if ( a12 > 2 )
  {
    goto LABEL_5;
  }
  if ( a13 < 0x28 )
  {
    goto LABEL_5;
  }
  v23 = *a11;
  if ( (unsigned int)v23 < 0x28 )
  {
    goto LABEL_5;
  }
  v150 = a11[1];
  if ( v150 <= 0 )
  {
    goto LABEL_5;
  }
  v24 = a11[2];
  v151 = v24;
  if ( !v24 )
  {
    goto LABEL_5;
  }
  v25 = a11[4];
  v26 = *((unsigned __int16 *)a11 + 7);
  v27 = a11[8];
  Src = (char *)a11 + v23;
  v159 = 0LL;
  v160 = 0LL;
  v162 = 0LL;
  v161 = 0LL;
  v156 = v25;
  if ( v24 < 0 )
  {
    LODWORD(v162) = 1;
    if ( v25 > 0xC )
    {
      goto LABEL_5;
    }
    v103 = 7225;
    if ( !_bittest(&v103, v25) )
    {
      goto LABEL_5;
    }
    v24 = -v24;
    v151 = v24;
  }
  v155 = 0;
  v154 = 0;
  v153 = 0;
  v166 = 0;
  switch ( v25 )
  {
    case 3u:
      if ( a13 < 0x34 )
      {
        goto LABEL_5;
      }
      v65 = 0;
      if ( a12 != 1 )
      {
        v65 = a12;
      }
      a12 = v65;
      if ( (_WORD)v26 == 16 )
      {
        LODWORD(v159) = 4;
      }
      else
      {
        if ( (_DWORD)v26 != 32 )
        {
          goto LABEL_5;
        }
        LODWORD(v159) = 6;
      }
      v146 = 2;
      v155 = a11[10];
      v66 = a11[11];
      Src = a11 + 10;
      v153 = a11[12];
      v154 = v66;
      v147 = 512;
      goto LABEL_107;
    case 0u:
      if ( (_DWORD)v26 != 1 )
      {
        if ( (_DWORD)v26 != 4 )
        {
          if ( (_DWORD)v26 != 8 )
          {
            v148 = 0;
            v28 = 0;
            if ( a12 != 1 )
            {
              v28 = a12;
            }
            v147 = 512;
            a12 = v28;
            if ( (_WORD)v26 == 16 )
            {
              LODWORD(v159) = 4;
              v155 = 31744;
              v154 = 992;
              v153 = 31;
              v146 = 2;
            }
            else
            {
              if ( (_WORD)v26 != 24 )
              {
                if ( (_DWORD)v26 == 32 )
                {
                  LODWORD(v159) = 6;
                  v146 = 8;
LABEL_25:
                  v29 = v26 * (unsigned int)v150;
                  if ( v29 <= 0xFFFFFFFF )
                  {
                    v30 = (unsigned int)(v29 + 31);
                    if ( (unsigned int)v30 >= (unsigned int)v29 )
                    {
                      v31 = a9;
                      v145 = a9;
                      v32 = a9 * ((v30 >> 3) & 0x1FFFFFFC);
                      if ( v32 <= 0xFFFFFFFF )
                      {
                        goto LABEL_37;
                      }
                      HIDWORD(v160) = -1;
                    }
                  }
                  v21 = 534;
                  goto LABEL_7;
                }
LABEL_5:
                v21 = 87;
LABEL_7:
                EngSetLastError(v21);
                return 0LL;
              }
              LODWORD(v159) = 5;
              v146 = 8;
            }
            a12 = v28;
            goto LABEL_25;
          }
          goto LABEL_232;
        }
LABEL_233:
        LODWORD(v159) = 2;
        v20 = 16;
        goto LABEL_106;
      }
LABEL_105:
      LODWORD(v159) = 1;
      v20 = 2;
LABEL_106:
      v146 = 1;
      v147 = 1024;
      goto LABEL_107;
    case 0xAu:
      if ( !(unsigned int)DC::bIsCMYKColor((DC *)v18) )
      {
        goto LABEL_5;
      }
      switch ( (_DWORD)v26 )
      {
        case 1:
          goto LABEL_105;
        case 4:
          goto LABEL_233;
        case 8:
LABEL_232:
          LODWORD(v159) = 3;
          v20 = 256;
          goto LABEL_106;
      }
      if ( (_DWORD)v26 != 32 )
      {
        goto LABEL_5;
      }
      LODWORD(v159) = 6;
      v147 = 512;
      v146 = 16;
LABEL_107:
      v148 = v20;
      goto LABEL_25;
    case 2u:
LABEL_205:
      if ( (_WORD)v26 != 4 )
      {
        goto LABEL_5;
      }
      LODWORD(v159) = 7;
      v20 = 16;
      v148 = 16;
LABEL_35:
      v166 = 1;
      v31 = v24;
      v145 = v24;
      v147 = 1024;
      v146 = 1;
      goto LABEL_36;
    case 0xCu:
      if ( !v18 || !(unsigned int)DC::bIsCMYKColor((DC *)v18) )
      {
        goto LABEL_5;
      }
      v24 = v151;
      goto LABEL_205;
    case 1u:
LABEL_33:
      if ( (_WORD)v26 != 8 )
      {
        goto LABEL_5;
      }
      v20 = 256;
      LODWORD(v159) = 8;
      v148 = 256;
      goto LABEL_35;
    case 0xBu:
      if ( !(unsigned int)DC::bIsCMYKColor((DC *)v18) )
      {
        goto LABEL_5;
      }
      v24 = v151;
      goto LABEL_33;
    case 4u:
      LODWORD(v159) = 9;
      break;
    case 5u:
      LODWORD(v159) = 10;
      break;
    default:
      goto LABEL_5;
  }
  v148 = 0;
  v147 = 512;
  v31 = a9;
  v145 = a9;
  v146 = 8;
LABEL_36:
  LODWORD(v32) = a11[5];
  a8 = 0;
LABEL_37:
  v34 = a13 - v23;
  v149 = a8;
  v35 = 0;
  v190 = v34;
  HIDWORD(v160) = v32;
  v36 = v20;
  if ( v27 && v27 <= v20 )
  {
    v36 = v27;
  }
  if ( *(_QWORD *)(*(_QWORD *)&v175.left + 8LL) - *(_QWORD *)(*(_QWORD *)&v175.left + 16LL) < (unsigned __int64)(unsigned int)v32 )
  {
    goto LABEL_5;
  }
  v37 = v151;
  HIDWORD(v159) = v150;
  if ( v156 - 4 > 1 )
  {
    v37 = v31;
  }
  LODWORD(v160) = v37;
  v38 = (*(_DWORD *)(v18 + 36) & 0x10000) == 0;
  v179 = *((_QWORD *)v169 + 2);
  if ( !v38 )
  {
    goto LABEL_5;
  }
  v39 = *(_QWORD *)(v18 + 48);
  v163 = left;
  v164 = top;
  if ( v156 - 4 <= 1 && (!(unsigned int)XDCOBJ::bSupportsPassthroughImage(v169, v156) || a12 || v174) )
  {
    v145 = 0;
  }
  else
  {
    v35 = v145;
  }
  if ( a14 )
  {
    DC::QuickInitXform(v18, (__int64)&v158, 516LL);
    v40 = v158;
    if ( (*((_BYTE *)v158 + 32) & 0x43) != 0x43 )
    {
      bCvtPts1((__int64)v158, (__int64)&v163, 1LL);
      v40 = v158;
    }
    if ( v35 )
    {
      v41 = a11[4];
      if ( v41 == 4 || v41 == 5 )
      {
        v35 &= -((*((_BYTE *)v40 + 32) & 1) != 0);
        v145 = v35;
      }
    }
    left = v163;
    top = v164;
  }
  v42 = v169;
  v43 = v173;
  v44 = a5;
  v152 = (_QWORD *)__PAIR64__(a5, v173);
  v45 = *(_DWORD *)(*(_QWORD *)v169 + 520LL);
  if ( (v45 & 1) != 0 && (v45 & 2) == 0 )
  {
    v158 = *(XLATE **)(*(_QWORD *)v169 + 524LL);
    EPOINTL::vScale((EPOINTL *)&v152, (const struct POINTFL *)&v158);
    left = v163;
    v44 = HIDWORD(v152);
    v43 = (unsigned int)v152;
    top = v164;
  }
  v46 = v43 + left;
  v182.left = left;
  v182.top = top;
  v47 = v44 + top;
  v182.bottom = v44 + top;
  v182.right = v46;
  if ( left > v46 )
  {
    v182.right = left;
    left = v46;
    v182.left = v46;
  }
  if ( top > v47 )
  {
    v182.bottom = top;
    top += v44;
    v182.top = v47;
  }
  if ( top == v182.bottom || left == v182.right || !v35 )
  {
    return v35;
  }
  v48 = *(_DWORD **)v42;
  v49 = *(_DWORD *)(*(_QWORD *)v42 + 36LL);
  if ( (v49 & 0xE0) != 0 )
  {
    if ( (v49 & 0x20) != 0 )
    {
      if ( left < v48[266] )
      {
        v48[266] = left;
        top = v182.top;
        left = v182.left;
      }
      if ( top < v48[267] )
      {
        v48[267] = top;
        top = v182.top;
        left = v182.left;
      }
      if ( v182.right > v48[268] )
      {
        v48[268] = v182.right;
        top = v182.top;
        left = v182.left;
      }
      if ( v182.bottom > v48[269] )
      {
        v48[269] = v182.bottom;
        top = v182.top;
        left = v182.left;
      }
    }
    v50 = *(_DWORD **)v42;
    if ( (*(_DWORD *)(*(_QWORD *)v42 + 36LL) & 0x80u) != 0 )
    {
      if ( left < v50[274] )
      {
        v50[274] = left;
        top = v182.top;
      }
      if ( top < v50[275] )
      {
        v50[275] = top;
      }
      if ( v182.right > v50[276] )
      {
        v50[276] = v182.right;
      }
      if ( v182.bottom > v50[277] )
      {
        v50[277] = v182.bottom;
      }
    }
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v180);
  if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v180, (__int64)v42, 0LL) )
  {
    v51 = *(_QWORD *)v42;
    v52 = *(_QWORD *)(*(_QWORD *)v42 + 496LL);
    *(_QWORD *)&v181.left = v52;
    if ( v52 )
    {
      v53 = v174;
      if ( !v174 )
      {
        v53 = *(_QWORD *)(*(_QWORD *)(v51 + 976) + 248LL);
        v174 = v53;
      }
      v54 = *(_DWORD *)(v51 + 120);
      if ( (v54 & 0x10000000) != 0 && (!v53 || v156 - 10 > 2) )
      {
        v54 = v54 & 0xFFFFFFF | 0x20000000;
      }
      v55 = *(_QWORD *)(v52 + 128);
      v168 = 0;
      v167 = 0LL;
      v152 = *(_QWORD **)(v51 + 88);
      IsPalDefault = XEPALOBJ::bIsPalDefault((__int64)&v152);
      v57 = v152;
      if ( !IsPalDefault )
      {
        *(_QWORD *)(v52 + 176) = *v152;
      }
      v58 = 0LL;
      v158 = 0LL;
      v178 = 1;
      v165 = 0LL;
      if ( a12 )
      {
        if ( a12 == 1 )
        {
          if ( v190 >= 2 * (unsigned __int64)v36 )
          {
            Xlate = EXLATEOBJ::bMakeXlate(&v158, (unsigned __int16 *)Src, (__int64)v57, v52, v36, v148);
            v58 = v158;
            if ( Xlate )
            {
              v165 = v158;
              if ( *(_DWORD *)(v179 + 3152) )
              {
                v64 = 1;
                if ( (*(_DWORD *)(v39 + 40) & 1) != 0 )
                {
                  LODWORD(v143) = 1;
                  LODWORD(v142) = v147;
                  LODWORD(v140) = v153;
                  LODWORD(v139) = v154;
                  LODWORD(v136) = v155;
                  if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                                       (__int64)&v167,
                                       v146,
                                       v148,
                                       0LL,
                                       (__int64)v136,
                                       (__int64)v139,
                                       (__int64)v140,
                                       v142,
                                       v143) )
                  {
                    v111 = *(_QWORD *)(v52 + 128);
                    if ( !v111 )
                    {
                      v111 = *(_QWORD *)(v39 + 1792);
                    }
                    XEPALOBJ::vGetEntriesFrom((__int64)&v167, (__int64)v152, v111, (__int64)Src, v36);
LABEL_118:
                    LODWORD(v144) = 0;
                    LODWORD(v143) = 1;
                    LODWORD(v142) = 0;
                    v67 = **(_QWORD **)&v175.left + *(_QWORD *)(*(_QWORD *)&v175.left + 16LL);
                    v170 = 0LL;
                    v171 = 0;
                    v172 = 0;
                    LODWORD(v136) = 0;
                    SURFMEM::bCreateDIB(
                      (__int64)&v170,
                      (__int64)&v159,
                      v67,
                      0LL,
                      (__int64)v136,
                      0LL,
                      0LL,
                      v142,
                      v143,
                      v144);
                    if ( v16 && v170 )
                    {
                      *(_DWORD *)(v170 + 92) = 0;
                      if ( (v180[24] & 1) != 0 )
                      {
                        v68 = v169;
                        v69 = *(_QWORD *)v169;
                        v70 = *(_DWORD *)(*(_QWORD *)v169 + 40LL) & 1LL;
                        v71 = *(int *)(*(_QWORD *)v169 + 8 * v70 + 1016);
                        if ( (unsigned __int64)(v71 + v182.left + 0x80000000LL) <= 0xFFFFFFFF
                          && (unsigned __int64)(v71 + v182.right + 0x80000000LL) <= 0xFFFFFFFF )
                        {
                          v102 = *(int *)(v69 + 8 * v70 + 1020);
                          if ( (unsigned __int64)(v102 + v182.top + 0x80000000LL) <= 0xFFFFFFFF
                            && (unsigned __int64)(v102 + v182.bottom + 0x80000000LL) <= 0xFFFFFFFF )
                          {
                            v77 = v71 + v182.left;
                            v182.left += v71;
                            right = *(_DWORD *)(v69 + 8 * v70 + 1016) + v182.right;
                            v182.right = right;
                            v76 = *(_DWORD *)(v69 + 8 * v70 + 1020) + v182.top;
                            v182.top = v76;
                            bottom = *(_DWORD *)(v69 + 8 * v70 + 1020) + v182.bottom;
                            v182.bottom = bottom;
                            if ( v64 )
                            {
                              v73 = v167;
                              if ( v167 )
                              {
                                v72 = Gre::Base::Globals((Gre::Base *)v70);
                                INC_SHARE_REF_CNT((__int64)v72, v167);
                                v73 = v167;
                                v68 = v169;
                              }
                              *(_QWORD *)(v170 + 128) = v73;
                              bottom = v182.bottom;
                              right = v182.right;
                              v76 = v182.top;
                              v77 = v182.left;
                            }
                            v78 = v157;
                            v79 = v151 - a5 - a7;
                            v80 = v157 + v173;
                            v81 = *(_QWORD *)(v52 + 48);
                            v82 = v151 - a7;
                            v181.left = v157;
                            v181.top = v79;
                            v181.right = v157 + v173;
                            v181.bottom = v151 - a7;
                            if ( v166 )
                            {
                              v104 = v169;
                              v105 = XDCOBJ::prgnEffRao((DC **)v169);
                              v188 = 1;
                              v185 = 0LL;
                              v186 = 0LL;
                              v187 = 0;
                              v189 = 0LL;
                              XCLIPOBJ::vSetup((__int64)v183, (__int64)v105, (__int64)&v182, 0LL);
                              if ( !ERECTL::bEmpty((ERECTL *)&v184) )
                              {
                                if ( (*(_DWORD *)(*(_QWORD *)v104 + 36LL) & 0xE0) != 0 )
                                {
                                  v177 = v184;
                                  XDCOBJ::vAccumulateTight(v104, v106, &v177);
                                }
                                v107 = v170;
                                ++*(_DWORD *)(v52 + 92);
                                if ( bClipSrcDstRectsAndValidate(
                                       (struct _SURFOBJ *)(v52 + 24),
                                       (v107 + 24) & -(__int64)(v107 != 0),
                                       v104,
                                       0LL,
                                       v137,
                                       &v182,
                                       &v181) )
                                {
                                  if ( (unsigned int)DC::bDpiScaleTransform(*(DC **)v104) )
                                  {
                                    if ( (v108 & 2) != 0 )
                                    {
                                      (*(void (__fastcall **)(__int64, __int64, _QWORD, _BYTE *, XLATE *, __int64, __int64, struct _RECTL *, struct _RECTL *, __int64, int))(v81 + 2840))(
                                        v52 + 24,
                                        (v170 + 24) & -(__int64)(v170 != 0),
                                        0LL,
                                        v183,
                                        v165,
                                        v109,
                                        v109,
                                        &v182,
                                        &v181,
                                        v109,
                                        3);
                                    }
                                    else
                                    {
                                      ((void (__fastcall *)(__int64, __int64, _QWORD, _BYTE *, XLATE *, __int64, __int64, struct _RECTL *, struct _RECTL *, __int64, int))EngStretchBlt)(
                                        v52 + 24,
                                        (v170 + 24) & -(__int64)(v170 != 0),
                                        0LL,
                                        v183,
                                        v165,
                                        v109,
                                        v109,
                                        &v182,
                                        &v181,
                                        v109,
                                        3);
                                    }
                                  }
                                  else
                                  {
                                    *(_QWORD *)&v175.left = *(_QWORD *)&v181.left;
                                    if ( (v108 & 0x400) != 0 )
                                    {
                                      (*(void (__fastcall **)(__int64, __int64, _BYTE *, XLATE *, struct _RECTL *, struct _RECTL *))(v81 + 2832))(
                                        v52 + 24,
                                        (v170 + 24) & -(__int64)(v170 != 0),
                                        v183,
                                        v165,
                                        &v182,
                                        &v175);
                                    }
                                    else
                                    {
                                      ((void (__fastcall *)(__int64, __int64, _BYTE *, XLATE *, struct _RECTL *, struct _RECTL *))EngCopyBits)(
                                        v52 + 24,
                                        (v170 + 24) & -(__int64)(v170 != 0),
                                        v183,
                                        v165,
                                        &v182,
                                        &v175);
                                    }
                                  }
                                }
                              }
                            }
                            else
                            {
                              v83 = v151 - v149 - v145;
                              v175 = v181;
                              if ( (int)v157 < 0 )
                              {
                                v78 = v177.m128i_i32[0];
                              }
                              v181.left = v78;
                              if ( v83 > v79 )
                              {
                                v79 = v151 - v149 - v145;
                              }
                              v181.top = v79;
                              if ( v150 < v80 )
                              {
                                v80 = v150;
                              }
                              v181.right = v80;
                              if ( v151 - v149 < v82 )
                              {
                                v82 = v151 - v149;
                              }
                              v181.bottom = v82;
                              if ( v80 >= v78 )
                              {
                                if ( v82 < v79 )
                                {
                                  v79 = v82;
                                }
                                v181.top = v79;
                                if ( v79 != v82 && v78 != v80 )
                                {
                                  v177 = (__m128i)v181;
                                  LODWORD(v84) = v181.right - v175.right;
                                  LODWORD(v85) = v181.top - v175.top;
                                  LODWORD(v86) = v181.bottom - v175.bottom;
                                  v157 = (unsigned int)(v78 - v175.left);
                                  v87 = *(_QWORD *)v68;
                                  v88 = *(_DWORD *)(*(_QWORD *)v68 + 520LL);
                                  if ( (v88 & 1) == 0 || (v88 & 2) != 0 )
                                  {
                                    v89 = v157;
                                  }
                                  else
                                  {
                                    v112 = *(float *)(v87 + 528);
                                    v113 = *(float *)(v87 + 524);
                                    v114 = (__m128i)COERCE_UNSIGNED_INT((float)(int)v85);
                                    v115 = (__m128i)COERCE_UNSIGNED_INT((float)(int)v86);
                                    *(float *)v114.m128i_i32 = *(float *)v114.m128i_i32 * v112;
                                    *(float *)v115.m128i_i32 = *(float *)v115.m128i_i32 * v112;
                                    v116 = (__m128i)COERCE_UNSIGNED_INT((float)(int)v157);
                                    v117 = (__m128i)COERCE_UNSIGNED_INT((float)(int)v84);
                                    *(float *)v116.m128i_i32 = *(float *)v116.m128i_i32 * v113;
                                    *(float *)v117.m128i_i32 = *(float *)v117.m128i_i32 * v113;
                                    v118 = _mm_cvtsi128_si32(v116);
                                    v119 = (unsigned __int8)(v118 >> 23);
                                    if ( v119 > 0x9E )
                                    {
                                      goto LABEL_231;
                                    }
                                    v120 = v118 & 0x7FFFFF | 0x800000LL;
                                    if ( v119 < 0x76 )
                                    {
                                      v121 = v120 >> (118 - (unsigned __int8)v119);
                                    }
                                    else
                                    {
                                      v121 = v120 << ((unsigned __int8)v119 - 118);
                                    }
                                    v122 = (v121 + 0x80000000LL) >> 32;
                                    if ( v118 < 0 )
                                    {
                                      v122 = (unsigned int)-(int)v122;
                                    }
                                    v157 = v122;
                                    v123 = _mm_cvtsi128_si32(v114);
                                    v124 = (unsigned __int8)(v123 >> 23);
                                    if ( v124 > 0x9E )
                                    {
                                      goto LABEL_231;
                                    }
                                    v125 = v123 & 0x7FFFFF | 0x800000LL;
                                    if ( v124 < 0x76 )
                                    {
                                      v126 = v125 >> (118 - (unsigned __int8)v124);
                                    }
                                    else
                                    {
                                      v126 = v125 << ((unsigned __int8)v124 - 118);
                                    }
                                    v85 = (v126 + 0x80000000LL) >> 32;
                                    if ( v123 < 0 )
                                    {
                                      LODWORD(v85) = -(int)v85;
                                    }
                                    v127 = _mm_cvtsi128_si32(v117);
                                    v128 = (unsigned __int8)(v127 >> 23);
                                    if ( v128 > 0x9E )
                                    {
                                      goto LABEL_231;
                                    }
                                    v129 = v127 & 0x7FFFFF | 0x800000LL;
                                    if ( v128 < 0x76 )
                                    {
                                      v130 = v129 >> (118 - (unsigned __int8)v128);
                                    }
                                    else
                                    {
                                      v130 = v129 << ((unsigned __int8)v128 - 118);
                                    }
                                    v84 = (v130 + 0x80000000LL) >> 32;
                                    if ( v127 < 0 )
                                    {
                                      LODWORD(v84) = -(int)v84;
                                    }
                                    v131 = _mm_cvtsi128_si32(v115);
                                    v132 = (unsigned __int8)(v131 >> 23);
                                    if ( v132 > 0x9E )
                                    {
LABEL_231:
                                      LODWORD(v86) = 0;
                                      LODWORD(v84) = 0;
                                      LODWORD(v85) = 0;
                                      v89 = 0;
                                    }
                                    else
                                    {
                                      v133 = v131 & 0x7FFFFF | 0x800000LL;
                                      if ( v132 < 0x76 )
                                      {
                                        v134 = v133 >> (118 - (unsigned __int8)v132);
                                      }
                                      else
                                      {
                                        v134 = v133 << ((unsigned __int8)v132 - 118);
                                      }
                                      v89 = v157;
                                      v86 = (v134 + 0x80000000LL) >> 32;
                                      if ( v131 < 0 )
                                      {
                                        LODWORD(v86) = -(int)v86;
                                      }
                                    }
                                  }
                                  v90 = v89 + v77;
                                  v91 = v84 + right;
                                  v182.left = v90;
                                  v182.right = v91;
                                  v182.top = v85 + v76;
                                  v182.bottom = v86 + bottom;
                                  if ( (_DWORD)v85 + v76 != (_DWORD)v86 + bottom && v90 != v91 )
                                  {
                                    v92 = v169;
                                    v93 = XDCOBJ::prgnEffRao((DC **)v169);
                                    v185 = 0LL;
                                    v186 = 0LL;
                                    v187 = 0;
                                    v94 = 1;
                                    v189 = 0LL;
                                    v188 = 1;
                                    XCLIPOBJ::vSetup((__int64)v183, (__int64)v93, (__int64)&v182, 0LL);
                                    if ( v184.m128i_i32[0] != v184.m128i_i32[2]
                                      && v184.m128i_i32[1] != v184.m128i_i32[3] )
                                    {
                                      if ( (*(_DWORD *)(*(_QWORD *)v92 + 36LL) & 0xE0) != 0 )
                                      {
                                        v177 = v184;
                                        XDCOBJ::vAccumulateTight(v92, v95, &v177);
                                      }
                                      if ( v156 - 4 <= 1 )
                                      {
                                        v181.bottom += v83 - v181.top;
                                        v181.top = v151 - v149 - v145;
                                      }
                                      else
                                      {
                                        v181.bottom -= v83;
                                        v181.top -= v83;
                                      }
                                      v96 = v170;
                                      ++*(_DWORD *)(v52 + 92);
                                      if ( bClipSrcDstRectsAndValidate(
                                             (struct _SURFOBJ *)(v52 + 24),
                                             (v96 + 24) & -(__int64)(v96 != 0),
                                             v92,
                                             0LL,
                                             v137,
                                             &v182,
                                             &v181) )
                                      {
                                        v97 = *(_DWORD *)(*(_QWORD *)v92 + 520LL);
                                        if ( (v97 & 1) == 0 || (v97 & 2) != 0 )
                                        {
                                          v94 = 0;
                                        }
                                        v98 = *(_DWORD *)(v52 + 112);
                                        if ( v94 )
                                        {
                                          v99 = (v98 & 2) != 0
                                              ? (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _BYTE *, XLATE *, _QWORD, _QWORD, struct _RECTL *, struct _RECTL *, _QWORD, int))(v81 + 2840))(
                                                  v52 + 24,
                                                  (v170 + 24) & -(__int64)(v170 != 0),
                                                  0LL,
                                                  v183,
                                                  v165,
                                                  0LL,
                                                  0LL,
                                                  &v182,
                                                  &v181,
                                                  0LL,
                                                  3)
                                              : ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _BYTE *, XLATE *, _QWORD, _QWORD, struct _RECTL *, struct _RECTL *, _QWORD, int))EngStretchBlt)(
                                                  v52 + 24,
                                                  (v170 + 24) & -(__int64)(v170 != 0),
                                                  0LL,
                                                  v183,
                                                  v165,
                                                  0LL,
                                                  0LL,
                                                  &v182,
                                                  &v181,
                                                  0LL,
                                                  3);
                                        }
                                        else
                                        {
                                          *(_QWORD *)&v175.left = *(_QWORD *)&v181.left;
                                          v99 = (v98 & 0x400) != 0
                                              ? (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, XLATE *, struct _RECTL *, struct _RECTL *))(v81 + 2832))(
                                                  v52 + 24,
                                                  (v170 + 24) & -(__int64)(v170 != 0),
                                                  v183,
                                                  v165,
                                                  &v182,
                                                  &v175)
                                              : ((__int64 (__fastcall *)(__int64, __int64, _BYTE *, XLATE *, struct _RECTL *, struct _RECTL *))EngCopyBits)(
                                                  v52 + 24,
                                                  (v170 + 24) & -(__int64)(v170 != 0),
                                                  v183,
                                                  v165,
                                                  &v182,
                                                  &v175);
                                        }
                                        if ( !v99 )
                                        {
                                          goto LABEL_156;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v35 = v145;
LABEL_157:
                      SURFMEM::~SURFMEM((__int64)&v170);
                      if ( v58 )
                      {
                        v101 = *((_DWORD *)v58 + 9);
                        if ( v101 >= 0 )
                        {
                          _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals(v100) + 8 * *((int *)v58 + 9) + 1100);
                        }
                        else if ( v101 == -1 )
                        {
                          FreeThreadBufferWithTag((__int64)v58);
                        }
                      }
                      PALMEMOBJ::~PALMEMOBJ((__int64)&v167);
                      goto LABEL_162;
                    }
LABEL_156:
                    v35 = 0;
                    goto LABEL_157;
                  }
                }
              }
            }
            else
            {
              v16 = 0;
            }
            v64 = 0;
            goto LABEL_118;
          }
        }
        else
        {
          v135 = *(_DWORD *)(v52 + 96);
          if ( v135 == (_DWORD)v159 || v135 == 2 && (_DWORD)v159 == 7 || v135 == 3 && (_DWORD)v159 == 8 )
          {
            v165 = (XLATE *)(v179 + 4664);
            goto LABEL_117;
          }
        }
      }
      else
      {
        LODWORD(v143) = 1;
        LODWORD(v142) = v147;
        LODWORD(v140) = v153;
        LODWORD(v138) = v154;
        LODWORD(v136) = v155;
        if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                              (__int64)&v167,
                              v146,
                              v148,
                              0LL,
                              (__int64)v136,
                              (__int64)v138,
                              (__int64)v140,
                              v142,
                              v143) )
        {
LABEL_265:
          v16 = 0;
LABEL_117:
          v64 = 0;
          goto LABEL_118;
        }
        if ( !v36 )
        {
          LODWORD(v143) = 0xFFFFFF;
          LODWORD(v142) = 0;
          LODWORD(v141) = 0;
LABEL_98:
          XlateObject = (XLATE *)CreateXlateObject(v174, v54, v167, v55, v152, v152, v141, v142, v143, 0);
          v58 = XlateObject;
          v64 = 0;
          if ( XlateObject )
          {
            v165 = XlateObject;
          }
          else
          {
            v16 = 0;
          }
          goto LABEL_118;
        }
        if ( v190 >= 4 * v36 )
        {
          if ( v156 - 10 <= 2 )
          {
            if ( v36 > *(_DWORD *)(v167 + 28) )
            {
              v36 = *(_DWORD *)(v167 + 28);
            }
            memmove(*(void **)(v167 + 112), Src, 4LL * v36);
          }
          else
          {
            v59 = *(_DWORD *)(v167 + 28);
            v60 = *(_BYTE **)(v167 + 112);
            if ( v36 <= v59 || (v36 = *(_DWORD *)(v167 + 28), v59) )
            {
              v61 = (char *)Src + 1;
              do
              {
                v60[3] = 0;
                v60[2] = *(v61 - 1);
                *v60 = v61[1];
                v62 = *v61;
                v61 += 4;
                v60[1] = v62;
                v60 += 4;
                --v36;
              }
              while ( v36 );
              v16 = v178;
              v52 = *(_QWORD *)&v181.left;
            }
          }
          XEPALOBJ::vUpdateTime((__int64)&v167);
          LODWORD(v143) = 0xFFFFFF;
          LODWORD(v142) = 0;
          LODWORD(v141) = 0;
          goto LABEL_98;
        }
      }
      EngSetLastError(0x57u);
      goto LABEL_265;
    }
  }
LABEL_162:
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v180);
  return v35;
}
