/*
 * XREFs of EngTextOut
 * Callers:
 *     ?BmpDevTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?MulTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?PanTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?RedirTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     NtGdiEngTextOut
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??1FRINGERECT@@QEAA@XZ
 *     ??1UMPDReleaseAcquireRFONTSem@@QEAA@XZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?cGetGlyphData@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 *     ?EngTextOutBitBlt@@YAXPEAVSURFACE@@PEAU_FONTOBJ@@KPEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?STROBJ_bEnumCheckBounds@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@PEAU_RECTL@@@Z
 *     ?STROBJ_bEnumLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     ?vExpandAndCopyText@@YAXPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     STROBJ_bEnum
 *     vGetPosInfo
 */

BOOL __stdcall EngTextOut(
        SURFOBJ *pso,
        STROBJ *pstro,
        FONTOBJ *pfo,
        CLIPOBJ *pco,
        RECTL *prclExtra,
        RECTL *prclOpaque,
        BRUSHOBJ *pboFore,
        BRUSHOBJ *pboOpaque,
        POINTL *pptlOrg,
        MIX mix)
{
  BRUSHOBJ *v11; // rdi
  SURFOBJ *v12; // r14
  CLIPOBJ *v13; // rsi
  __int64 v14; // rdx
  RFONTOBJ *v15; // rcx
  LONG left; // r10d
  ULONG v17; // r11d
  LONG top; // eax
  LONG bottom; // r9d
  int v20; // r12d
  LONG right; // r15d
  unsigned int v22; // r13d
  GLYPHPOS *pgp; // rsi
  ULONG cGlyphs; // edi
  int pwszOrg; // eax
  unsigned int v26; // eax
  ULONG i; // r8d
  GLYPHBITS *pgb; // r9
  int v29; // r10d
  LONG v30; // r11d
  int v31; // r14d
  LONG v32; // eax
  int v33; // r13d
  signed __int16 *p_pvScan0; // r14
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  bool v40; // cf
  FLONG flFontType; // eax
  LONG v42; // ecx
  int v43; // r8d
  LONG v44; // edx
  unsigned int v45; // edi
  unsigned int v46; // r12d
  int v47; // r15d
  unsigned __int64 v48; // rcx
  __int64 v50; // rax
  __int64 v51; // rsi
  LONG v52; // r8d
  __int64 v53; // rcx
  FLONG flAccel; // edi
  int v55; // edx
  int v56; // ecx
  RECTL *v57; // r9
  int v58; // eax
  unsigned int iSolidColor; // r15d
  unsigned int v60; // eax
  void *v61; // r8
  unsigned __int64 v62; // rdx
  struct _RECTL si128; // xmm6
  RECTL *p_rclBkGround; // r9
  void *v65; // r8
  unsigned __int64 v66; // rdx
  GLYPHPOS *v67; // r12
  ULONG v68; // r15d
  int v69; // r13d
  struct _GLYPHPOS *v70; // r8
  char v71; // di
  struct _FONTOBJ *v72; // r12
  int v73; // edi
  LONG v74; // r12d
  unsigned int v75; // r15d
  bool v76; // zf
  int v77; // eax
  __int64 v78; // rdi
  LONG v79; // ecx
  LONG v80; // r11d
  LONG v81; // edx
  LONG v82; // r9d
  LONG v83; // r8d
  LONG v84; // r10d
  RECTL rclBkGround; // xmm0
  LONG v86; // ecx
  Gre::Base *v87; // rcx
  unsigned int v88; // eax
  __int64 v89; // rax
  struct Gre::Base::SESSION_GLOBALS *v90; // rax
  BOOL (__stdcall *v91)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  LONG v92; // ecx
  LONG v93; // edi
  LONG v94; // r8d
  LONG v95; // edx
  LONG v96; // edx
  LONG v97; // ecx
  LONG v98; // ecx
  __int64 v99; // rdi
  int v100; // eax
  __int64 v101; // rax
  unsigned int v102; // edi
  struct _GLYPHPOS *v103; // r14
  ULONG GlyphData; // eax
  ULONG v105; // edx
  CLIPOBJ *v106; // rdi
  unsigned int v107; // esi
  unsigned int v108; // r13d
  int v109; // eax
  struct _FONTOBJ *v110; // rdx
  int v111; // edi
  LONG v112; // r9d
  struct _GLYPHPOS **p_iDComplexity; // rcx
  struct _SURFOBJ *v114; // [rsp+28h] [rbp-100h]
  struct _XLATEOBJ *v115; // [rsp+38h] [rbp-F0h]
  RECTL *v116; // [rsp+40h] [rbp-E8h]
  struct _POINTL *v117; // [rsp+48h] [rbp-E0h]
  struct _RECTL *v118; // [rsp+50h] [rbp-D8h]
  struct _RECTL *v119; // [rsp+58h] [rbp-D0h]
  unsigned int v120; // [rsp+88h] [rbp-A0h]
  char v121; // [rsp+A8h] [rbp-80h]
  unsigned int v122; // [rsp+ACh] [rbp-7Ch] BYREF
  unsigned int v123; // [rsp+B0h] [rbp-78h]
  unsigned int v124; // [rsp+B4h] [rbp-74h]
  int v125; // [rsp+B8h] [rbp-70h]
  unsigned __int64 v126; // [rsp+C0h] [rbp-68h] BYREF
  ULONG pc; // [rsp+C8h] [rbp-60h] BYREF
  int iDComplexity; // [rsp+CCh] [rbp-5Ch] BYREF
  struct _GLYPHPOS *v129; // [rsp+D0h] [rbp-58h] BYREF
  struct _FONTOBJ *v130; // [rsp+D8h] [rbp-50h]
  __int64 v131; // [rsp+E0h] [rbp-48h]
  CLIPOBJ *v132; // [rsp+E8h] [rbp-40h]
  struct _RECTL v133; // [rsp+F0h] [rbp-38h] BYREF
  PGLYPHPOS ppgpos; // [rsp+100h] [rbp-28h] BYREF
  struct _BRUSHOBJ *v135; // [rsp+108h] [rbp-20h]
  struct SURFACE *v136; // [rsp+110h] [rbp-18h]
  struct SURFACE *v137; // [rsp+118h] [rbp-10h] BYREF
  char v138; // [rsp+120h] [rbp-8h]
  int v139; // [rsp+124h] [rbp-4h]
  struct _POINTL *v140; // [rsp+128h] [rbp+0h]
  struct _BRUSHOBJ *v141; // [rsp+130h] [rbp+8h]
  struct SURFACE *v142; // [rsp+138h] [rbp+10h]
  RECTL *v143; // [rsp+140h] [rbp+18h]
  SURFOBJ *v144; // [rsp+148h] [rbp+20h]
  struct _RECTL *v145; // [rsp+150h] [rbp+28h]
  unsigned __int8 *v146; // [rsp+158h] [rbp+30h]
  __int128 v147; // [rsp+160h] [rbp+38h] BYREF
  __int128 v148; // [rsp+170h] [rbp+48h]
  int v149; // [rsp+188h] [rbp+60h] BYREF
  struct _RECTL v150[20]; // [rsp+18Ch] [rbp+64h] BYREF
  __int128 v151; // [rsp+2D8h] [rbp+1B0h] BYREF
  RECTL v152; // [rsp+2E8h] [rbp+1C0h] BYREF
  struct _RECTL rclBounds; // [rsp+2F8h] [rbp+1D0h] BYREF
  int v154; // [rsp+314h] [rbp+1ECh]
  int *p_bottom; // [rsp+330h] [rbp+208h] BYREF
  _QWORD v156[2]; // [rsp+338h] [rbp+210h] BYREF
  signed __int16 *v157; // [rsp+348h] [rbp+220h] BYREF
  __int64 v158; // [rsp+350h] [rbp+228h]
  CLIPOBJ *v159; // [rsp+358h] [rbp+230h]
  struct _BRUSHOBJ *v160; // [rsp+360h] [rbp+238h]
  int v161; // [rsp+368h] [rbp+240h]
  LONG v162; // [rsp+36Ch] [rbp+244h]
  LONG v163; // [rsp+370h] [rbp+248h]
  LONG v164; // [rsp+374h] [rbp+24Ch]
  _DWORD v165[14]; // [rsp+378h] [rbp+250h]
  struct _FONTOBJ *v166; // [rsp+3B0h] [rbp+288h]

  v11 = pboOpaque;
  v12 = pso;
  v143 = prclOpaque;
  v13 = pco;
  v141 = pboFore;
  v145 = prclExtra;
  v130 = pfo;
  v144 = pso;
  v140 = pptlOrg;
  v132 = pco;
  v135 = pboOpaque;
  memset_0(&v149, 0, 0x144uLL);
  left = pstro->rclBkGround.left;
  v17 = 0;
  top = pstro->rclBkGround.top;
  bottom = pstro->rclBkGround.bottom;
  v20 = 0;
  right = pstro->rclBkGround.right;
  v22 = 0;
  ppgpos = 0LL;
  pc = 0;
  v123 = 0;
  v151 = 0LL;
  v136 = 0LL;
  v152 = 0LL;
  v124 = left;
  v133.left = left;
  LODWORD(v131) = top;
  v133.top = top;
  v133.right = right;
  v125 = bottom;
  v133.bottom = bottom;
  if ( pstro->ulCharInc )
  {
    goto LABEL_23;
  }
  pgp = pstro->pgp;
  v14 = 0LL;
  cGlyphs = pstro->cGlyphs;
  v129 = pgp;
  v122 = cGlyphs;
  if ( !pgp )
  {
    *(_QWORD *)&pstro[1].cGlyphs = 0LL;
    v14 = 1LL;
  }
  if ( !(_DWORD)v14 )
  {
    goto LABEL_7;
  }
  do
  {
    pwszOrg = (int)pstro[4].pwszOrg;
    if ( (pwszOrg & 0x1400) != 0 )
    {
      v26 = STROBJ_bEnumLinked((struct ESTROBJ *)pstro, &v122, &v129);
      pgp = v129;
      v14 = v26;
      cGlyphs = v122;
      v17 = 0;
    }
    else
    {
      cGlyphs = pstro->cGlyphs;
      if ( (pwszOrg & 2) != 0 )
      {
        pgp = *(GLYPHPOS **)&pstro[1].rclBkGround.top;
        v14 = 0LL;
        v129 = pgp;
      }
      else
      {
        v101 = pstro[1].cGlyphs;
        v102 = cGlyphs - v101;
        if ( !v102
          || (v103 = (struct _GLYPHPOS *)(*(_QWORD *)&pstro[1].rclBkGround.top + 24 * v101),
              (v15 = *(RFONTOBJ **)&pstro[1].ulCharInc) == 0LL)
          || (GlyphData = RFONTOBJ::cGetGlyphData(v15, v102, v103), v17 = 0, (cGlyphs = GlyphData) == 0) )
        {
          cGlyphs = 0;
          v122 = 0;
          v14 = 0LL;
          goto LABEL_7;
        }
        v105 = pstro[1].cGlyphs;
        if ( v105 && pstro->ulCharInc )
        {
          vGetPosInfo((__int64)pstro, v105, &v103->ptl);
        }
        pstro[1].cGlyphs += cGlyphs;
        v14 = v17;
        pgp = v103;
        v40 = pstro[1].cGlyphs < pstro->cGlyphs;
        v129 = v103;
        LOBYTE(v14) = v40;
      }
      v122 = cGlyphs;
    }
LABEL_7:
    for ( i = v17; i < cGlyphs; ++i )
    {
      pgb = pgp[i].pgdf->pgb;
      if ( !pgb )
      {
        goto LABEL_22;
      }
      v29 = pgb->ptlOrigin.x + pgp[i].ptl.x;
      v30 = pgb->ptlOrigin.y + pgp[i].ptl.y;
      v31 = v29 + pgb->sizlBitmap.cx;
      v15 = (RFONTOBJ *)(unsigned int)(v30 + pgb->sizlBitmap.cy);
      if ( v124 == right || (v32 = v131, (_DWORD)v131 == v125) )
      {
        v133.right = v29 + pgb->sizlBitmap.cx;
        v124 = v29;
        right = v31;
        v133.left = v29;
        LODWORD(v131) = v30;
        v133.top = v30;
LABEL_19:
        v133.bottom = (int)v15;
        v125 = (int)v15;
        continue;
      }
      v33 = v124;
      if ( v29 < (int)v124 )
      {
        v33 = pgb->ptlOrigin.x + pgp[i].ptl.x;
      }
      v124 = v33;
      if ( v30 < (int)v131 )
      {
        v32 = v30;
      }
      v124 = v33;
      v133.left = v33;
      v22 = v123;
      if ( v31 > right )
      {
        right = v31;
      }
      LODWORD(v131) = v32;
      v133.right = right;
      v133.top = v32;
      if ( (int)v15 > v125 )
      {
        goto LABEL_19;
      }
    }
    v17 = 0;
  }
  while ( (_DWORD)v14 );
LABEL_22:
  v11 = v135;
  v13 = v132;
  v12 = v144;
LABEL_23:
  if ( v12 )
  {
    p_pvScan0 = (signed __int16 *)&v12[-1].pvScan0;
  }
  else
  {
    p_pvScan0 = 0LL;
  }
  v142 = (struct SURFACE *)p_pvScan0;
  if ( (v130->flFontType & 0x10000) != 0 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v15, v14);
    v36 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    v37 = v36 + 8;
    v38 = -v36;
    v39 = (v37 & -(__int64)(v38 != 0)) != 0
        ? *(_QWORD *)((v37 & -(__int64)(v38 != 0)) + 0x120)
        : *((_QWORD *)p_pvScan0 + 13);
    v136 = v39 ? *(struct SURFACE **)(*(_QWORD *)(*(_QWORD *)v39 + 48LL) + 2544LL) : (struct SURFACE *)p_pvScan0;
    v22 = p_pvScan0[50] != 0 ? 0x10 : 0;
    v40 = _bittest16(p_pvScan0 + 51, 8u);
    v123 = v22;
    if ( v40 )
    {
      v22 |= 0x80u;
      v123 = v22;
    }
  }
  flFontType = v130->flFontType;
  if ( (flFontType & 2) != 0 )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v126, 0);
  }
  if ( v13 )
  {
    iDComplexity = v13->iDComplexity;
  }
  else
  {
    iDComplexity = 0;
  }
  v122 = -1;
  LODWORD(v129) = v141->iSolidColor;
  if ( (flFontType & 0x10000) == 0 )
  {
    v43 = 1;
    v20 = (int)(((pstro->rclBkGround.right + 32) & 0xFFFFFFE0) - (pstro->rclBkGround.left & 0xFFFFFFE0)) >> 3;
    goto LABEL_43;
  }
  if ( *((_DWORD *)p_pvScan0 + 24) == 3 && (!v11 || v11->iSolidColor == -1) )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v126, 0);
  }
  v22 |= 8u;
  v123 = v22;
  if ( (flFontType & 0x10000000) == 0 )
  {
    if ( (flFontType & 0x20000000) != 0 )
    {
      v43 = 0;
    }
    else
    {
      v43 = 4;
      v20 = (((pstro->rclBkGround.right + 8) >> 1) & 0xFFFFFFFC) - ((pstro->rclBkGround.left >> 1) & 0xFFFFFFFC);
    }
    goto LABEL_43;
  }
  v42 = pstro->rclBkGround.right;
  v22 |= 0x20u;
  v123 = v22;
  v43 = 8;
  if ( v42 > 2147483643 )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v126, 0);
  }
  v44 = pstro->rclBkGround.left;
  if ( (unsigned int)(v42 - v44 + 4) >= 0x7FFFFFFF )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v126, 0);
  }
  v20 = ((v42 + 4) & 0xFFFFFFFC) - (v44 & 0xFFFFFFFC);
