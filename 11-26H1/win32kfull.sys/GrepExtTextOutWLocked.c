/*
 * XREFs of ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 * Callers:
 *     ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     ?GrepBatchTextOut@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUT@@K@Z
 *     ?GrepExtTextOutW@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHPEAXK@Z
 *     ?GrepPolyTextOutW@@YAHAEAVXDCOBJ@@PEAUtagPOLYTEXTW@@IK@Z
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0RGNMEMOBJ@@QEAA@AEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1ESTROBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1TXTCLEANUP@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ??YERECTL@@QEAAXAEBU_RECTL@@@Z
 *     ?bAddPolygon@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@K@Z
 *     ?bAddRectToPath@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@@Z
 *     ?bContain@ERECTL@@QEBAHAEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bExtraRectsToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bInitSpriteAware@RFONTOBJ@@QEAA_NAEAVXDCOBJ@@HK@Z
 *     ?bOpaqueArea@ESTROBJ@@QEAAHPEAU_POINTFIX@@PEAU_RECTL@@@Z
 *     ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 *     ?bSupportsClearTypeAlways@PDEVOBJ@@SA_NP6AHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z@Z
 *     ?bTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?EPATHOBJ_bTextOutSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@AEAVXDCOBJ@@AEAVRFONTOBJ@@PEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bTextOutSimpleStroke1@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@AEAVRFONTOBJ@@PEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 *     ?fxFastX@EXFORMOBJ@@QEBAJJ@Z
 *     ?fxFastY@EXFORMOBJ@@QEBAJJ@Z
 *     ?GrepUpdatePfnTextOutAndSurfaceDcoIfNeeded@@YAXAEAVXDCOBJ@@PEAVRFONTOBJ@@PEAVSURFACE@@AEAP6AHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@7PEAU_BRUSHOBJ@@8PEAU_POINTL@@K@Z@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?pdcoAA@SURFACE@@QEAAPEAVXDCOBJ@@XZ
 *     ?pdcoAA@SURFACE@@QEAAXPEAVXDCOBJ@@@Z
 *     ?pfnTextOut@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@ZXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vEudcOpaqueArea@ESTROBJ@@QEAAXPEAU_POINTFIX@@H@Z
 *     ?vInit@ESTROBJ@@QEAAXPEBGJAEAVXDCOBJ@@AEAVRFONTOBJ@@AEAVEXFORMOBJ@@PEAJHJJJJJJK4PEAXK@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@HK@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_Servicing_DellWinPEDeadlock__private_IsEnabledDeviceUsageNoInline
 */

