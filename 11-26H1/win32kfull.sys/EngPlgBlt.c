/*
 * XREFs of EngPlgBlt
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@AEAVSURFMEM@@1KK@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     ?RedirPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?SpPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     EngPlgBlt
 *     GreAlphaBlend
 *     NtGdiEngPlgBlt
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0ECLIPOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@AEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInitPlgDDA@rotate@@YAHPEAU_PLGDDA@1@PEAU_RECTL@@1PEAU_POINTFIX@@@Z
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@K@Z
 *     ?lSizeDDA@rotate@@YAJPEAU_PLGDDA@1@@Z
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?vAdvYDDA@rotate@@YAXPEAU_PLGDDA@1@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngEraseSurface
 *     EngPlgBlt
 *     PALLOCMEM
 */

BOOL __stdcall EngPlgBlt(
        SURFOBJ *psoTrg,
        SURFOBJ *psoSrc,
        SURFOBJ *psoMsk,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        COLORADJUSTMENT *pca,
        POINTL *pptlBrushOrg,
        POINTFIX *pptfx,
        RECTL *prcl,
        POINTL *pptl,
        ULONG iMode)
{
  ULONG v11; // r13d
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // r15
  BOOL v14; // edi
  BOOL v15; // esi
  int v16; // ecx
  int v17; // eax
  ULONG v18; // r8d
  __int64 v19; // r9
  Gre::Base *v20; // rcx
  __int64 v21; // rbx
  int v22; // r9d
  __int64 v23; // rdx
  CLIPOBJ *v24; // r13
  char v25; // bl
  __int64 v26; // rax
  void (__fastcall *v27)(unsigned __int64, _QWORD, _QWORD, char *, RECTL *, __int64 *); // r12
  ULONG v28; // r8d
  unsigned __int64 v29; // rax
  XLATEOBJ *v30; // r12
  int v31; // r8d
  POINTFIX *v32; // r15
  rotate *v33; // rax
  rotate *v34; // rbx
  struct rotate::_PLGDDA *v35; // rdx
  unsigned int v36; // eax
  unsigned __int64 v37; // rcx
  void (*const near *v38)(struct rotate::_PLGRUN *, struct rotate::_PLGRUN *, struct SURFACE *, struct _CLIPOBJ *); // rax
  struct Gre::Base::SESSION_GLOBALS *v39; // r10
  LONG top; // edx
  unsigned __int64 v41; // r8
  __int64 p_lDelta; // rax
  __int64 v43; // rcx
  __int64 p_pvScan0; // rax
  XLATEOBJ *v45; // rcx
  __int64 v46; // rax
  struct rotate::_PLGDDA *v47; // rdx
  __int64 v48; // rax
  int v49; // r12d
  CLIPOBJ *v50; // r15
  FIX v51; // edx
  FIX v52; // eax
  struct _RECTL *v53; // r9
  __int64 v54; // r9
  CLIPOBJ *v55; // r13
  int v56; // r9d
  int v57; // r10d
  int v58; // r8d
  int v59; // edx
  int (*v60)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r10
  int v61; // r8d
  CLIPOBJ *v62; // r15
  BOOL (__stdcall *v63)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // r10
  CLIPOBJ *v64; // r8
  XLATEOBJ *v66; // [rsp+20h] [rbp-4F8h]
  XLATEOBJ *v67; // [rsp+20h] [rbp-4F8h]
  POINTFIX *v68; // [rsp+38h] [rbp-4E0h]
  POINTFIX *v69; // [rsp+38h] [rbp-4E0h]
  RECTL *v70; // [rsp+40h] [rbp-4D8h]
  RECTL *v71; // [rsp+40h] [rbp-4D8h]
  POINTL *v72; // [rsp+48h] [rbp-4D0h]
  POINTL *v73; // [rsp+48h] [rbp-4D0h]
  char v74; // [rsp+60h] [rbp-4B8h]
  char v75; // [rsp+61h] [rbp-4B7h]
  int v76; // [rsp+64h] [rbp-4B4h]
  ULONG v77; // [rsp+68h] [rbp-4B0h]
  LONG v78; // [rsp+68h] [rbp-4B0h]
  struct REGION *v79; // [rsp+70h] [rbp-4A8h] BYREF
  __int64 v80; // [rsp+78h] [rbp-4A0h] BYREF
  XLATEOBJ *v81; // [rsp+80h] [rbp-498h]
  BOOL (__stdcall *v82)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // [rsp+88h] [rbp-490h]
  POINTFIX v83; // [rsp+90h] [rbp-488h] BYREF
  struct REGION *v84; // [rsp+98h] [rbp-480h] BYREF
  POINTFIX *v85; // [rsp+A0h] [rbp-478h] BYREF
  __int64 v86; // [rsp+A8h] [rbp-470h] BYREF
  struct REGION *v87; // [rsp+B0h] [rbp-468h] BYREF
  int v88; // [rsp+B8h] [rbp-460h]
  int v89; // [rsp+BCh] [rbp-45Ch]
  struct Gre::Base::SESSION_GLOBALS *v90; // [rsp+C0h] [rbp-458h]
  __int64 v91; // [rsp+C8h] [rbp-450h] BYREF
  unsigned __int64 v92; // [rsp+D0h] [rbp-448h]
  POINTFIX *v93; // [rsp+D8h] [rbp-440h]
  RECTL *v94; // [rsp+E0h] [rbp-438h]
  POINTFIX *v95; // [rsp+E8h] [rbp-430h]
  __int64 v96; // [rsp+F0h] [rbp-428h] BYREF
  POINTFIX *v97; // [rsp+F8h] [rbp-420h] BYREF
  char v98; // [rsp+100h] [rbp-418h]
  int v99; // [rsp+104h] [rbp-414h]
  SURFOBJ *v100; // [rsp+108h] [rbp-410h]
  CLIPOBJ *v101; // [rsp+110h] [rbp-408h] BYREF
  char v102; // [rsp+118h] [rbp-400h]
  int v103; // [rsp+11Ch] [rbp-3FCh]
  CLIPOBJ *v104; // [rsp+120h] [rbp-3F8h]
  XLATEOBJ *v105; // [rsp+128h] [rbp-3F0h]
  RECTL *v106; // [rsp+130h] [rbp-3E8h]
  CLIPOBJ *v107; // [rsp+138h] [rbp-3E0h]
  XLATEOBJ *v108; // [rsp+140h] [rbp-3D8h]
  SURFOBJ *v109; // [rsp+148h] [rbp-3D0h]
  struct rotate::_PLGRUN *(*const near *v110)(struct rotate::_PLGDDA *, struct rotate::_PLGRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+150h] [rbp-3C8h]
  unsigned __int64 v111; // [rsp+158h] [rbp-3C0h] BYREF
  char v112; // [rsp+160h] [rbp-3B8h]
  int v113; // [rsp+164h] [rbp-3B4h]
  unsigned __int64 v114; // [rsp+170h] [rbp-3A8h]
  SURFOBJ *v115; // [rsp+178h] [rbp-3A0h]
  unsigned __int64 v116; // [rsp+180h] [rbp-398h]
  rotate *v117; // [rsp+188h] [rbp-390h]
  struct rotate::_PLGRUN *(*const near *v118)(struct rotate::_PLGDDA *, struct rotate::_PLGRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+190h] [rbp-388h]
  SURFOBJ *v119; // [rsp+198h] [rbp-380h]
  _DWORD v120[4]; // [rsp+1A0h] [rbp-378h] BYREF
  __int64 v121; // [rsp+1B0h] [rbp-368h]
  int v122; // [rsp+1B8h] [rbp-360h]
  int v123; // [rsp+1BCh] [rbp-35Ch]
  char v124[8]; // [rsp+1C0h] [rbp-358h] BYREF
  __int64 v125; // [rsp+1C8h] [rbp-350h]
  RECTL v126; // [rsp+240h] [rbp-2D8h] BYREF
  RECTL v127; // [rsp+250h] [rbp-2C8h] BYREF
  POINTL *v128; // [rsp+260h] [rbp-2B8h] BYREF
  LONG x; // [rsp+268h] [rbp-2B0h]
  FIX y; // [rsp+26Ch] [rbp-2ACh]
  __int64 v131; // [rsp+270h] [rbp-2A8h]
  int v132; // [rsp+278h] [rbp-2A0h]
  int v133; // [rsp+27Ch] [rbp-29Ch]
  __int128 v134; // [rsp+280h] [rbp-298h] BYREF
  unsigned __int64 v135; // [rsp+290h] [rbp-288h] BYREF
  int v136; // [rsp+298h] [rbp-280h]
  int v137; // [rsp+29Ch] [rbp-27Ch]
  __int128 v138; // [rsp+2A0h] [rbp-278h] BYREF
  _BYTE v139[160]; // [rsp+2B0h] [rbp-268h] BYREF
  _BYTE v140[4]; // [rsp+350h] [rbp-1C8h] BYREF
  char v141[156]; // [rsp+354h] [rbp-1C4h] BYREF
  CLIPOBJ pcoa; // [rsp+3F0h] [rbp-128h] BYREF
  POINTFIX v143; // [rsp+490h] [rbp-88h] BYREF
  struct rotate::_PLGRUN *(*const near *v144)(struct rotate::_PLGDDA *, struct rotate::_PLGRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+498h] [rbp-80h]
  POINTFIX v145; // [rsp+4A0h] [rbp-78h]
  int v146; // [rsp+4A8h] [rbp-70h]
  int v147; // [rsp+4ACh] [rbp-6Ch]
  struct _POINTL v148; // [rsp+4B0h] [rbp-68h] BYREF
  struct _POINTL v149; // [rsp+4B8h] [rbp-60h] BYREF
  __int64 v150; // [rsp+4C0h] [rbp-58h]
  int v151; // [rsp+4C8h] [rbp-50h]
  FIX v152; // [rsp+4CCh] [rbp-4Ch]

  v107 = pco;
  v115 = psoMsk;
  v100 = psoSrc;
  v109 = psoTrg;
  v128 = pptl;
  v106 = prcl;
  v119 = psoMsk;
  v101 = pco;
  v81 = pxlo;
  v95 = pptfx;
  v84 = (struct REGION *)prcl;
  v11 = iMode;
  v77 = iMode;
  v12 = (unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL);
  v111 = v12;
  v135 = v12;
  v13 = (unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL);
  v116 = (unsigned __int64)&psoMsk[-1].pvScan0 & -(__int64)(psoMsk != 0LL);
  v14 = 0;
  v76 = 0;
  if ( iMode != 4 || ((unsigned __int64)&psoMsk[-1].pvScan0 & -(__int64)(psoMsk != 0LL)) != 0 )
  {
    v74 = 0;
    v15 = 1;
  }
  else
  {
    v15 = 1;
    v74 = 1;
  }
  if ( iMode - 1 > 3 )
  {
    return 0;
  }
  v114 = v12 + 24;
  v16 = *(_DWORD *)(((unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL)) + 0x60);
  if ( v16 == 7 )
  {
    return 0;
  }
  if ( (unsigned int)(v16 - 8) <= 1 )
  {
    return 0;
  }
  v92 = v13 + 24;
  v17 = *(_DWORD *)(((unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL)) + 0x60);
  if ( v17 == 9 || v16 == 10 || v17 == 10 )
  {
    return 0;
  }
  ERECTL::vOrder((ERECTL *)prcl);
  if ( iMode < v18 && !v19 && (*(_DWORD *)(v13 + 96) == 1 || *(_DWORD *)(v12 + 96) == 1) )
  {
    v75 = 1;
  }
  else
  {
    v75 = 0;
    if ( iMode < v18 )
    {
      v11 = v18;
    }
    v77 = v11;
  }
  v96 = *(_QWORD *)(v12 + 48);
  v91 = *(_QWORD *)(v13 + 48);
  v97 = 0LL;
  v98 = 0;
  v99 = 0;
  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v139);
  v126 = 0LL;
  v80 = 0LL;
  v108 = 0LL;
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v86);
  *(_QWORD *)&v127.left = 0LL;
  v127.right = *(_DWORD *)(v13 + 56);
  v127.bottom = *(_DWORD *)(v13 + 60);
  v90 = Gre::Base::Globals(v20);
  v21 = v91;
  if ( v91 && v13 == *(_QWORD *)(v91 + 2544) && (*(_DWORD *)(v91 + 40) & 0x20000) != 0 )
  {
    ERECTL::bOffsetAdd((ERECTL *)&v127, (const struct _POINTL *)(v91 + 2576), 0);
  }
  if ( !v75 && !*(_WORD *)(v12 + 100) && *(_QWORD *)(v12 + 32) != *(_QWORD *)(v13 + 32) && !v74 )
  {
    goto LABEL_43;
  }
  v83 = *v95;
  v143 = v83;
  v110 = (struct rotate::_PLGRUN *(*const near *)(struct rotate::_PLGDDA *, struct rotate::_PLGRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))v95[1];
  v144 = v110;
  v145 = v95[2];
  v146 = v145.x + (_DWORD)v110 - v83.x;
  v147 = v95[1].y + v95[2].y - v95->y;
  v22 = ((int)v110 > v146) ^ ((int)v110 <= v83.x);
  v23 = (SHIDWORD(v110) > v147) ^ (unsigned int)(SHIDWORD(v110) <= v83.y);
  if ( *(&v143.x + 2 * v22) > *(&v143.x + 2 * (v22 ^ 3LL)) )
  {
    v22 ^= 3u;
  }
  if ( *(&v143.y + 2 * v23) > *(&v143.y + 2 * ((unsigned int)v23 ^ 3LL)) )
  {
    v23 = (unsigned int)v23 ^ 3;
  }
  v126.left = (*(&v143.x + 2 * v22) >> 4) - 1;
  v126.top = (*(&v143.y + 2 * v23) >> 4) - 1;
  v126.right = ((*(&v143.x + 2 * (v22 ^ 3LL)) + 15) >> 4) + 1;
  v126.bottom = ((*(&v143.y + 2 * (v23 ^ 3)) + 15) >> 4) + 1;
  v87 = 0LL;
  v88 = *(_DWORD *)(v12 + 56);
  v89 = *(_DWORD *)(v12 + 60);
  if ( v96 && v12 == *(_QWORD *)(v96 + 2544) && (*(_DWORD *)(v96 + 40) & 0x20000) != 0 )
  {
    ERECTL::bOffsetAdd((ERECTL *)&v87, (const struct _POINTL *)(v96 + 2576), 0);
  }
  ERECTL::operator*=(&v126.left, (int *)&v87);
  if ( !ERECTL::bEmpty((ERECTL *)&v126) )
  {
    if ( !v75
      && !*(_WORD *)(v12 + 100)
      && !v74
      && (v126.left > prcl->right || v126.right < prcl->left || v126.top > prcl->bottom || v126.bottom < prcl->top) )
    {
LABEL_43:
      v93 = (POINTFIX *)v12;
      v85 = v95;
      v24 = v107;
      v104 = v107;
      v82 = EngCopyBits;
      goto LABEL_68;
    }
    v143.x = v83.x - 16 * v126.left;
    v143.y -= 16 * v126.top;
    LODWORD(v144) = (_DWORD)v110 - 16 * v126.left;
    HIDWORD(v144) -= 16 * v126.top;
    v145.x -= 16 * v126.left;
    v145.y -= 16 * v126.top;
    v149.y = 0;
    v152 = 0;
    v148.y = v126.right - v126.left + 1;
    v149.x = v126.bottom - v126.top + 1;
    v150 = 0LL;
    v148.x = *(_DWORD *)(v12 + 96);
    v151 = *(_DWORD *)(v12 + 112) & 0x40000;
    v25 = v75;
    if ( v75 )
    {
      v148.x = 1;
    }
    else if ( v74 )
    {
      v148.x = *(_DWORD *)(v13 + 96);
    }
    LODWORD(v72) = 0;
    LODWORD(v70) = 1;
    LODWORD(v68) = 0;
    LODWORD(v66) = 0;
    SURFMEM::bCreateDIB(
      (__int64)&v97,
      (__int64)&v148,
      0LL,
      0LL,
      (__int64)v66,
      0LL,
      0LL,
      (__int64)v68,
      (__int64)v70,
      (__int64)v72);
    if ( v97 )
    {
      v80 = *(_QWORD *)&v126.left;
      if ( v86 )
      {
        *(_QWORD *)&v126.left = 0LL;
        v126.right -= v80;
        v126.bottom -= HIDWORD(v80);
        RGNOBJ::vSet((__int64)&v86, (__int64)&v126);
        XCLIPOBJ::vSetup((__int64)v139, v86, (__int64)&v126, 1LL);
        v26 = v96;
        if ( v96 )
        {
          PDEVOBJ::vSync((__int64)&v96, (__int64)v109, 0LL, 0LL);
          v26 = v96;
        }
        if ( v116 && v26 )
        {
          if ( (*(_DWORD *)(v12 + 112) & 0x400) != 0 )
          {
            v27 = *(void (__fastcall **)(unsigned __int64, _QWORD, _QWORD, char *, RECTL *, __int64 *))(v26 + 2832);
            v82 = EngCopyBits;
            v25 = v75;
            v27(
              (unsigned __int64)&v97[3] & -(__int64)(v97 != 0LL),
              v114 & ((unsigned __int128)-(__int128)v12 >> 64),
              0LL,
              (char *)v90 + 4664,
              &v126,
              &v80);
          }
          else
          {
            v82 = EngCopyBits;
            ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD, char *, RECTL *, __int64 *))EngCopyBits)(
              (unsigned __int64)&v97[3] & -(__int64)(v97 != 0LL),
              v114 & ((unsigned __int128)-(__int128)v12 >> 64),
              0LL,
              (char *)v90 + 4664,
              &v126,
              &v80);
          }
        }
        else
        {
          v82 = EngCopyBits;
        }
        if ( !v25 )
        {
          goto LABEL_62;
        }
        v28 = -1;
        if ( v11 != 1 )
        {
          v28 = 0;
        }
        if ( EngEraseSurface((SURFOBJ *)((unsigned __int64)&v97[3] & -(__int64)(v97 != 0LL)), &v126, v28) )
        {
LABEL_62:
          v93 = v97;
          v85 = &v143;
          v24 = (CLIPOBJ *)v139;
          v104 = (CLIPOBJ *)v139;
          if ( v25 && *(_DWORD *)(v13 + 96) == 1 || v74 )
          {
            v108 = v81;
            v81 = 0LL;
          }
          else
          {
            v108 = (XLATEOBJ *)((char *)v90 + 4664);
          }
          v21 = v91;
LABEL_68:
          if ( v21 )
          {
            PDEVOBJ::vSync((__int64)&v91, (__int64)v100, 0LL, 0LL);
            v21 = v91;
          }
          ERECTL::operator*=(&v127.left, (int *)v84);
          if ( v127.left == v127.right || v127.top == v127.bottom )
          {
            v14 = 1;
            goto LABEL_163;
          }
          v87 = 0LL;
          LOBYTE(v88) = 0;
          v89 = 0;
          v29 = 0LL;
          v79 = 0LL;
          v134 = 0LL;
          v94 = 0LL;
          v30 = 0LL;
          v105 = 0LL;
          if ( *(_WORD *)(v13 + 100) || (v31 = *(_DWORD *)(v13 + 96), v31 == 7) || v31 == 8 )
          {
            if ( v21 )
            {
              v120[3] = 0;
              v123 = 0;
              v120[1] = v127.right - v127.left + 1;
              v120[2] = v127.bottom - v127.top + 1;
              v121 = 0LL;
              v120[0] = v93[12].x;
              v122 = *(_DWORD *)(v13 + 112) & 0x40000;
              LODWORD(v72) = 0;
              LODWORD(v70) = 1;
              LODWORD(v68) = 0;
              LODWORD(v66) = 0;
              SURFMEM::bCreateDIB(
                (__int64)&v87,
                (__int64)v120,
                0LL,
                0LL,
                (__int64)v66,
                0LL,
                0LL,
                (__int64)v68,
                (__int64)v70,
                (__int64)v72);
              if ( !v87 )
              {
                goto LABEL_97;
              }
              DWORD2(v134) = v127.right - v127.left;
              HIDWORD(v134) = v127.bottom - v127.top;
              if ( (*(_DWORD *)(v13 + 112) & 0x400) != 0 )
              {
                v82 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v91 + 2832);
              }
              ((void (__fastcall *)(unsigned __int64, unsigned __int64, _QWORD, XLATEOBJ *, __int128 *, RECTL *))v82)(
                ((unsigned __int64)v87 + 24) & -(__int64)(v87 != 0LL),
                v92 & -(__int64)(v13 != 0),
                0LL,
                v81,
                &v134,
                &v127);
              LODWORD(v134) = v106->left - v127.left;
              DWORD1(v134) = v106->top - v127.top;
              DWORD2(v134) = v106->right - v127.left;
              HIDWORD(v134) = v106->bottom - v127.top;
              v29 = (unsigned __int64)v87;
              v79 = v87;
              v105 = 0LL;
              v94 = (RECTL *)&v134;
              v127.right -= v127.left;
              v127.bottom -= v127.top;
              *(_QWORD *)&v127.left = 0LL;
            }
          }
          else
          {
            v29 = v13;
            v79 = (struct REGION *)v13;
            v30 = v81;
            v105 = v81;
            v94 = (RECTL *)v84;
          }
          *(_QWORD *)&v138 = v29;
          v32 = v93;
          v83 = v93[6];
          if ( v83 )
          {
            PDEVOBJ::vSync(
              (__int64)&v83,
              (unsigned __int64)&v93[3] & ((unsigned __int128)-(__int128)(unsigned __int64)v93 >> 64),
              0LL,
              0LL);
          }
          v33 = (rotate *)Win32AllocPoolZInit(396LL, 1650946119LL);
          v34 = v33;
          v117 = v33;
          if ( !v33 || !v79 )
          {
            goto LABEL_161;
          }
          if ( !(unsigned int)rotate::bInitPlgDDA(v33, (struct rotate::_PLGDDA *)&v127, v94, (struct _RECTL *)v85) )
          {
LABEL_81:
            v76 = 1;
LABEL_160:
            Win32FreePool(v34);
LABEL_161:
            SURFMEM::~SURFMEM((__int64)&v87);
            v14 = v76;
            goto LABEL_163;
          }
          v110 = (&rotate::apfnRead)[*((unsigned int *)v79 + 24)];
          v118 = v110;
          v36 = rotate::lSizeDDA(v34, v35);
          v37 = (unsigned int)(v127.right - v127.left + 2) * (unsigned __int64)v36;
          if ( v37 > 0xFFFFFFFF || !(_DWORD)v37 )
          {
            goto LABEL_160;
          }
          if ( v75 )
          {
            *(_DWORD *)v34 = 1;
            v38 = (&rotate::apfnBogus)[v77];
          }
          else
          {
            *(_DWORD *)v34 = 0;
            v38 = (&rotate::apfnWrite)[v32[12].x];
          }
          v83 = (POINTFIX)v38;
          v100 = (SURFOBJ *)v38;
          v39 = (struct Gre::Base::SESSION_GLOBALS *)PALLOCMEM(v37, 1650946119LL);
          v90 = v39;
          if ( !v39 )
          {
            goto LABEL_160;
          }
          top = v127.top;
          v78 = v127.top;
          v41 = *((_QWORD *)v79 + 10) + *((_DWORD *)v79 + 22) * v127.top;
          v92 = v41;
          v109 = 0LL;
          if ( !v116 )
          {
            v81 = 0LL;
            goto LABEL_103;
          }
          if ( v128 )
          {
            LODWORD(v109) = v127.left + v128->x - v94->left;
            p_lDelta = (__int64)&v115->lDelta;
            if ( !v115 )
            {
              p_lDelta = 88LL;
            }
            v43 = *(_DWORD *)p_lDelta * (v127.top + v128->y - v94->top);
            p_pvScan0 = (__int64)&v115->pvScan0;
            if ( !v115 )
            {
              p_pvScan0 = 80LL;
            }
            v81 = (XLATEOBJ *)(*(_QWORD *)p_pvScan0 + v43);
LABEL_103:
            if ( v30 )
            {
              if ( (v30->flXlate & 1) != 0 )
              {
                v30 = 0LL;
              }
              v105 = v30;
            }
            if ( !v24 || !v24->iDComplexity )
            {
              v128 = 0LL;
              x = v32[7].x;
              y = v32[7].y;
              RGNOBJ::vSet((__int64)&v86, (__int64)&v128);
              XCLIPOBJ::vSetup((__int64)v139, v86, (__int64)&v128, 1LL);
              v24 = (CLIPOBJ *)v139;
              v104 = (CLIPOBJ *)v139;
              top = v127.top;
              v78 = v127.top;
              v39 = v90;
              v41 = v92;
            }
            if ( v24->rclBounds.left >= v24->rclBounds.right || v24->rclBounds.top >= v24->rclBounds.bottom )
            {
              Win32FreePool(v39);
              goto LABEL_160;
            }
            v45 = v81;
            while ( 1 )
            {
              LODWORD(v82) = top;
              if ( top >= v127.bottom )
              {
                break;
              }
              *(_OWORD *)((char *)v34 + 68) = *(_OWORD *)((char *)v34 + 4);
              *(_OWORD *)((char *)v34 + 84) = *(_OWORD *)((char *)v34 + 20);
              *(_OWORD *)((char *)v34 + 100) = *(_OWORD *)((char *)v34 + 36);
              *(_OWORD *)((char *)v34 + 116) = *(_OWORD *)((char *)v34 + 52);
              v46 = ((__int64 (__fastcall *)(rotate *, struct Gre::Base::SESSION_GLOBALS *, unsigned __int64, XLATEOBJ *, XLATEOBJ *, LONG, LONG, _DWORD))v110)(
                      v34,
                      v39,
                      v41,
                      v45,
                      v30,
                      v127.left,
                      v127.right,
                      (_DWORD)v109);
              ((void (__fastcall *)(struct Gre::Base::SESSION_GLOBALS *, __int64, POINTFIX *, CLIPOBJ *))v100)(
                v90,
                v46,
                v32,
                v24);
              rotate::vAdvYDDA(v34, v47);
              v41 = *((int *)v79 + 22) + v92;
              v92 = v41;
              v45 = v81;
              if ( v81 )
              {
                v48 = (__int64)&v115->lDelta;
                if ( !v115 )
                {
                  v48 = 88LL;
                }
                v45 = (XLATEOBJ *)((char *)v81 + *(int *)v48);
                v81 = v45;
              }
              top = ++v78;
              v39 = v90;
            }
            Win32FreePool(v39);
            if ( v32 == (POINTFIX *)v12 )
            {
              goto LABEL_81;
            }
            v49 = 0;
            v101 = 0LL;
            v102 = 0;
            v103 = 0;
            v50 = 0LL;
            if ( v106->right - v106->left == v127.right && v106->bottom - v106->top == v127.bottom )
            {
              v49 = 1;
            }
            else
            {
              y = 0;
              v133 = 0;
              HIDWORD(v128) = v126.right + 1;
              x = v126.bottom + 1;
              v131 = 0LL;
              LODWORD(v128) = 1;
              v132 = *(_DWORD *)(v12 + 112) & 0x40000;
              LODWORD(v72) = 0;
              LODWORD(v70) = 1;
              LODWORD(v68) = 0;
              LODWORD(v66) = 0;
              SURFMEM::bCreateDIB(
                (__int64)&v101,
                (__int64)&v128,
                0LL,
                0LL,
                (__int64)v66,
                0LL,
                0LL,
                (__int64)v68,
                (__int64)v70,
                (__int64)v72);
              if ( v101 )
              {
                v111 = 0LL;
                v112 = 0;
                v113 = 0;
                HIDWORD(v128) = v127.right;
                x = v127.bottom;
                v131 = 0LL;
                LODWORD(v128) = 1;
                v132 = *(_DWORD *)(v12 + 112) & 0x40000;
                LODWORD(v73) = 0;
                LODWORD(v71) = 1;
                LODWORD(v69) = 0;
                LODWORD(v67) = 0;
                SURFMEM::bCreateDIB(
                  (__int64)&v111,
                  (__int64)&v128,
                  0LL,
                  0LL,
                  (__int64)v67,
                  0LL,
                  0LL,
                  (__int64)v69,
                  (__int64)v71,
                  (__int64)v73);
                RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v84);
                if ( v111 )
                {
                  if ( v84 )
                  {
                    RGNOBJ::vSet((__int64)&v84, (__int64)&v126);
                    ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pcoa, v84, (struct ERECTL *)&v126, 1LL);
                    if ( EngEraseSurface((SURFOBJ *)((unsigned __int64)&v101[1] & -(__int64)(v101 != 0LL)), &v126, 0) )
                    {
                      if ( EngEraseSurface((SURFOBJ *)((v111 + 24) & -(__int64)(v111 != 0)), &v127, 0xFFFFFFFF)
                        && EngPlgBlt(
                             (SURFOBJ *)((unsigned __int64)&v101[1] & -(__int64)(v101 != 0LL)),
                             (SURFOBJ *)((v111 + 24) & ((unsigned __int128)-(__int128)v111 >> 64)),
                             0LL,
                             &pcoa,
                             0LL,
                             0LL,
                             0LL,
                             v85,
                             v94,
                             0LL,
                             3u) )
                      {
                        v50 = v101;
                        v49 = 1;
                      }
                    }
                  }
                }
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v84);
                SURFMEM::~SURFMEM((__int64)&v111);
              }
            }
            PATHMEMOBJ::PATHMEMOBJ((__int64)v124);
            if ( !v49 )
            {
              goto LABEL_158;
            }
            if ( !v125 )
            {
              goto LABEL_158;
            }
            v148 = (struct _POINTL)*v95;
            v149 = (struct _POINTL)v95[1];
            v51 = v95[2].x;
            LODWORD(v150) = v51 + v149.x - v148.x;
            v52 = v95[2].y;
            HIDWORD(v150) = v52 + v149.y - v148.y;
            v151 = v51;
            v152 = v52;
            if ( !(unsigned __int8)EPATHOBJ::bMoveTo((EPATHOBJ *)v124, 0LL, &v148)
              || !(unsigned __int8)EPATHOBJ::bPolyLineTo((EPATHOBJ *)v124, 0LL, &v149, 3LL) )
            {
LABEL_158:
              PATHMEMOBJ::~PATHMEMOBJ((__int64)v124);
              SURFMEM::~SURFMEM((__int64)&v101);
              goto LABEL_160;
            }
            RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v85, (struct EPATHOBJ *)v124, 1LL, v53);
            RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v79);
            if ( v85 && v79 )
            {
              v55 = v107;
              if ( !v107 )
              {
                if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v79, (__int64)&v85) )
                {
                  goto LABEL_157;
                }
