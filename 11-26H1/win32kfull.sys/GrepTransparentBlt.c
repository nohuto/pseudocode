/*
 * XREFs of ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 * Callers:
 *     DxgkEngBltViaGDI
 *     NtGdiTransparentBlt
 * Callees:
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??0EPOINTFIX@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bRedirHooked@XDCOBJ@@QEAAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     ?vStrMirror01@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror04@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror08@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror16@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror24@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror32@stretch@@YAXPEAVSURFACE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     EngPlgBlt
 *     GetAppCompatFlags2
 *     memset_0
 */

__int64 __fastcall GrepTransparentBlt(
        struct XDCOBJ *this,
        int a2,
        int a3,
        int a4,
        int a5,
        struct XDCOBJ *a6,
        int a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11)
{
  int left; // esi
  int top; // r14d
  struct Gre::Base::SESSION_GLOBALS *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  LONG right; // edx
  LONG bottom; // r8d
  int v21; // eax
  __int64 v22; // r12
  EPOINTFIX *v23; // rsi
  __int64 v24; // r14
  __int64 v25; // rsi
  BOOL v26; // r9d
  int v27; // edx
  int v28; // r8d
  int v29; // eax
  __int32 v30; // eax
  __int32 v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r15
  struct SURFACE *v36; // rsi
  __int64 v37; // r14
  Gre::Base *v38; // r15
  unsigned int v39; // edi
  struct BLTINFO *v40; // rbx
  struct SURFACE *v42; // r13
  int v43; // ebx
  int v44; // r10d
  int v45; // r9d
  __int64 v46; // r11
  int v47; // edx
  LONG v48; // r8d
  __int64 v49; // rdi
  __int64 v50; // rdi
  bool v51; // cc
  int v52; // eax
  int v53; // ebx
  __int64 v54; // rbx
  __int64 v55; // rsi
  struct REGION *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  XDCOBJ *v60; // rdx
  stretch *v61; // r12
  int v62; // r13d
  Gre::Base *v63; // rdi
  int inited; // eax
  __int64 v65; // rsi
  XDCOBJ *v66; // r14
  XDCOBJ *v67; // rbx
  BOOL (__stdcall *v68)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG); // rax
  char *v69; // rdx
  ULONG v70; // ecx
  stretch *v71; // rcx
  __int64 v72; // rdi
  __int64 v73; // rcx
  __int64 v74; // r11
  struct BLTINFO *v75; // rdi
  int v76; // r8d
  int v77; // edi
  int v78; // r11d
  int v79; // r9d
  int v80; // r10d
  int v81; // r11d
  int v82; // edi
  __int64 v83; // rcx
  int v84; // r8d
  int v85; // edx
  ULONG v86; // ecx
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // r9
  struct BLTINFO *v90; // rdi
  __int64 v91; // rbx
  LONG v92; // ecx
  int v93; // r8d
  int v94; // eax
  __int64 *v95; // rax
  bool v96; // zf
  BOOL (__stdcall *v97)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  __int64 v98; // rdx
  __int64 v99; // r8
  __int64 v100; // r9
  int v101; // edx
  __int64 v102; // rdi
  unsigned int v103; // edx
  int *v104; // rdi
  unsigned int v105; // edx
  __int64 k; // rcx
  _BYTE *v107; // r8
  _BYTE *j; // r9
  _BYTE *v109; // rdx
  unsigned __int64 v110; // rcx
  _BYTE *v111; // rdx
  unsigned int v112; // edx
  _WORD *v113; // rdi
  __int64 i; // rcx
  size_t v115; // r8
  int v116; // edx
  void *v117; // rcx
  SURFOBJ *v118; // rcx
  int v119; // eax
  XLATEOBJ *pxlo; // [rsp+28h] [rbp-E0h]
  POINTFIX *pptfx; // [rsp+40h] [rbp-C8h]
  RECTL *prcl; // [rsp+48h] [rbp-C0h]
  POINTL *pptl; // [rsp+50h] [rbp-B8h]
  int v125; // [rsp+68h] [rbp-A0h]
  int NearestIndexFromColorref; // [rsp+68h] [rbp-A0h]
  Gre::Base *v127; // [rsp+78h] [rbp-90h] BYREF
  __int64 v128; // [rsp+80h] [rbp-88h] BYREF
  XDCOBJ *v129; // [rsp+88h] [rbp-80h]
  __int64 v130; // [rsp+90h] [rbp-78h]
  XDCOBJ *v131; // [rsp+98h] [rbp-70h]
  stretch *v132; // [rsp+A0h] [rbp-68h] BYREF
  char v133; // [rsp+A8h] [rbp-60h]
  int v134; // [rsp+ACh] [rbp-5Ch]
  __int64 v135; // [rsp+B0h] [rbp-58h] BYREF
  char v136; // [rsp+B8h] [rbp-50h]
  int v137; // [rsp+BCh] [rbp-4Ch]
  __int64 v138; // [rsp+C0h] [rbp-48h] BYREF
  _DWORD v139[4]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v140; // [rsp+D8h] [rbp-30h]
  __int64 v141; // [rsp+E0h] [rbp-28h]
  __int64 v142; // [rsp+E8h] [rbp-20h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v143; // [rsp+F0h] [rbp-18h]
  _DWORD v144[4]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v145; // [rsp+108h] [rbp+0h]
  int v146; // [rsp+110h] [rbp+8h]
  int v147; // [rsp+114h] [rbp+Ch]
  _BYTE v148[72]; // [rsp+118h] [rbp+10h] BYREF
  int v149; // [rsp+160h] [rbp+58h]
  __m128i v150; // [rsp+278h] [rbp+170h] BYREF
  RECTL v151; // [rsp+288h] [rbp+180h] BYREF
  RECTL v152; // [rsp+298h] [rbp+190h] BYREF
  _BYTE v153[4]; // [rsp+2A8h] [rbp+1A0h] BYREF
  RECTL v154; // [rsp+2ACh] [rbp+1A4h] BYREF
  __int64 v155; // [rsp+2E0h] [rbp+1D8h]
  __int64 v156; // [rsp+2F8h] [rbp+1F0h]
  int v157; // [rsp+300h] [rbp+1F8h]
  int v158; // [rsp+328h] [rbp+220h]
  __int64 v159; // [rsp+338h] [rbp+230h]
  int v160; // [rsp+348h] [rbp+240h] BYREF
  int v161; // [rsp+34Ch] [rbp+244h]
  int v162; // [rsp+350h] [rbp+248h]
  int v163; // [rsp+354h] [rbp+24Ch]
  int v164; // [rsp+358h] [rbp+250h]
  int v165; // [rsp+35Ch] [rbp+254h]
  int v166; // [rsp+360h] [rbp+258h]
  int v167; // [rsp+364h] [rbp+25Ch]
  __m128i v168; // [rsp+368h] [rbp+260h] BYREF
  int v169; // [rsp+378h] [rbp+270h]
  int v170; // [rsp+37Ch] [rbp+274h]
  POINTFIX v171; // [rsp+388h] [rbp+280h] BYREF
  Gre::Base *v172; // [rsp+390h] [rbp+288h]
  Gre::Base *v173; // [rsp+398h] [rbp+290h]

  left = a7;
  top = a8;
  v129 = a6;
  LODWORD(v128) = a5;
  v131 = this;
  if ( a4 < 0 || a5 < 0 || a9 < 0 || a10 < 0 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  v16 = Gre::Base::Globals(this);
  v17 = *(_QWORD *)this;
  v143 = v16;
  if ( (*(_DWORD *)(v17 + 36) & 0x10000) != 0
    || (bSpDwmValidateSurface(v129, a7, a8, a9, a10),
        bSpDwmValidateSurface(this, a2, a3, a4, v128),
        DC::QuickInitXform(*(_QWORD *)this, (__int64)&v138, 516LL),
        DC::QuickInitXform(*(_QWORD *)v129, (__int64)&v142, 516LL),
        v18 = *(_QWORD *)v129,
        v130 = *(_QWORD *)v129,
        (*(_BYTE *)(v142 + 32) & 1) == 0)
    || (*(_DWORD *)(*(_QWORD *)(v18 + 976) + 108LL) & 1) == 0 && (*(float *)v142 < 0.0 || *(float *)(v142 + 12) < 0.0) )
  {
    EngSetLastError(0x57u);
    return 0;
  }
  right = a9 + a7;
  v151.left = a7;
  bottom = a8 + a10;
  v151.right = a9 + a7;
  v151.bottom = a8 + a10;
  v151.top = a8;
  if ( (*(_BYTE *)(v142 + 32) & 0x43) == 0x43
    || (v21 = bCvtPts1(v142, (__int64)&v151, 2LL),
        bottom = v151.bottom,
        right = v151.right,
        top = v151.top,
        left = v151.left,
        v21) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v130 + 976) + 108LL) & 1) != 0 )
    {
      ++left;
      ++right;
      v151.left = left;
      v151.right = right;
    }
  }
  if ( left > right )
  {
    v151.left = right;
    v151.right = left;
  }
  if ( top > bottom )
  {
    v151.top = bottom;
    v151.bottom = top;
  }
  v22 = 4LL;
  v23 = (EPOINTFIX *)&v160;
  v24 = 4LL;
  do
  {
    EPOINTFIX::EPOINTFIX(v23);
    v23 = (EPOINTFIX *)((char *)v23 + 8);
    --v24;
  }
  while ( v24 );
  v25 = *(_QWORD *)this;
  v26 = (*(_BYTE *)(v138 + 32) & 1) == 0
     || (*(_DWORD *)(*(_QWORD *)(v25 + 976) + 108LL) & 1) == 0 && (*(float *)v138 < 0.0 || *(float *)(v138 + 12) < 0.0);
  v27 = a2 + a4;
  v28 = a3 + v128;
  LODWORD(v127) = v26;
  if ( v26 )
  {
    v168.m128i_i32[2] = a2 + a4;
    v170 = a3 + v128;
    v168.m128i_i64[0] = __PAIR64__(a3, a2);
    v168.m128i_i32[3] = a3;
    v169 = a2;
    EXFORMOBJ::bXform((__int64)&v138, (__int64)&v168, (__int64)&v160, 3LL);
    v76 = v160;
    v77 = v162;
    if ( (*(_BYTE *)(v138 + 32) & 1) != 0 )
    {
      if ( v160 > v162 )
      {
        v76 = v160 + 16;
        v77 = v162 + 16;
        v164 += 16;
        v160 += 16;
        v162 += 16;
      }
      v80 = v161;
      v78 = v165;
      v79 = v163;
      if ( v161 > v165 )
      {
        v80 = v161 + 16;
        v79 = v163 + 16;
        v78 = v165 + 16;
        v161 += 16;
        v165 += 16;
        v163 += 16;
      }
    }
    else
    {
      v78 = v165;
      v79 = v163;
      v80 = v161;
    }
    v166 = v77 + v164 - v76;
    v167 = v78 + v79 - v80;
    v81 = (v77 <= v166) ^ (v77 > v76);
    v82 = (v79 <= v167) ^ (v79 > v80);
    if ( *(&v160 + 2 * v81) > *(&v160 + 2 * (v81 ^ 3LL)) )
    {
      v81 ^= 3u;
    }
    if ( *(&v161 + 2 * v82) > *(&v161 + 2 * (v82 ^ 3LL)) )
    {
      v82 ^= 3u;
    }
    v83 = v82 ^ 3LL;
    a3 = (*(&v161 + 2 * v82) + 15) >> 4;
    a2 = (*(&v160 + 2 * v81) + 15) >> 4;
    v84 = *(&v161 + 2 * v83) + 15;
    v85 = *(&v160 + 2 * (v81 ^ 3LL)) + 15;
    v150.m128i_i32[0] = a2;
    v27 = v85 >> 4;
    v28 = v84 >> 4;
    v150.m128i_i64[1] = __PAIR64__(v28, v27);
    goto LABEL_34;
  }
  v150.m128i_i64[0] = __PAIR64__(a3, a2);
  v150.m128i_i32[2] = a2 + a4;
  v150.m128i_i32[3] = a3 + v128;
  if ( (*(_BYTE *)(v138 + 32) & 0x43) == 0x43
    || (v29 = bCvtPts1(v138, (__int64)&v150, 2LL),
        v28 = v150.m128i_i32[3],
        v27 = v150.m128i_i32[2],
        a3 = v150.m128i_i32[1],
        a2 = v150.m128i_i32[0],
        v29) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v25 + 976) + 108LL) & 1) != 0 )
    {
      ++a2;
      ++v27;
      v150.m128i_i32[0] = a2;
      v150.m128i_i32[2] = v27;
    }
  }
  if ( a2 > v27 )
  {
    v30 = a2;
    v150.m128i_i32[0] = v27;
    a2 = v27;
    v150.m128i_i32[2] = v30;
    v27 = v30;
  }
  if ( a3 > v28 )
  {
    v31 = a3;
    a3 = v28;
    v28 = v31;
    v150.m128i_i32[3] = v31;
LABEL_34:
    v150.m128i_i32[1] = a3;
  }
  if ( a3 == v28 || a2 == v27 )
  {
    v39 = 1;
LABEL_44:
    v40 = (struct BLTINFO *)&v168;
    do
    {
      v40 = (struct BLTINFO *)((char *)v40 - 8);
      vSrcCopyDummy(v40);
      --v22;
    }
    while ( v22 );
    return v39;
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 36LL) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate(this, (struct ERECTL *)&v150);
  }
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v148);
  if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v148, (__int64 **)this, (__int64 **)v129) )
  {
    XDCOBJ::bFullScreen(v129);
    v119 = XDCOBJ::bFullScreen(this);
    v39 = v32 | v119;
    goto LABEL_43;
  }
  v35 = *(_QWORD *)this;
  v36 = *(struct SURFACE **)(v35 + 496);
  v130 = (__int64)v36;
  if ( !v36
    || (v37 = *((_QWORD *)v36 + 16), v38 = *(Gre::Base **)(v35 + 88), !*(_QWORD *)(*(_QWORD *)v129 + 496LL))
    || (v42 = XDCOBJ::pSurfaceEff(v129)) == 0LL )
  {
    v39 = 1;
LABEL_43:
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v148, v32, v33, v34);
    goto LABEL_44;
  }
  if ( (v149 & 0x400000) == 0 || !(unsigned int)DestSurfaceAccessCheck(v36) )
  {
    v70 = 6;
LABEL_77:
    EngSetLastError(v70);
    v39 = 0;
    goto LABEL_43;
  }
  v43 = 0;
  v44 = v151.bottom;
  v45 = v151.right;
  v46 = *(_QWORD *)v131;
  v47 = v151.top;
  v48 = v151.left;
  v168 = v150;
  v49 = *(_DWORD *)(v46 + 40) & 1LL;
  LODWORD(v128) = *(_DWORD *)(v46 + 8 * v49 + 1016);
  v125 = _mm_cvtsi128_si32(v150);
  if ( (unsigned __int64)((int)v128 + (__int64)v125 + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_51;
  }
  v36 = (struct SURFACE *)v130;
  if ( (unsigned __int64)((int)v128 + (__int64)v150.m128i_i32[2] + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_51;
  }
  v71 = (stretch *)*(int *)(v46 + 8 * v49 + 1020);
  v132 = v71;
  if ( (unsigned __int64)v71 + v150.m128i_i32[1] + 0x80000000LL > 0xFFFFFFFF )
  {
    goto LABEL_51;
  }
  v36 = (struct SURFACE *)v130;
  if ( (unsigned __int64)v132 + v150.m128i_i32[3] + 0x80000000LL > 0xFFFFFFFF )
  {
    goto LABEL_51;
  }
  v150.m128i_i32[0] = v128 + v125;
  v150.m128i_i32[2] += *(_DWORD *)(v46 + 8 * v49 + 1016);
  v150.m128i_i32[1] += *(_DWORD *)(v46 + 8 * v49 + 1020);
  v150.m128i_i32[3] += *(_DWORD *)(v46 + 8 * v49 + 1020);
  v72 = *(_QWORD *)v129;
  v73 = *(_DWORD *)(*(_QWORD *)v129 + 40LL) & 1LL;
  LODWORD(v128) = *(_DWORD *)(*(_QWORD *)v129 + 8 * v73 + 1016);
  v36 = (struct SURFACE *)v130;
  if ( (unsigned __int64)(v151.left + (__int64)(int)v128 + 0x80000000LL) > 0xFFFFFFFF
    || (unsigned __int64)((int)v128 + (__int64)v151.right + 0x80000000LL) > 0xFFFFFFFF
    || (v74 = *(int *)(v72 + 8 * v73 + 1020),
        v36 = (struct SURFACE *)v130,
        (unsigned __int64)(v74 + v151.top + 0x80000000LL) > 0xFFFFFFFF)
    || (unsigned __int64)(v74 + v151.bottom + 0x80000000LL) > 0xFFFFFFFF )
  {
LABEL_51:
    v43 = 1;
  }
  else
  {
    v48 = v128 + v151.left;
    v151.left += v128;
    v45 = *(_DWORD *)(v72 + 8 * v73 + 1016) + v151.right;
    v151.right = v45;
    v47 = *(_DWORD *)(v72 + 8 * v73 + 1020) + v151.top;
    v151.top = v47;
    v44 = *(_DWORD *)(v72 + 8 * v73 + 1020) + v151.bottom;
    v151.bottom = v44;
  }
  v50 = *((_QWORD *)v42 + 6);
  if ( *((_WORD *)v42 + 50) == 1 && v50 && (*(_DWORD *)(v50 + 40) & 0x20000) != 0 )
  {
    v92 = *(_DWORD *)(v50 + 2576);
    if ( v48 < v92 )
    {
      goto LABEL_58;
    }
    v93 = *(_DWORD *)(v50 + 2580);
    if ( v47 < v93 || v45 > *((_DWORD *)v42 + 14) + v92 )
    {
      goto LABEL_58;
    }
    v51 = v44 <= v93 + *((_DWORD *)v42 + 15);
  }
  else
  {
    if ( v48 < 0 || v47 < 0 || v45 > *((_DWORD *)v42 + 14) )
    {
      goto LABEL_58;
    }
    v51 = v44 <= *((_DWORD *)v42 + 15);
  }
  if ( v51 )
  {
    v52 = 0;
    goto LABEL_59;
  }
LABEL_58:
  v52 = 1;
LABEL_59:
  v53 = v52 | v43;
  if ( v42 == v36 )
  {
    v152 = v151;
    ERECTL::operator*=(&v152.left, v150.m128i_i32);
    if ( !ERECTL::bEmpty((ERECTL *)&v152) )
    {
      v53 = 1;
    }
  }
  if ( v53 )
  {
    v70 = 87;
    goto LABEL_77;
  }
  v54 = *((_QWORD *)v42 + 16);
  v55 = *(_QWORD *)(*(_QWORD *)v129 + 88LL);
  NearestIndexFromColorref = ulGetNearestIndexFromColorref(v54, v55, a11, 1LL);
  v56 = XDCOBJ::prgnEffRao((DC **)v131);
  v155 = 0LL;
  v156 = 0LL;
  v157 = 0;
  v159 = 0LL;
  v158 = 1;
  XCLIPOBJ::vSetup((__int64)v153, (__int64)v56, (__int64)&v150, 0LL);
  if ( !ERECTL::bEmpty((ERECTL *)&v154) )
  {
    v60 = v131;
    if ( (*(_DWORD *)(*(_QWORD *)v131 + 36LL) & 0xE0) != 0 )
    {
      v152 = v154;
      XDCOBJ::vAccumulateTight(v131, v131, (__m128i *)&v152);
    }
    v132 = 0LL;
    v61 = v42;
    v133 = 0;
    v134 = 0;
    if ( (GetAppCompatFlags2(1024LL, (__int64)v60) & 0x8000000) == 0
      || (v94 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v131 + 976LL) + 108LL), (v94 & 1) == 0)
      || (v94 & 9) == 9 )
    {
LABEL_65:
      v135 = 0LL;
      v136 = 0;
      v137 = 0;
      if ( !(_DWORD)v127 )
      {
        v62 = NearestIndexFromColorref;
        goto LABEL_67;
      }
      v144[1] = v150.m128i_i32[2] - v150.m128i_i32[0];
      LODWORD(pptl) = 0;
      LODWORD(prcl) = 1;
      v144[2] = v150.m128i_i32[3] - v150.m128i_i32[1];
      LODWORD(pptfx) = 0;
      v144[0] = *((_DWORD *)v61 + 24);
      v146 = *((_DWORD *)v61 + 28) & 0x40000;
      v144[3] = 0;
      v147 = 0;
      v145 = 0LL;
      LODWORD(pxlo) = 0;
      if ( !(unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v135,
                            (__int64)v144,
                            0LL,
                            0LL,
                            (__int64)pxlo,
                            0LL,
                            0LL,
                            (__int64)pptfx,
                            (__int64)prcl,
                            (__int64)pptl) )
      {
        EngSetLastError(8u);
        SURFMEM::~SURFMEM((__int64)&v135);
        SURFMEM::~SURFMEM((__int64)&v132);
        DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v148, v87, v88, v89);
        v90 = (struct BLTINFO *)&v168;
        v91 = 4LL;
        do
        {
          v90 = (struct BLTINFO *)((char *)v90 - 8);
          vSrcCopyDummy(v90);
          --v91;
        }
        while ( v91 );
        return 0LL;
      }
      v102 = v135;
      v103 = *(_DWORD *)(v135 + 64);
      if ( *((_DWORD *)v61 + 24) == 1 )
      {
        v62 = NearestIndexFromColorref;
        v115 = *(unsigned int *)(v135 + 64);
        v117 = *(void **)(v135 + 72);
        if ( NearestIndexFromColorref )
        {
          v116 = 255;
        }
        else
        {
          v116 = 0;
        }
      }
      else
      {
        if ( *((_DWORD *)v61 + 24) == 2 )
        {
          v62 = NearestIndexFromColorref;
          v115 = *(unsigned int *)(v135 + 64);
          v116 = NearestIndexFromColorref | (16 * NearestIndexFromColorref);
        }
        else
        {
          if ( *((_DWORD *)v61 + 24) != 3 )
          {
            switch ( *((_DWORD *)v61 + 24) )
            {
              case 4:
                v112 = v103 >> 1;
                v113 = *(_WORD **)(v135 + 72);
                if ( v112 )
                {
                  v62 = NearestIndexFromColorref;
                  for ( i = v112; i; --i )
                  {
                    *v113++ = NearestIndexFromColorref;
                  }
LABEL_165:
                  `vector constructor iterator'(
                    (char *)&v171,
                    8LL,
                    3LL,
                    (void (__fastcall *)(char *))EPOINTFIX::EPOINTFIX);
                  LODWORD(v127) = v160 - 16 * v168.m128i_i32[0];
                  HIDWORD(v127) = v161 - 16 * v168.m128i_i32[1];
                  v171 = (POINTFIX)v127;
                  LODWORD(v127) = v162 - 16 * v168.m128i_i32[0];
                  HIDWORD(v127) = v163 - 16 * v168.m128i_i32[1];
                  v172 = v127;
                  LODWORD(v127) = v164 - 16 * v168.m128i_i32[0];
                  HIDWORD(v127) = v165 - 16 * v168.m128i_i32[1];
                  v173 = v127;
                  if ( v135 )
                  {
                    v118 = (SURFOBJ *)(v135 + 24);
                  }
                  else
                  {
                    v118 = 0LL;
                  }
                  EngPlgBlt(
                    v118,
                    (SURFOBJ *)((char *)v61 + 24),
                    0LL,
                    0LL,
                    (XLATEOBJ *)((char *)v143 + 4664),
                    0LL,
                    0LL,
                    &v171,
                    &v151,
                    0LL,
                    3u);
                  v61 = (stretch *)v135;
                  v151.right = v150.m128i_i32[2] - v150.m128i_i32[0];
                  v151.bottom = v150.m128i_i32[3] - v150.m128i_i32[1];
                  *(_QWORD *)&v151.left = 0LL;
                  `vector destructor iterator'((char *)&v171, 8LL, 3LL, (void (__fastcall *)(char *))vSrcCopyDummy);
LABEL_67:
                  v63 = 0LL;
                  v127 = 0LL;
                  if ( *(_QWORD *)(*(_QWORD *)v129 + 496LL) == *(_QWORD *)(*(_QWORD *)v131 + 496LL)
                    || (inited = EXLATEOBJ::bInitXlateObj(
                                   (Gre::Base *)&v127,
                                   0LL,
                                   0,
                                   v54,
                                   v37,
                                   v55,
                                   v38,
                                   *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v131 + 976LL) + 184LL),
                                   *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v131 + 976LL) + 176LL),
                                   -1,
                                   0),
                        v63 = v127,
                        inited) )
                  {
                    v65 = v130;
                    v66 = v129;
                    v67 = v131;
                    ++*(_DWORD *)(v130 + 92);
                    if ( *(_QWORD *)(*(_QWORD *)v67 + 48LL) == *(_QWORD *)(*(_QWORD *)v66 + 48LL)
                      || XDCOBJ::bRedirHooked(v67)
                      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v67 + 48LL) + 3512LL) == *(_QWORD *)(*(_QWORD *)v66 + 48LL) )
                    {
                      if ( (*(_DWORD *)(v65 + 112) & 0x8000) != 0 )
                      {
                        v68 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))(*(_QWORD *)(v65 + 48) + 3272LL);
                      }
                      else
                      {
                        v68 = EngTransparentBlt;
                      }
                      v69 = (char *)v61 + 24;
                      if ( !v61 )
                      {
                        v69 = 0LL;
                      }
                      v39 = ((__int64 (__fastcall *)(__int64, char *, _BYTE *, Gre::Base *, __m128i *, RECTL *, int, _DWORD))v68)(
                              v65 + 24,
                              v69,
                              v153,
                              v63,
                              &v150,
                              &v151,
                              v62,
                              0);
                      goto LABEL_75;
                    }
                    v86 = 87;
                  }
                  else
                  {
                    v86 = 6;
                  }
                  EngSetLastError(v86);
                  v39 = 0;