_DWORD *__fastcall GrepExtTextOutWLocked(
        _DWORD *a1,
        POINTL **a2,
        int a3,
        int a4,
        int a5,
        int *a6,
        unsigned __int16 *a7,
        unsigned int a8,
        int *a9,
        int a10,
        void *a11,
        unsigned int a12)
{
  int v12; // r14d
  _DWORD *v14; // rbx
  int *v15; // rdi
  int v17; // r15d
  DC *v18; // rcx
  ULONG v19; // ecx
  int v20; // edx
  unsigned int v21; // esi
  __int64 v22; // rcx
  int v23; // eax
  int v24; // eax
  struct _XLATEOBJ *v25; // rbx
  int v26; // ebx
  int v27; // edx
  int v28; // eax
  int v29; // edx
  int v30; // eax
  int v31; // edx
  int v32; // eax
  int v33; // edx
  LONG v34; // ecx
  LONG v35; // eax
  unsigned __int64 v36; // rcx
  int v37; // eax
  int v38; // edx
  unsigned __int64 v39; // rcx
  int v40; // eax
  int v41; // edx
  const struct EXFORMOBJR *v42; // rdx
  DC *v43; // rcx
  DC *v44; // rcx
  unsigned int v45; // eax
  char v46; // al
  int (*v47)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  int v49; // r8d
  struct _XLATEOBJ *p_rclBkGround; // rbx
  int v51; // ecx
  const struct EXFORMOBJR *v52; // rdx
  POINTL v53; // rcx
  int v54; // eax
  int v55; // r8d
  DC *v56; // rdx
  LONG v57; // r8d
  LONG v58; // r13d
  DC *v59; // r8
  int *v60; // rdx
  int v61; // eax
  int v62; // eax
  LONG v63; // r13d
  DC *v64; // rdx
  int v65; // eax
  int v66; // ebx
  BOOL v67; // r8d
  ERECTL *i; // rcx
  __int64 v69; // rdx
  __int64 v70; // rdx
  DC *v71; // rax
  struct ECLIPOBJ *v72; // rdx
  struct REGION *v73; // rax
  unsigned int v74; // r11d
  RECTL rclBounds; // xmm0
  struct ECLIPOBJ *v76; // rdx
  __int64 v77; // r13
  DC *v78; // rax
  int v79; // edx
  HDEV v80; // rbx
  __int64 v81; // rdi
  unsigned int v82; // ecx
  __int64 v83; // r10
  __int64 v84; // rsi
  __int64 v85; // r11
  BOOL v86; // edx
  DC *v87; // rcx
  POINTL v88; // rax
  int v89; // r8d
  POINTL *v90; // rax
  POINTL *v91; // rdi
  struct _SURFOBJ *v92; // r9
  struct _BRUSHOBJ *v93; // r11
  LONG left; // ecx
  LONG right; // eax
  int top; // edx
  unsigned __int64 bottom; // r8
  const struct EXFORMOBJR *v98; // rdx
  struct _BRUSHOBJ *v99; // rsi
  __int16 v100; // r8
  struct _XLATEOBJ *v101; // rdx
  LONG iUniq; // ecx
  LONG v103; // eax
  unsigned __int64 flXlate; // r8
  unsigned __int64 cEntries; // r9
  int (*v106)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rsi
  struct _BRUSHOBJ *v107; // rsi
  int v108; // eax
  int (*v109)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r10
  bool v110; // zf
  ERECTL *v111; // rcx
  __m128i v112; // xmm6
  __int64 v113; // rcx
  int v114; // ebx
  struct _XLATEOBJ *v115; // rdx
  struct _SURFOBJ *v116; // r8
  int v117; // r10d
  struct _SURFOBJ *v118; // r9
  LONG pulXlate_high; // ecx
  LONG v120; // eax
  LONG v121; // ecx
  LONG v122; // eax
  struct _XLATEOBJ *v124; // [rsp+30h] [rbp-E8h]
  struct _BRUSHOBJ *v125; // [rsp+38h] [rbp-E0h]
  struct _POINTL *v126; // [rsp+40h] [rbp-D8h]
  struct _POINTL *v127; // [rsp+48h] [rbp-D0h]
  struct _XLATEOBJ *p_pulXlate; // [rsp+98h] [rbp-80h] BYREF
  _DWORD *v129; // [rsp+A0h] [rbp-78h] BYREF
  struct _BRUSHOBJ *v130; // [rsp+A8h] [rbp-70h]
  unsigned int v131; // [rsp+B0h] [rbp-68h]
  int v132; // [rsp+B4h] [rbp-64h]
  int v133[2]; // [rsp+B8h] [rbp-60h] BYREF
  unsigned int *v134; // [rsp+C0h] [rbp-58h] BYREF
  int v135; // [rsp+C8h] [rbp-50h]
  BOOL v136; // [rsp+CCh] [rbp-4Ch]
  int (*v137)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // [rsp+D0h] [rbp-48h] BYREF
  ERECTL *v138; // [rsp+D8h] [rbp-40h]
  void *v139; // [rsp+E0h] [rbp-38h]
  int *v140; // [rsp+E8h] [rbp-30h]
  POINTL **v141; // [rsp+F0h] [rbp-28h] BYREF
  unsigned __int16 *v142[2]; // [rsp+F8h] [rbp-20h] BYREF
  struct _PATHOBJ v143; // [rsp+108h] [rbp-10h] BYREF
  __int64 v144; // [rsp+110h] [rbp-8h]
  _DWORD *v145; // [rsp+188h] [rbp+70h]
  struct _RECTL v146; // [rsp+190h] [rbp+78h] BYREF
  struct tagRECT v147; // [rsp+1A0h] [rbp+88h] BYREF
  struct _RECTL v148; // [rsp+1B0h] [rbp+98h] BYREF
  struct _CLIPOBJ v149; // [rsp+1C8h] [rbp+B0h] BYREF
  STROBJ v150; // [rsp+268h] [rbp+150h] BYREF
  int v151; // [rsp+2B8h] [rbp+1A0h]
  int v152; // [rsp+2BCh] [rbp+1A4h]
  int v153; // [rsp+2E8h] [rbp+1D0h]
  _BYTE v154[100]; // [rsp+2ECh] [rbp+1D4h] BYREF
  int v155; // [rsp+350h] [rbp+238h]
  struct _POINTL v156; // [rsp+3A8h] [rbp+290h] BYREF
  LONG v157; // [rsp+3B0h] [rbp+298h]
  LONG v158; // [rsp+3B4h] [rbp+29Ch]
  LONG v159; // [rsp+3B8h] [rbp+2A0h]
  LONG v160; // [rsp+3BCh] [rbp+2A4h]
  int v161; // [rsp+3C0h] [rbp+2A8h]
  LONG v162; // [rsp+3C4h] [rbp+2ACh]
  struct _POINTL v163; // [rsp+3C8h] [rbp+2B0h] BYREF

  v12 = 0;
  v14 = a1;
  v15 = a6;
  v142[0] = a7;
  v17 = 128;
  v139 = a11;
  v145 = a1;
  v18 = (DC *)*a2;
  LODWORD(v138) = a3;
  v140 = a9;
  v136 = 0;
  v132 = 0;
  v131 = (a5 & 0x10) != 0 ? 4 : 2;
  if ( (*((_DWORD *)v18 + 62) & 1) != 0 && (a5 & 4) != 0 )
  {
    goto LABEL_8;
  }
  if ( (*((_DWORD *)v18 + 9) & 0x10000) == 0 )
  {
    v133[0] = a5 & 0x2000;
    if ( (a5 & 0x2000) != 0 && !a9 )
    {
LABEL_8:
      v19 = 87;
      goto LABEL_5;
    }
    v21 = a5 & 0xFFFFC36F;
    if ( a6 )
    {
      if ( *a6 == a6[2] || a6[1] == a6[3] )
      {
        a6[2] = a3;
        *a6 = a3;
        a6[3] = a4;
        a6[1] = a4;
        if ( (a5 & 6) == 2 )
        {
          v15 = 0LL;
          v21 = a5 & 0xFFFFC36D;
        }
      }
    }
    else
    {
      v21 = a5 & 0xFFFFC369;
    }
    v22 = (__int64)*a2;
    if ( !*a2 || v21 && (!v15 || (v21 & 0xFFFFFFF9) != 0) || (v23 = *(_DWORD *)(v22 + 248) & 1) != 0 && (v21 & 4) != 0 )
    {
      v17 = 0;
      goto LABEL_269;
    }
    v148 = 0LL;
    if ( v23 )
    {
      v24 = 0;
      p_pulXlate = 0LL;
      HIDWORD(v25) = 0;
    }
    else
    {
      v25 = *(struct _XLATEOBJ **)(v22 + 8LL * (*(_DWORD *)(v22 + 40) & 1) + 1016);
      p_pulXlate = v25;
      v24 = (int)v25;
    }
    v135 = 16 * v24;
    v26 = 16 * HIDWORD(v25);
    DC::QuickInitXform(v22, (__int64)&v134, 516LL);
    v141 = 0LL;
    if ( v15 )
    {
      LODWORD(v130) = v21 & 2;
      v17 = (_DWORD)v130 != 0 ? 136 : 128;
      if ( (v134[8] & 2) != 0 )
      {
        v147.left = (_DWORD)p_pulXlate + *v15 + ((int)(v134[6] + 8) >> 4);
        v147.right = (_DWORD)p_pulXlate + v15[2] + ((int)(v134[6] + 8) >> 4);
        v147.top = HIDWORD(p_pulXlate) + v15[1] + ((int)(v134[7] + 8) >> 4);
        v147.bottom = HIDWORD(p_pulXlate) + v15[3] + ((int)(v134[7] + 8) >> 4);
      }
      else
      {
        v27 = *v15;
        if ( (v134[8] & 1) != 0 )
        {
          v28 = EXFORMOBJ::fxFastX((EXFORMOBJ *)&v134, v27);
          v29 = v15[2];
          v147.left = (_DWORD)p_pulXlate + ((v28 + 8) >> 4);
          v30 = EXFORMOBJ::fxFastX((EXFORMOBJ *)&v134, v29);
          v31 = v15[1];
          v147.right = (_DWORD)p_pulXlate + ((v30 + 8) >> 4);
          v32 = EXFORMOBJ::fxFastY((EXFORMOBJ *)&v134, v31);
          v33 = v15[3];
          v147.top = HIDWORD(p_pulXlate) + ((v32 + 8) >> 4);
          v147.bottom = HIDWORD(p_pulXlate) + ((int)(EXFORMOBJ::fxFastY((EXFORMOBJ *)&v134, v33) + 8) >> 4);
        }
        else
        {
          v34 = v15[1];
          v156.y = v15[3];
          v35 = v15[2];
          v158 = v34;
          v160 = v34;
          v156.x = v27;
          v157 = v27;
          v159 = v35;
          EXFORMOBJ::bXform((__int64)&v134, (__int64)&v156, (__int64)&v156, 3LL);
          v161 = v156.x + v159 - v157;
          LODWORD(v137) = v161;
          v162 = v156.y + v160 - v158;
          v146.left = v162;
          v36 = (v157 > v156.x) ^ (unsigned __int64)(v157 <= v159);
          v37 = *(&v156.x + 2 * v36);
          v38 = *(&v159 + 2 * v36);
          if ( v37 > v38 )
          {
            v147.right = (_DWORD)p_pulXlate + (v38 >> 4);
            v147.left = (_DWORD)p_pulXlate + ((v37 + 15) >> 4);
          }
          else
          {
            v147.left = (_DWORD)p_pulXlate + (v37 >> 4);
            v147.right = (_DWORD)p_pulXlate + ((v38 + 15) >> 4);
          }
          v39 = (v158 > v156.y) ^ (unsigned __int64)(v158 <= v160);
          v40 = *(&v156.y + 2 * v39);
          v41 = *(&v160 + 2 * v39);
          if ( v40 > v41 )
          {
            v147.top = HIDWORD(p_pulXlate) + ((v40 + 15) >> 4);
            v147.bottom = HIDWORD(p_pulXlate) + (v41 >> 4);
          }
          else
          {
            v147.top = HIDWORD(p_pulXlate) + (v40 >> 4);
            v147.bottom = HIDWORD(p_pulXlate) + ((v41 + 15) >> 4);
          }
          if ( (v21 & 4) != 0 )
          {
            PATHMEMOBJ::PATHMEMOBJ((__int64)&v143);
            if ( v144 )
            {
              if ( EPATHOBJ::bAddPolygon((EPATHOBJ *)&v143, v42, &v156) )
              {
                v43 = (DC *)*a2;
                v146 = 0LL;
                v146.top = 16 * (*((_DWORD *)v43 + 251) - HIDWORD(p_pulXlate));
                v146.bottom = 16 * (*((_DWORD *)v43 + 253) - HIDWORD(p_pulXlate));
                RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&p_pulXlate, (struct EPATHOBJ *)&v143, 1LL, &v146);
                if ( p_pulXlate )
                {
                  v44 = (DC *)*a2;
                  v141 = a2;
                  *((_QWORD *)v44 + 141) = p_pulXlate;
                  if ( DC::bTightenRao((DC *)*a2) )
                  {
                    LOBYTE(v21) = v21 & 0xFB;
                  }
                }
              }
            }
            if ( (v21 & 4) != 0 )
            {
              v17 = 0;
            }
            PATHMEMOBJ::~PATHMEMOBJ((__int64)&v143);
            v45 = 0;
            if ( (v21 & 4) == 0 )
            {
              v45 = a8;
            }
            a8 = v45;
            v46 = 0;
            if ( (v21 & 4) == 0 )
            {
              v46 = v21;
            }
            LOBYTE(v21) = v46;
          }
          else if ( (_DWORD)v130 )
          {
            v156.x += v135;
            v157 += v135;
            v159 += v135;
            v17 = 130;
            v156.y += v26;
            v158 += v26;
            v162 = v26 + v146.left;
            v160 += v26;
            v161 = v135 + (_DWORD)v137;
          }
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)&(*a2)[122] + 108LL) & 1) != 0 )
      {
        ++v147.left;
        ++v147.right;
      }
      ERECTL::vOrder((ERECTL *)&v147);
      if ( (v17 & 0xA) != 0 )
      {
        ERECTL::operator+=((__int64)&v148, (__int64)&v147);
      }
    }
    v47 = 0LL;
    p_pulXlate = 0LL;
    v137 = 0LL;
    v129 = 0LL;
    v155 = 0;
    if ( !a8 )
    {
      goto LABEL_58;
    }
    IsEnabledDeviceUsageNoInline = Feature_Servicing_DellWinPEDeadlock__private_IsEnabledDeviceUsageNoInline();
    v49 = (*a2)[31].x & 1;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( !RFONTOBJ::bInitSpriteAware((RFONTOBJ *)&v129, (struct XDCOBJ *)a2, v49, v131) )
      {
LABEL_57:
        v17 = 0;
LABEL_58:
        p_rclBkGround = 0LL;
        goto LABEL_59;
      }
    }
    else
    {
      RFONTOBJ::vInit((RFONTOBJ *)&v129, (struct XDCOBJ *)a2, v49, v131);
    }
    if ( !v129 )
    {
      goto LABEL_57;
    }
    v132 = v129[22] & 2;
    v136 = v132 && (v129[181] & 0x8000) == 0;
    v53 = (*a2)[122];
    v131 = (*a2)[219].x | *(_DWORD *)(*(_QWORD *)&v53 + 272LL) & 0x11F;
    if ( (v131 & 1) != 0 )
    {
      v54 = *(_DWORD *)(*(_QWORD *)&v53 + 152LL);
      if ( (v54 & 0x200) == 0 )
      {
        v55 = v135;
        *(_DWORD *)(*(_QWORD *)&v53 + 152LL) = v54 | 0x100;
        v56 = (DC *)*a2;
        v57 = *(_DWORD *)(*(_QWORD *)&(*a2)[122] + 8LL) + v55;
        v146.left = v57;
        v58 = *(_DWORD *)(*((_QWORD *)v56 + 122) + 12LL);
LABEL_96:
        v63 = v26 + v58;
LABEL_97:
        v64 = (DC *)*a2;
        v146.top = v63;
        ESTROBJ::vInit(
          (ESTROBJ *)&v150,
          v142[0],
          a8,
          (struct XDCOBJ *)a2,
          (struct RFONTOBJ *)&v129,
          &v134,
          v140,
          v133[0],
          *((_DWORD *)v64 + 439),
          *(_DWORD *)(*((_QWORD *)v64 + 122) + 280LL),
          *(_DWORD *)(*((_QWORD *)v64 + 122) + 284LL),
          *(_DWORD *)(*((_QWORD *)v64 + 122) + 288LL),
          v57,
          v63,
          v131,
          0LL,
          v139,
          a12);
        if ( (v155 & 4) == 0 )
        {
          v17 = 0;
          p_rclBkGround = 0LL;
LABEL_127:
          v137 = v47;
          p_pulXlate = p_rclBkGround;
          if ( (v131 & 1) != 0 )
          {
            v71 = (DC *)*a2;
            p_pulXlate = p_rclBkGround;
            v137 = v47;
            *(_DWORD *)(*((_QWORD *)v71 + 122) + 8LL) += v151;
            *(_DWORD *)(*(_QWORD *)&(*a2)[122] + 12LL) += v152;
          }
LABEL_59:
          v51 = v17;
          if ( ((*a2)[31].x & 1) != 0 )
          {
            v17 = 0;
            if ( (v21 & 4) == 0 )
            {
              v17 = v51;
            }
            XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)&v143, (struct XDCOBJ *)a2);
            if ( !v144 )
            {
              goto LABEL_135;
            }
            if ( ((v17 & 8) == 0 || bAddRectToPath((struct EPATHOBJ *)&v143, (struct _RECTL *)&v147))
              && ((v17 & 2) == 0 || EPATHOBJ::bAddPolygon((EPATHOBJ *)&v143, v52, &v156))
              && ((v17 & 0x10) == 0 || EPATHOBJ::bAddPolygon((EPATHOBJ *)&v143, v52, &v163)) )
            {
              if ( (v17 & 1) == 0
                || p_rclBkGround && !bAddRectToPath((struct EPATHOBJ *)&v143, (struct _RECTL *)p_rclBkGround) )
              {
                goto LABEL_132;
              }
              if ( (unsigned int)ESTROBJ::bTextToPath(&v150, (struct EPATHOBJ *)&v143) )
              {
                if ( v47 )
                {
                  while ( !ERECTL::bEmpty((ERECTL *)v47) )
                  {
                    if ( !bAddRectToPath((struct EPATHOBJ *)&v143, (struct _RECTL *)v47) )
                    {
                      goto LABEL_134;
                    }
                    v47 = (int (*)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))((char *)v47 + 16);
                  }
                }
LABEL_132:
                if ( (v17 & 4) == 0
                  || (unsigned int)ESTROBJ::bExtraRectsToPath((ESTROBJ *)&v150, (struct EPATHOBJ *)&v143) )
                {
                  goto LABEL_135;
                }
              }
            }
LABEL_134:
            v17 = 0;
LABEL_135:
            XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&v143);