LABEL_43:
  v45 = ((v43 * (pstro->rclBkGround.left - v124) + 31) >> 3) & 0x1FFFFFFC;
  v46 = v45 + (((unsigned int)(v43 * (right - pstro->rclBkGround.right) + 31) >> 3) & 0x1FFFFFFC) + v20;
  v47 = v131;
  v48 = v46 * (unsigned __int64)(unsigned int)(v125 - v131);
  v124 = v46;
  v126 = v48;
  if ( v48 > 0xFFFFFFFF )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v126, 0);
  }
  if ( (unsigned int)v48 >= 0x10000 )
  {
    v121 = 0;
    v50 = (__int64)EngAllocUserMem((unsigned int)v48, 0x6F746547u);
  }
  else
  {
    v121 = 1;
    v50 = AllocThreadBufferWithTag(v48, 1869899079LL, 32LL);
  }
  v131 = v50;
  v51 = v50;
  if ( !v50 )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v126, 0);
  }
  v52 = pstro->rclBkGround.top;
  v53 = v45;
  flAccel = pstro->flAccel;
  v146 = (unsigned __int8 *)(v50 + v46 * (v52 - v47) + v53);
  if ( (flAccel & 0xA) == 2 )
  {
    v55 = 0;
    v56 = 0;
    if ( (flAccel & 0x51) == 0x51 )
    {
      v56 = 4;
    }
    LOBYTE(v55) = pstro->ulCharInc != 0;
    v22 |= ((flAccel & 0x11) != 17 ? 2 : 0) | v56 | v55;
    v123 = v22;
  }
  v157 = p_pvScan0;
  if ( p_pvScan0[50] )
  {
    v158 = 0LL;
  }
  else
  {
    v158 = *((_QWORD *)p_pvScan0 + 9);
  }
  v57 = v143;
  v58 = 0;
  v159 = v132;
  v160 = v135;
  v161 = 0;
  v166 = v130;
  if ( !v143 )
  {
    iSolidColor = v122;
    goto LABEL_58;
  }
  if ( !v135 )
  {
    if ( v121 )
    {
      FreeThreadBufferWithTag(v51);
    }
    else
    {
      EngFreeUserMem((PVOID)v51);
    }
    v73 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v126, 0);
    goto LABEL_87;
  }
  iSolidColor = v135->iSolidColor;
  v122 = iSolidColor;
  if ( iSolidColor == -1 || (_DWORD)v129 == -1 )
  {
    EngTextOutBitBlt(
      (struct SURFACE *)p_pvScan0,
      v130,
      v22,
      (struct _SURFOBJ *)v143,
      v114,
      v132,
      v115,
      v143,
      v117,
      (struct _POINTL *)v118,
      v135,
      v140);
  }
  else
  {
    v92 = v143->top;
    v93 = v143->right;
    if ( v52 > v92 )
    {
      v162 = v143->left;
      v58 = 1;
      v161 = 1;
      v163 = v92;
      v164 = v93;
      v165[0] = v52;
    }
    v94 = v143->left;
    v95 = pstro->rclBkGround.left;
    if ( v95 <= v143->left )
    {
      v96 = pstro->rclBkGround.bottom;
    }
    else
    {
      *(&v162 + 4 * v58) = v94;
      *(&v163 + 4 * v161) = pstro->rclBkGround.top;
      v165[4 * v161 - 1] = v95;
      v96 = pstro->rclBkGround.bottom;
      v165[4 * v161] = v96;
      v58 = ++v161;
    }
    v97 = pstro->rclBkGround.right;
    if ( v97 < v93 )
    {
      *(&v162 + 4 * v58) = v97;
      *(&v163 + 4 * v161) = pstro->rclBkGround.top;
      v165[4 * v161 - 1] = v93;
      v165[4 * v161] = v96;
      v58 = ++v161;
    }
    v98 = v57->bottom;
    if ( v96 < v98 )
    {
      *(&v162 + 4 * v58) = v94;
      *(&v163 + 4 * v161) = v96;
      v165[4 * v161 - 1] = v93;
      v165[4 * v161++] = v98;
    }
  }