LABEL_75:
                  EXLATEOBJ::vAltUnlock(&v127);
                  SURFMEM::~SURFMEM((__int64)&v135);
                  SURFMEM::~SURFMEM((__int64)&v132);
                  v22 = 4LL;
                  goto LABEL_43;
                }
                break;
              case 5:
                v107 = *(_BYTE **)(v135 + 80);
                v62 = NearestIndexFromColorref;
                for ( j = &v107[*(_DWORD *)(v135 + 60) * *(_DWORD *)(v135 + 88)]; v107 != j; v107 += *(int *)(v102 + 88) )
                {
                  v109 = v107;
                  v110 = (unsigned __int64)&v107[3 * *(_DWORD *)(v102 + 56) - 2];
                  if ( (unsigned __int64)v107 < v110 )
                  {
                    do
                    {
                      *v109 = NearestIndexFromColorref;
                      v111 = v109 + 1;
                      *v111++ = BYTE1(NearestIndexFromColorref);
                      *v111 = BYTE2(NearestIndexFromColorref);
                      v109 = v111 + 1;
                    }
                    while ( (unsigned __int64)v109 < v110 );
                    v102 = v135;
                  }
                }
                goto LABEL_165;
              case 6:
                v104 = *(int **)(v135 + 72);
                v105 = v103 >> 2;
                if ( v105 )
                {
                  v62 = NearestIndexFromColorref;
                  for ( k = v105; k; --k )
                  {
                    *v104++ = NearestIndexFromColorref;
                  }
                  goto LABEL_165;
                }
                break;
            }
            v62 = NearestIndexFromColorref;
            goto LABEL_165;
          }
          v62 = NearestIndexFromColorref;
          v115 = *(unsigned int *)(v135 + 64);
          v116 = NearestIndexFromColorref;
        }
        v117 = *(void **)(v135 + 72);
      }
      memset_0(v117, v116, v115);
      goto LABEL_165;
    }
    v139[1] = *((_DWORD *)v42 + 14);
    v139[2] = *((_DWORD *)v42 + 15);
    v139[0] = *((_DWORD *)v42 + 24);
    v95 = (__int64 *)*((_QWORD *)v42 + 16);
    v139[3] = 0;
    v141 = 0LL;
    if ( v95 )
    {
      v140 = *v95;
    }
    else
    {
      v140 = 0LL;
    }
    LODWORD(pptl) = 0;
    LODWORD(prcl) = 1;
    LODWORD(pptfx) = 0;
    LODWORD(pxlo) = 0;
    SURFMEM::bCreateDIB(
      (__int64)&v132,
      (__int64)v139,
      0LL,
      0LL,
      (__int64)pxlo,
      0LL,
      0LL,
      (__int64)pptfx,
      (__int64)prcl,
      (__int64)pptl);
    if ( v132 )
    {
      v96 = (*((_DWORD *)v42 + 28) & 0x400) == 0;
      *(_QWORD *)&v152.right = *((_QWORD *)v42 + 7);
      *(_QWORD *)&v152.left = 0LL;
      v128 = 0LL;
      v97 = v96
          ? EngCopyBits
          : *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v50 + 2832);
      if ( ((unsigned int (__fastcall *)(char *, char *, _QWORD, _QWORD, RECTL *, __int64 *))v97)(
             (char *)v132 + 24,
             (char *)v42 + 24,
             0LL,
             0LL,
             &v152,
             &v128) )
      {
        v101 = *((_DWORD *)v132 + 24);
        if ( (unsigned int)(v101 - 1) <= 5 )
        {
          ((void (*)(void))(&stretch::apfnMirror)[v101])();
          v61 = v132;
          goto LABEL_65;
        }
      }
    }
    SURFMEM::~SURFMEM((__int64)&v132);
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v148, v98, v99, v100);
    `vector destructor iterator'((char *)&v160, 8LL, 4LL, (void (__fastcall *)(char *))vSrcCopyDummy);
    return 0LL;
  }
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v148, v57, v58, v59);
  v75 = (struct BLTINFO *)&v168;
  do
  {
    v75 = (struct BLTINFO *)((char *)v75 - 8);
    vSrcCopyDummy(v75);
    --v22;
  }
  while ( v22 );
  return 1LL;
}