LABEL_267:
            ESTROBJ::~ESTROBJ((ESTROBJ *)&v150);
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v129);
            TXTCLEANUP::~TXTCLEANUP((TXTCLEANUP *)&v141);
            v14 = v145;
LABEL_269:
            LOBYTE(v12) = v17 != 0;
            v20 = v12;
            goto LABEL_270;
          }
          if ( ERECTL::bEmpty((ERECTL *)&v148) )
          {
            goto LABEL_267;
          }
          if ( (*((_DWORD *)v72 + 9) & 0xE0) != 0 )
          {
            XDCOBJ::vAccumulate((XDCOBJ *)a2, v72, (__m128i *)&v148);
          }
          v73 = XDCOBJ::prgnEffRao((DC **)a2);
          ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&v149, v73, (struct ERECTL *)&v148, v74);
          rclBounds = v149.rclBounds;
          v148 = v149.rclBounds;
          if ( ERECTL::bEmpty((ERECTL *)&v149.rclBounds) )
          {
            goto LABEL_267;
          }
          if ( ((*a2)[4].y & 0xE0) != 0 )
          {
            *(RECTL *)v142 = rclBounds;
            XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v76, (__m128i *)v142);
          }
          v77 = (__int64)(*a2)[62];
          if ( !v77 || !(unsigned int)DestSurfaceAccessCheck(*(struct SURFACE **)&(*a2)[62]) )
          {
            goto LABEL_267;
          }
          v78 = (DC *)*a2;
          v79 = 0;
          v80 = *(HDEV *)(v77 + 48);
          v81 = *(_QWORD *)(v77 + 128);
          v139 = v80;
          v82 = *((_DWORD *)v78 + 18);
          v83 = (__int64)v78 + 1472;
          v84 = *((_QWORD *)v78 + 11);
          v85 = (__int64)v78 + 1608;
          v130 = (struct _BRUSHOBJ *)((char *)v78 + 1472);
          *(_QWORD *)&v146.left = (char *)v78 + 1608;
          v131 = v82;
          if ( (v82 & 0x10000000) != 0 )
          {
            v86 = v136;
            *(_DWORD *)(*((_QWORD *)v78 + 122) + 152LL) |= 4u;
            --*((_DWORD *)v78 + 399);
            v79 = !v86;
          }
          v87 = (DC *)*a2;
          v88 = (*a2)[122];
          v89 = (*a2)[39].y | *(_DWORD *)(*(_QWORD *)&v88 + 152LL);
          if ( ((LOBYTE((*a2)[39].y) | *(_BYTE *)(*(_QWORD *)&v88 + 152LL)) & 0xC) != 0 )
          {
            v90 = a2[2];
            v140 = (int *)v90;
            if ( (v89 & 4) != 0 )
            {
              LODWORD(v125) = v79;
              EBRUSHOBJ::vInitBrush(v83, (__int64)v87, *(_QWORD *)&v90[19], v84, v81, v77, (__int64)v125);
              v85 = *(_QWORD *)&v146.left;
            }
            if ( ((LOBYTE((*a2)[39].y) | *(_BYTE *)(*(_QWORD *)&(*a2)[122] + 152LL)) & 8) != 0 )
            {
              LODWORD(v125) = (v131 >> 15) & 1;
              EBRUSHOBJ::vInitBrush(v85, (__int64)*a2, *((_QWORD *)v140 + 21), v84, v81, v77, (__int64)v125);
            }
            *(_DWORD *)(*(_QWORD *)&(*a2)[122] + 152LL) &= 0xFFFFFFF3;
            (*a2)[39].y &= 0xFFFFFFF3;
          }
          v91 = *a2 + 149;
          if ( (v17 & 0x1A) == 0 )
          {
            goto LABEL_177;
          }
          if ( (v17 & 8) != 0 && !ERECTL::bEmpty((ERECTL *)&v147) )
          {
            left = v147.left;
            right = v147.right;
            if ( v148.left > v147.left )
            {
              left = v148.left;
            }
            top = v147.top;
            if ( v148.right < v147.right )
            {
              right = v148.right;
            }
            bottom = (unsigned int)v147.bottom;
            if ( v148.top > v147.top )
            {
              top = v148.top;
            }
            v149.rclBounds.left = left;
            if ( v148.bottom < v147.bottom )
            {
              bottom = (unsigned int)v148.bottom;
            }
            v149.rclBounds.bottom = bottom;
            v149.rclBounds.right = right;
            v149.rclBounds.top = top;
            if ( left < right && top < (int)bottom )
            {
              ++*(_DWORD *)(v77 + 92);
              TextOutBitBlt(
                (struct SURFACE *)v77,
                (struct RFONTOBJ *)&v129,
                (struct _SURFOBJ *)bottom,
                v92,
                &v149,
                v124,
                &v149.rclBounds,
                v126,
                v127,
                v93,
                v91);
            }
            v149.rclBounds = v148;
          }
          if ( (v17 & 0x12) == 0 )
          {
LABEL_177:
            v99 = *(struct _BRUSHOBJ **)&v146.left;
LABEL_178:
            if ( (v17 & 1) == 0 )
            {
LABEL_261:
              if ( (v17 & 4) != 0 )
              {
                PATHMEMOBJ::PATHMEMOBJ((__int64)&v143);
                if ( !v144
                  || !(unsigned int)ESTROBJ::bExtraRectsToPath((ESTROBJ *)&v150, (struct EPATHOBJ *)&v143)
                  || !*EPATHOBJ_bTextOutSimpleFill(
                         v133,
                         (__int64)&v143,
                         (__int64 *)a2,
                         (struct RFONTOBJ *)&v129,
                         (__int64)v80,
                         (SURFACE *)v77,
                         &v149,
                         v130,
                         v91) )
                {
                  v17 = 0;
                }
                PATHMEMOBJ::~PATHMEMOBJ((__int64)&v143);
              }
              goto LABEL_267;
            }
            v138 = 0LL;
            if ( v132 )
            {
              v100 = -257;
              v17 |= (v129[181] & 0x8000) != 0 ? 64 : 32;
            }
            else
            {
              v100 = v131;
            }
            v101 = p_pulXlate;
            if ( p_pulXlate && (v100 & 0x100) == 0 )
            {
              iUniq = p_pulXlate->iUniq;
              v103 = *(_DWORD *)&p_pulXlate->iSrcType;
              if ( v148.left > (signed int)p_pulXlate->iUniq )
              {
                iUniq = v148.left;
              }
              flXlate = p_pulXlate->flXlate;
              if ( v148.right < v103 )
              {
                v103 = v148.right;
              }
              cEntries = p_pulXlate->cEntries;
              if ( v148.top > (int)flXlate )
              {
                flXlate = (unsigned int)v148.top;
              }
              v149.rclBounds.left = iUniq;
              if ( v148.bottom < (int)cEntries )
              {
                cEntries = (unsigned int)v148.bottom;
              }
              v149.rclBounds.bottom = cEntries;
              v149.rclBounds.right = v103;
              v149.rclBounds.top = flXlate;
              if ( iUniq < v103 && (int)flXlate < (int)cEntries )
              {
                ++*(_DWORD *)(v77 + 92);
                TextOutBitBlt(
                  (struct SURFACE *)v77,
                  (struct RFONTOBJ *)&v129,
                  (struct _SURFOBJ *)flXlate,
                  (struct _SURFOBJ *)cEntries,
                  &v149,
                  v124,
                  &v149.rclBounds,
                  v126,
                  v127,
                  v99,
                  v91);
              }
              p_pulXlate = 0LL;
              v149.rclBounds = v148;
            }
            v106 = v137;
            if ( v137 && *((_DWORD *)v80 + 531) != 4 )
            {
              v138 = (ERECTL *)v137;
              v106 = 0LL;
            }
            if ( (v17 & 0x20) != 0 )
            {
              if ( (v155 & 0x1400) != 0 )
              {
                v107 = v130;
                if ( !*(_DWORD *)bProxyDrvTextOut(
                                   v133,
                                   (struct XDCOBJ *)a2,
                                   (SURFACE *)v77,
                                   (int *)&v150,
                                   &v149,
                                   0LL,
                                   0LL,
                                   v130,
                                   *(struct _BRUSHOBJ **)&v146.left,
                                   v91,
                                   (struct RFONTOBJ *)&v129,
                                   v80,
                                   (*a2)[9].x,
                                   &v148.left) )
                {
                  v17 = 0;
                }
                goto LABEL_244;
              }
              PATHMEMOBJ::PATHMEMOBJ((__int64)&v143);
              if ( v144 )
              {
                v108 = ESTROBJ::bTextToPath(&v150, (struct EPATHOBJ *)&v143);
                v107 = v130;
                if ( v108
                  && (unsigned int)EPATHOBJ_bTextOutSimpleStroke1(
                                     &v143,
                                     (struct XDCOBJ *)a2,
                                     (struct RFONTOBJ *)&v129,
                                     v80,
                                     (struct SURFACE *)v77,
                                     &v149,
                                     v130,
                                     v91) )
                {
                  goto LABEL_209;
                }
              }
              else
              {
                v107 = v130;
              }
              v17 = 0;
LABEL_209:
              PATHMEMOBJ::~PATHMEMOBJ((__int64)&v143);
              goto LABEL_244;
            }
            if ( SURFACE::pdcoAA((SURFACE *)v77, (__int64)v101) )
            {
              SURFACE::pdcoAA((SURFACE *)v77, 0LL);
            }
            *(_QWORD *)v133 = SURFACE::pfnTextOut((SURFACE *)v77);
            v137 = *(int (**)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))v133;
            if ( PDEVOBJ::bSupportsClearTypeAlways(*(__int64 (__fastcall **)(struct _SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))v133) )
            {
              if ( (v129[3] & 0x10010000) != 0 )
              {
                SURFACE::pdcoAA((SURFACE *)v77, (struct XDCOBJ *)a2);
                v109 = *(int (**)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))v133;
              }
            }
            else
            {
              GrepUpdatePfnTextOutAndSurfaceDcoIfNeeded(
                (struct XDCOBJ *)a2,
                (struct RFONTOBJ *)&v129,
                (struct SURFACE *)v77,
                &v137);
              v109 = v137;
              *(_QWORD *)v133 = v137;
            }
            if ( (v17 & 0x40) != 0 )
            {
              if ( (v155 & 0x1400) != 0 )
              {
                v107 = v130;
                if ( !*(_DWORD *)bProxyDrvTextOut(
                                   v133,
                                   (struct XDCOBJ *)a2,
                                   (SURFACE *)v77,
                                   (int *)&v150,
                                   &v149,
                                   0LL,
                                   0LL,
                                   v130,
                                   *(struct _BRUSHOBJ **)&v146.left,
                                   v91,
                                   (struct RFONTOBJ *)&v129,
                                   v80,
                                   (*a2)[9].x,
                                   &v148.left) )
                {
                  v17 = 0;
                }
                goto LABEL_243;
              }
              PATHMEMOBJ::PATHMEMOBJ((__int64)&v143);
              if ( !v144
                || !(unsigned int)ESTROBJ::bTextToPath(&v150, (struct EPATHOBJ *)&v143)
                || v143.cCurves > 1
                && !*EPATHOBJ_bTextOutSimpleFill(
                       v133,
                       (__int64)&v143,
                       (__int64 *)a2,
                       (struct RFONTOBJ *)&v129,
                       (__int64)v80,
                       (SURFACE *)v77,
                       &v149,
                       v130,
                       v91) )
              {
                v17 = 0;
              }
              PATHMEMOBJ::~PATHMEMOBJ((__int64)&v143);
              goto LABEL_242;
            }
            ++*(_DWORD *)(v77 + 92);
            if ( (v17 & 4) == 0 )
            {
              if ( (v155 & 0x1400) != 0 )
              {
                if ( !*(_DWORD *)bProxyDrvTextOut(
                                   v133,
                                   (struct XDCOBJ *)a2,
                                   (SURFACE *)v77,
                                   (int *)&v150,
                                   &v149,
                                   (__int64)v106,
                                   (struct _RECTL *)p_pulXlate,
                                   v130,
                                   *(struct _BRUSHOBJ **)&v146.left,
                                   v91,
                                   (struct RFONTOBJ *)&v129,
                                   v80,
                                   0,
                                   &v148.left) )
                {
                  v17 = 0;
                }
              }
              else
              {
                v127 = v91;
                v126 = *(struct _POINTL **)&v146.left;
                v124 = p_pulXlate;
                v17 = ((unsigned int (__fastcall *)(__int64, STROBJ *, _DWORD *, struct _CLIPOBJ *, int (*)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int)))v109)(
                        v77 + 24,
                        &v150,
                        v129,
                        &v149,
                        v106) != 0
                    ? v17
                    : 0;
              }