LABEL_58:
  v137 = 0LL;
  v138 = 0;
  v135 = (struct _BRUSHOBJ *)EngCopyBits;
  v139 = 0;
  v147 = 0LL;
  v148 = 0LL;
  if ( (v22 & 0x10) != 0 )
  {
    v74 = pstro->rclBkGround.top;
    LODWORD(v147) = *((_DWORD *)p_pvScan0 + 24);
    LODWORD(v118) = 0;
    LODWORD(v117) = 1;
    LODWORD(v116) = 0;
    v75 = pstro->rclBkGround.left & ((v22 >> 3) & 4 | 0xFFFFFFF8);
    DWORD1(v147) = pstro->rclBkGround.right - v75;
    v76 = (*((_DWORD *)p_pvScan0 + 28) & 0x40000) == 0;
    DWORD2(v147) = pstro->rclBkGround.bottom - v74;
    v77 = 1;
    if ( !v76 )
    {
      v77 = 262145;
    }
    *(_QWORD *)&v148 = 0LL;
    DWORD2(v148) = v77;
    LODWORD(v114) = 0;
    if ( (unsigned int)SURFMEM::bCreateDIB(
                         (__int64)&v137,
                         (__int64)&v147,
                         0LL,
                         0LL,
                         (__int64)v114,
                         0LL,
                         0LL,
                         (__int64)v116,
                         (__int64)v117,
                         (__int64)v118) )
    {
      v78 = *((_QWORD *)p_pvScan0 + 6);
      v79 = 0;
      v80 = 0;
      v142 = v137;
      if ( p_pvScan0 == *(signed __int16 **)(v78 + 2544) && (*(_DWORD *)(v78 + 40) & 0x20000) != 0 )
      {
        v79 = *(_DWORD *)(v78 + 2576);
        v80 = *(_DWORD *)(v78 + 2580);
      }
      v81 = pstro->rclBkGround.left;
      v82 = pstro->rclBkGround.top;
      if ( v79 > v81 )
      {
        v81 = v79;
      }
      v83 = pstro->rclBkGround.right;
      v84 = pstro->rclBkGround.bottom;
      rclBkGround = pstro->rclBkGround;
      if ( v80 > v82 )
      {
        v82 = v80;
      }
      *(_QWORD *)&v151 = __PAIR64__(v82, v81);
      v86 = v144->sizlBitmap.cx + v79;
      v152 = rclBkGround;
      if ( v86 < v83 )
      {
        v83 = v86;
      }
      v87 = (Gre::Base *)(unsigned int)(v80 + v144->sizlBitmap.cy);
      DWORD2(v151) = v83;
      if ( (int)v87 < v84 )
      {
        v84 = (int)v87;
      }
      HIDWORD(v151) = v84;
      if ( !iDComplexity )
      {
        goto LABEL_106;
      }
      if ( (unsigned int)bIntersect((__int64)&v151, (__int64)&v132->rclBounds) )
      {
        v84 = HIDWORD(v151);
        v83 = DWORD2(v151);
        v82 = DWORD1(v151);
        v81 = v151;
LABEL_106:
        v88 = v81 - v75;
        v152.right = DWORD2(v151) - v75;
        v152.top = DWORD1(v151) - v74;
        v152.bottom = HIDWORD(v151) - v74;
        iSolidColor = v122;
        v152.left = v88;
        if ( v122 == -1 && v81 < v83 && v82 < v84 )
        {
          *(_QWORD *)&rclBounds.left = 0LL;
          p_bottom = &rclBounds.bottom;
          v156[0] = v130;
          v89 = *((_QWORD *)p_pvScan0 + 6);
          rclBounds.right = 0;
          if ( v89 && (*(_DWORD *)(v89 + 40) & 0x8000) != 0 )
          {
            rclBounds.left = UMPDReleaseRFONTSem(
                               (struct RFONTOBJ *)v156,
                               0LL,
                               (unsigned int *)&rclBounds.top,
                               (unsigned int *)&rclBounds.right,
                               (void **)&p_bottom);
          }
          v90 = Gre::Base::Globals(v87);
          if ( (*((_DWORD *)p_pvScan0 + 28) & 0x400) != 0 )
          {
            v91 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v78 + 2832);
          }
          else
          {
            v91 = EngCopyBits;
          }
          ((void (__fastcall *)(unsigned __int64, signed __int16 *, _QWORD, char *, RECTL *, __int128 *))v91)(
            ((unsigned __int64)v137 + 24) & -(__int64)(v137 != 0LL),
            p_pvScan0 + 12,
            0LL,
            (char *)v90 + 4664,
            &v152,
            &v151);
          UMPDReleaseAcquireRFONTSem::~UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)&rclBounds);
        }
        goto LABEL_59;
      }
      if ( v121 )
      {
        FreeThreadBufferWithTag(v51);
      }
      else
      {
        EngFreeUserMem((PVOID)v51);
      }
      p_iDComplexity = (struct _GLYPHPOS **)&iDComplexity;
    }
    else
    {
      if ( v121 )
      {
        FreeThreadBufferWithTag(v51);
      }
      else
      {
        EngFreeUserMem((PVOID)v51);
      }
      p_iDComplexity = &v129;
    }
    v73 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(p_iDComplexity, 0);
    SURFMEM::~SURFMEM((__int64)&v137);