LABEL_141:
                v138 = *(_OWORD *)((char *)v79 + 52);
                if ( !v55 || (unsigned int)bIntersect((__int64)&v138, (__int64)&v55->rclBounds, (__int64)&v138) )
                {
                  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v140, v79, (struct ERECTL *)&v138, 1LL);
                  if ( !ERECTL::bEmpty((ERECTL *)v141) )
                  {
                    v56 = v80 + v126.left;
                    v126.left += v80;
                    v57 = HIDWORD(v80) + v126.top;
                    v126.top += HIDWORD(v80);
                    v58 = v80 + v126.right;
                    v126.right += v80;
                    v59 = HIDWORD(v80) + v126.bottom;
                    v126.bottom += HIDWORD(v80);
                    v80 = 0LL;
                    ++*(_DWORD *)(v135 + 92);
                    if ( v74 )
                    {
                      if ( v96 )
                      {
                        v135 = 0LL;
                        v136 = v58 - v56;
                        v137 = v59 - v57;
                        v83 = 0LL;
                        if ( (*(_DWORD *)(v12 + 112) & 2) != 0 )
                        {
                          v63 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(v96 + 2840);
                        }
                        else
                        {
                          v63 = EngStretchBlt;
                        }
                        v64 = v50 + 1;
                        if ( !v50 )
                        {
                          v64 = 0LL;
                        }
                        ((void (__fastcall *)(unsigned __int64, unsigned __int64, CLIPOBJ *, _BYTE *, XLATEOBJ *, _QWORD, POINTFIX *, RECTL *, unsigned __int64 *, __int64 *, int))v63)(
                          v114 & -(__int64)(v12 != 0),
                          (unsigned __int64)&v97[3] & -(__int64)(v97 != 0LL),
                          v64,
                          v140,
                          v108,
                          0LL,
                          &v83,
                          &v126,
                          &v135,
                          &v80,
                          4);
                      }
                    }
                    else
                    {
                      v60 = SURFACE::pfnBitBlt((SURFACE *)v12);
                      v61 = v50 != 0LL ? 43724 : 52428;
                      if ( v50 )
                      {
                        v62 = v50 + 1;
                      }
                      else
                      {
                        v62 = 0LL;
                      }
                      ((void (__fastcall *)(unsigned __int64, unsigned __int64, CLIPOBJ *, _BYTE *, XLATEOBJ *, RECTL *, __int64 *, __int64 *, _QWORD, _QWORD, int))v60)(
                        v114 & -(__int64)(v12 != 0),
                        (unsigned __int64)&v97[3] & -(__int64)(v97 != 0LL),
                        v62,
                        v140,
                        v108,
                        &v126,
                        &v80,
                        &v80,
                        0LL,
                        0LL,
                        v61);
                    }
                  }
                }
                v76 = 1;
                goto LABEL_157;
              }
              LOBYTE(v54) = 8;
              if ( (unsigned int)RGNOBJ::bMerge((__int64)&v79, (__int64)&v85, (__int64)&v107[2].rclBounds.top, v54) )
              {
                goto LABEL_141;
              }
            }
LABEL_157:
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v79);
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v85);
            goto LABEL_158;
          }
          Win32FreePool(v39);
          Win32FreePool(v34);
LABEL_97:
          SURFMEM::~SURFMEM((__int64)&v87);
LABEL_163:
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v86);
          SURFMEM::~SURFMEM((__int64)&v97);
          return v14;
        }
      }
    }
    v15 = 0;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v86);
  SURFMEM::~SURFMEM((__int64)&v97);
  return v15;
}