LABEL_242:
              v107 = v130;
              goto LABEL_243;
            }
            PATHMEMOBJ::PATHMEMOBJ((__int64)&v143);
            if ( v144
              && (unsigned int)ESTROBJ::bExtraRectsToPath((ESTROBJ *)&v150, (struct EPATHOBJ *)&v143)
              && ((v155 & 0x1400) == 0
                ? (v127 = v91,
                   v126 = *(struct _POINTL **)&v146.left,
                   v124 = p_pulXlate,
                   v110 = (*(unsigned int (__fastcall **)(__int64, STROBJ *, _DWORD *, struct _CLIPOBJ *, int (*)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int)))v133)(
                            v77 + 24,
                            &v150,
                            v129,
                            &v149,
                            v106) == 0)
                : (v110 = *(_DWORD *)bProxyDrvTextOut(
                                       v133,
                                       (struct XDCOBJ *)a2,
                                       (SURFACE *)v77,
                                       (int *)&v150,
                                       &v149,
                                       (__int64)v106,
                                       (struct _RECTL *)p_pulXlate,
                                       v130,
                                       *(struct _BRUSHOBJ **)&v146.left,
                                       v91,
                                       (struct RFONTOBJ *)&v129,
                                       0LL,
                                       0,
                                       &v148.left) == 0),
                  !v110) )
            {
              v107 = v130;
              if ( *EPATHOBJ_bTextOutSimpleFill(
                      v133,
                      (__int64)&v143,
                      (__int64 *)a2,
                      (struct RFONTOBJ *)&v129,
                      (__int64)v80,
                      (SURFACE *)v77,
                      &v149,
                      v130,
                      v91) )
              {
LABEL_237:
                v17 &= ~4u;
                PATHMEMOBJ::~PATHMEMOBJ((__int64)&v143);
LABEL_243:
                SURFACE::pdcoAA((SURFACE *)v77, 0LL);
LABEL_244:
                v111 = v138;
                if ( v138 )
                {
                  v112 = (__m128i)v149.rclBounds;
                  ++*(_DWORD *)(v77 + 92);
                  if ( !ERECTL::bEmpty(v111) )
                  {
                    v114 = _mm_cvtsi128_si32(v112);
                    v115 = (struct _XLATEOBJ *)(v113 + 4);
                    v116 = (struct _SURFOBJ *)(unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v112, 12));
                    v117 = _mm_cvtsi128_si32(_mm_srli_si128(v112, 4));
                    v118 = (struct _SURFOBJ *)(unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v112, 8));
                    p_pulXlate = (struct _XLATEOBJ *)(v113 + 4);
                    LODWORD(v137) = v117;
                    v133[0] = (int)v116;
                    v146.left = (int)v118;
                    do
                    {
                      pulXlate_high = HIDWORD(v115[-1].pulXlate);
                      v120 = v115->flXlate;
                      if ( v114 > pulXlate_high )
                      {
                        pulXlate_high = v114;
                      }
                      v149.rclBounds.left = pulXlate_high;
                      if ( (int)v118 < v120 )
                      {
                        v120 = (int)v118;
                      }
                      v149.rclBounds.right = v120;
                      if ( pulXlate_high < v120 )
                      {
                        v121 = v115->iUniq;
                        v122 = *(_DWORD *)&v115->iSrcType;
                        if ( v117 > (signed int)v115->iUniq )
                        {
                          v121 = v117;
                        }
                        v149.rclBounds.top = v121;
                        if ( (int)v116 < v122 )
                        {
                          v122 = (int)v116;
                        }
                        v149.rclBounds.bottom = v122;
                        if ( v121 < v122 )
                        {
                          TextOutBitBlt(
                            (struct SURFACE *)v77,
                            (struct RFONTOBJ *)&v129,
                            v116,
                            v118,
                            &v149,
                            v124,
                            &v149.rclBounds,
                            v126,
                            v127,
                            v107,
                            v91);
                          v115 = p_pulXlate;
                        }
                      }
                      p_pulXlate = (struct _XLATEOBJ *)&v115->pulXlate;
                    }
                    while ( !ERECTL::bEmpty((ERECTL *)&v115->cEntries) );
                    v80 = (HDEV)v139;
                  }
                  v149.rclBounds = (RECTL)v112;
                }
                goto LABEL_261;
              }
            }
            else
            {
              v107 = v130;
            }
            v17 = 0;
            goto LABEL_237;
          }
          PATHMEMOBJ::PATHMEMOBJ((__int64)&v143);
          if ( v144 )
          {
            if ( ((v17 & 2) == 0 || EPATHOBJ::bAddPolygon((EPATHOBJ *)&v143, v98, &v156))
              && ((v17 & 0x10) == 0 || EPATHOBJ::bAddPolygon((EPATHOBJ *)&v143, v98, &v163)) )
            {
              v99 = *(struct _BRUSHOBJ **)&v146.left;
              v17 = *EPATHOBJ_bTextOutSimpleFill(
                       v133,
                       (__int64)&v143,
                       (__int64 *)a2,
                       (struct RFONTOBJ *)&v129,
                       (__int64)v80,
                       (SURFACE *)v77,
                       &v149,
                       *(BRUSHOBJ **)&v146.left,
                       v91) != 0
                  ? v17
                  : 0;
              goto LABEL_173;
            }
            v17 = 0;
          }
          v99 = *(struct _BRUSHOBJ **)&v146.left;