LABEL_87:
    FRINGERECT::~FRINGERECT((FRINGERECT *)&v157);
    return v73;
  }
LABEL_59:
  v60 = v126;
  *(_QWORD *)&pstro[1].cGlyphs = 0LL;
  if ( iSolidColor != -1 )
  {
    v61 = (void *)v51;
    v62 = (unsigned __int64)v60 >> 2;
    if ( v62 )
    {
      if ( (v51 & 4) != 0 )
      {
        *(_DWORD *)v51 = 0;
        if ( --v62 )
        {
          v61 = (void *)(v51 + 4);
          goto LABEL_62;
        }
      }
      else
      {
LABEL_62:
        memset(v61, 0, 8 * (v62 >> 1));
        v60 = v126;
        if ( (v62 & 1) != 0 )
        {
          *((_DWORD *)v61 + v62 - 1) = 0;
        }
      }
    }
  }
  si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
  p_rclBkGround = &pstro->rclBkGround;
  while ( 2 )
  {
    if ( iSolidColor == -1 )
    {
      v65 = (void *)v51;
      v66 = (unsigned __int64)v60 >> 2;
      if ( v66 )
      {
        if ( (v51 & 4) != 0 )
        {
          *(_DWORD *)v51 = 0;
          if ( --v66 )
          {
            v65 = (void *)(v51 + 4);
            goto LABEL_68;
          }
        }
        else
        {
LABEL_68:
          memset(v65, 0, 8 * (v66 >> 1));
          if ( (v66 & 1) != 0 )
          {
            *((_DWORD *)v65 + v66 - 1) = 0;
          }
        }
      }
    }
    v67 = pstro->pgp;
    if ( v67 )
    {
      v68 = pstro->cGlyphs;
      v69 = 0;
      pc = pstro->cGlyphs;
      ppgpos = v67;
      v125 = 0;
    }
    else
    {
      if ( ((__int64)pstro[4].pwszOrg & 2) != 0 )
      {
        v100 = STROBJ_bEnum(pstro, &pc, &ppgpos);
      }
      else
      {
        v100 = STROBJ_bEnumCheckBounds(pstro, &pc, &ppgpos, &v133);
      }
      v68 = pc;
      p_rclBkGround = &pstro->rclBkGround;
      v67 = ppgpos;
      v125 = v100;
      v69 = v100;
    }
    if ( !v68 )
    {
      goto LABEL_157;
    }
    rclBounds = si128;
    v154 = 0;
    if ( !iDComplexity )
    {
      goto LABEL_74;
    }
    if ( iDComplexity != 1 )
    {
      if ( iDComplexity == 3 )
      {
        v106 = v132;
        XCLIPOBJ::cEnumStart((XCLIPOBJ *)v132, 0, 0, 4u, 0);
        v107 = v124;
        v108 = v123;
        do
        {
          v109 = XCLIPOBJ::bEnum((XCLIPOBJ *)v106, 0x134u, (char *)&v149, 0LL);
          v110 = v130;
          v111 = v109;
          v150[v149].bottom = v112;
          vExpandAndCopyText(
            (struct SURFACE *)p_pvScan0,
            v110,
            v67,
            v68,
            v146,
            v107,
            pstro->ulCharInc,
            v142,
            v136,
            &pstro->rclBkGround,
            v119,
            (unsigned int)v129,
            v122,
            v108,
            v150,
            v145,
            v120,
            v141,
            v140);
          v76 = v111 == 0;
          v106 = v132;
        }
        while ( !v76 );
        v51 = v131;
        v69 = v125;
      }
LABEL_157:
      v71 = v123;
      v72 = v130;
      goto LABEL_75;
    }
    rclBounds = v132->rclBounds;
LABEL_74:
    v70 = v67;
    v71 = v123;
    v72 = v130;
    vExpandAndCopyText(
      (struct SURFACE *)p_pvScan0,
      v130,
      v70,
      v68,
      v146,
      v124,
      pstro->ulCharInc,
      v142,
      v136,
      p_rclBkGround,
      v119,
      (unsigned int)v129,
      v122,
      v123,
      &rclBounds,
      v145,
      v120,
      v141,
      v140);
LABEL_75:
    v60 = v126;
    p_rclBkGround = &pstro->rclBkGround;
    iSolidColor = v122;
    if ( v69 )
    {
      continue;
    }
    break;
  }
  if ( (v71 & 0x10) != 0 )
  {
    v99 = *((_QWORD *)p_pvScan0 + 6);
    *(_QWORD *)&rclBounds.left = 0LL;
    rclBounds.right = 0;
    p_bottom = &rclBounds.bottom;
    v156[0] = v72;
    if ( v99 && (*(_DWORD *)(v99 + 40) & 0x8000) != 0 )
    {
      rclBounds.left = UMPDReleaseRFONTSem(
                         (struct RFONTOBJ *)v156,
                         0LL,
                         (unsigned int *)&rclBounds.top,
                         (unsigned int *)&rclBounds.right,
                         (void **)&p_bottom);
    }
    if ( (*((_DWORD *)p_pvScan0 + 28) & 0x400) != 0 )
    {
      v135 = *(struct _BRUSHOBJ **)(v99 + 2832);
    }
    ((void (__fastcall *)(signed __int16 *, unsigned __int64, CLIPOBJ *, _QWORD, __int128 *, RECTL *))v135)(
      p_pvScan0 + 12,
      ((unsigned __int64)v137 + 24) & -(__int64)(v137 != 0LL),
      v132,
      0LL,
      &v151,
      &v152);
    UMPDReleaseAcquireRFONTSem::~UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)&rclBounds);
  }
  if ( v121 )
  {
    FreeThreadBufferWithTag(v51);
  }
  else
  {
    EngFreeUserMem((PVOID)v51);
  }
  SURFMEM::~SURFMEM((__int64)&v137);
  FRINGERECT::~FRINGERECT((FRINGERECT *)&v157);
  return 1;
}