LABEL_173:
          PATHMEMOBJ::~PATHMEMOBJ((__int64)&v143);
          goto LABEL_178;
        }
        v65 = ESTROBJ::bOpaqueArea((ESTROBJ *)&v150, (struct _POINTFIX *)&v163, &v150.rclBkGround);
        v66 = v65;
        if ( (v129[3] & 0x10000000) != 0 )
        {
          --v150.rclBkGround.left;
          ++v150.rclBkGround.right;
        }
        if ( (v155 & 0x1400) != 0 )
        {
          ESTROBJ::vEudcOpaqueArea((ESTROBJ *)&v150, (struct _POINTFIX *)&v163, v65);
        }
        ERECTL::operator+=((__int64)&v148, (__int64)&v150.rclBkGround);
        if ( a10 == 2 )
        {
          if ( !v66 )
          {
            p_rclBkGround = (struct _XLATEOBJ *)&v150.rclBkGround;
            goto LABEL_106;
          }
          v17 |= 0x10u;
        }
        p_rclBkGround = 0LL;
LABEL_106:
        v67 = IsRectEmptyInl((const struct tagRECT *)&v150.rclBkGround);
        if ( (v17 & 8) != 0 && ERECTL::bContain((ERECTL *)&v147, &v150.rclBkGround) && !v67 )
        {
          p_rclBkGround = (struct _XLATEOBJ *)&v147;
          v17 &= ~8u;
        }
        else if ( !p_rclBkGround )
        {
          if ( v67 )
          {
LABEL_116:
            if ( (v131 & 0xA0) != 0 )
            {
              if ( v153 )
              {
                v47 = (int (*)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))v154;
                for ( i = (ERECTL *)v154; !ERECTL::bEmpty(i); i = (ERECTL *)(v69 + 16) )
                {
                  ERECTL::operator+=((__int64)&v148, v70);
                }
              }
              else
              {
                v17 |= 4u;
              }
            }
            if ( (v21 & 4) != 0 )
            {
              if ( ERECTL::bContain((ERECTL *)&v147, &v148) )
              {
                LOBYTE(v21) = -5;
              }
              else
              {
                ERECTL::operator*=(&v148.left, &v147.left);
              }
            }
            goto LABEL_127;
          }
LABEL_115:
          v17 |= 1u;
          goto LABEL_116;
        }
        if ( IsRectEmptyInl((const struct tagRECT *)p_rclBkGround) )
        {
          goto LABEL_116;
        }
        goto LABEL_115;
      }
      *(_DWORD *)(*(_QWORD *)&v53 + 152LL) = v54 & 0xFFFFFDFF;
      *(_DWORD *)(*(_QWORD *)&(*a2)[122] + 152LL) |= 0x100u;
      if ( (v134[8] & 2) != 0 )
      {
        v59 = (DC *)*a2;
        v146.left = v134[6] + 16 * *(_DWORD *)(*(_QWORD *)&(*a2)[122] + 216LL);
        v146.top = v134[7] + 16 * *(_DWORD *)(*((_QWORD *)v59 + 122) + 220LL);
      }
      else
      {
        v60 = (int *)(*(_QWORD *)&(*a2)[122] + 216LL);
        if ( (v134[8] & 1) != 0 )
        {
          v146.left = EXFORMOBJ::fxFastX((EXFORMOBJ *)&v134, *v60);
          v146.top = EXFORMOBJ::fxFastY((EXFORMOBJ *)&v134, *(_DWORD *)(*(_QWORD *)&(*a2)[122] + 220LL));
        }
        else
        {
          EXFORMOBJ::bXform((__int64)&v134, (__int64)v60, (__int64)&v146, 1LL);
        }
      }
      *(_QWORD *)(*(_QWORD *)&(*a2)[122] + 8LL) = *(_QWORD *)&v146.left;
    }
    else
    {
      if ( (v134[8] & 2) != 0 )
      {
        v57 = v135 + v134[6] + 16 * (_DWORD)v138;
        v146.left = v57;
        v58 = v134[7] + 16 * a4;
        goto LABEL_96;
      }
      if ( (v134[8] & 1) != 0 )
      {
        v61 = EXFORMOBJ::fxFastX((EXFORMOBJ *)&v134, (int)v138);
        v146.left = v135 + v61;
        v62 = EXFORMOBJ::fxFastY((EXFORMOBJ *)&v134, a4);
        v57 = v146.left;
        v63 = v26 + v62;
        goto LABEL_97;
      }
      v146.left = (int)v138;
      v146.top = a4;
      EXFORMOBJ::bXform((__int64)&v134, (__int64)&v146, (__int64)&v146, 1LL);
    }
    v57 = v135 + v146.left;
    v58 = v146.top;
    v146.left += v135;
    goto LABEL_96;
  }
  v19 = 6;
LABEL_5:
  EngSetLastError(v19);
  v20 = 0;
LABEL_270:
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v14, v20);
  return v14;
}
