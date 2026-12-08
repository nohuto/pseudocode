/*
 * XREFs of EngHTBlt
 * Callers:
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?EngStretchBltNew@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 *     EngAlphaBlend
 * Callees:
 *     ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1?$AutoResource@$1?FreeTmpBuffer@@YAXPEAX@Z@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bCreateHTPalette@PALMEMOBJ@@QEAAHJPEAU_GDIINFO@@@Z
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bEqualEntries@XEPALOBJ@@QEAAHV1@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bIsSourceBGRA@@YAHPEAVSURFACE@@@Z
 *     ?bSetHTSrcSurfInfo@@YAHPEAU_SURFOBJ@@VXEPALOBJ@@PEAU_HTSURFACEINFO@@PEAU_XLATEOBJ@@@Z
 *     ?bSetHTSurfInfo@@YAHPEAU_SURFOBJ@@PEAU_HTSURFACEINFO@@J@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?ppalGetFromXlate@@YAPEAVPALETTE@@PEAVSURFACE@@0PEAVXLATE@@IH@Z
 *     ?vAcquire@HTSEMOBJ@@QEAAXXZ
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vRelease@HTSEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngBitBlt
 *     EngCopyBits
 *     HT_HalftoneBitmap
 *     memset_0
 */

__int64 __fastcall EngHTBlt(
        SURFOBJ *a1,
        SURFOBJ *a2,
        __int64 a3,
        CLIPOBJ *a4,
        struct XLATE *a5,
        struct tagCOLORADJUSTMENT *a6,
        Gre::Base *a7,
        Gre::Base *a8,
        POINTL a9,
        Gre::Base *a10,
        int a11,
        Gre::Base *a12)
{
  struct SURFACE *v15; // r8
  struct SURFACE *v16; // r13
  unsigned int v17; // r14d
  Gre::Base *v18; // rcx
  unsigned int v19; // r15d
  __int64 result; // rax
  bool v21; // zf
  int v22; // edi
  __int64 *v23; // rax
  int v24; // r12d
  void *v25; // rax
  Gre::Base *v26; // rcx
  struct tagCOLORADJUSTMENT *v27; // rbx
  __int64 *v28; // rax
  ULONG iBitmapFormat; // eax
  __int64 *v30; // rax
  struct SURFACE *v31; // rdx
  struct XLATE *v32; // r8
  struct PALETTE *v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rsi
  int v36; // r12d
  __int16 v37; // dx
  __int16 v38; // r8
  __int128 v39; // xmm0
  int v40; // eax
  struct SURFACE *v41; // rcx
  BYTE iDComplexity; // bl
  CLIPOBJ *v43; // rdx
  LONG *v44; // r13
  int v45; // r11d
  XLATEOBJ *v46; // r12
  Gre::Base *v47; // r15
  __int64 *v48; // rax
  Gre::Base *v49; // rcx
  __int64 *v50; // rax
  SURFOBJ *v51; // rsi
  Gre::Base *v52; // rcx
  __int64 *v53; // rax
  SURFOBJ *v54; // r15
  _BOOL8 v55; // rbx
  Gre::Base *v56; // rsi
  Gre::Base *v57; // rax
  _OWORD *v58; // r11
  __int16 v59; // dx
  unsigned int v60; // eax
  Gre::Base *v61; // rcx
  CLIPOBJ *v62; // r15
  __int64 *v63; // rax
  __int64 *v64; // rax
  int v65; // ebx
  Gre::Base *v66; // rcx
  __int64 *v67; // rax
  Gre::Base *p_rclBounds; // r15
  POINTL v69; // rax
  LONG v70; // ecx
  LONG x; // r9d
  int v72; // edx
  LONG v73; // ecx
  int v74; // r10d
  Gre::Base *v75; // rcx
  __int64 *v76; // rax
  int v77; // eax
  LONG v78; // eax
  LONG y; // edx
  int v80; // ecx
  LONG v81; // eax
  int v82; // ecx
  int v83; // eax
  __int64 *v84; // r15
  Gre::Base *v85; // rbx
  struct Gre::Base::SESSION_GLOBALS *v86; // rax
  struct SURFACE *v87; // rax
  SURFOBJ *v88; // rcx
  int v89; // eax
  struct Gre::Base::SESSION_GLOBALS *v90; // rax
  Gre::Base *v91; // rcx
  __int64 *v92; // rax
  CLIPOBJ *v93; // rax
  int v94; // eax
  int v95; // r9d
  char v96; // cl
  ULONG v97; // ecx
  int v98; // eax
  int v99; // r12d
  int v100; // r15d
  char v101; // bl
  int v102; // eax
  _DWORD *v103; // rax
  int v104; // eax
  BOOL (__stdcall *v105)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  SURFOBJ *v106; // rbx
  unsigned int cEntries; // ecx
  _BYTE *v108; // r8
  __int64 v109; // r10
  __int64 v110; // r9
  char v111; // cl
  Gre::Base *v112; // rax
  char *v113; // rsi
  __int64 v114; // rdi
  CLIPOBJ *v115; // r13
  int v116; // r9d
  int v117; // r12d
  unsigned int v118; // r15d
  __int64 v119; // r14
  int v120; // r12d
  struct tagCOLORADJUSTMENT *v121; // r13
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  POINTL *pptlMask; // [rsp+38h] [rbp-C8h]
  BRUSHOBJ *pbo; // [rsp+40h] [rbp-C0h]
  POINTL *pptlBrush; // [rsp+48h] [rbp-B8h]
  int v127; // [rsp+60h] [rbp-A0h]
  BYTE v128; // [rsp+64h] [rbp-9Ch]
  char v129; // [rsp+68h] [rbp-98h]
  __int64 v130; // [rsp+70h] [rbp-90h] BYREF
  Gre::Base *v131; // [rsp+78h] [rbp-88h] BYREF
  POINTL pptlSrc; // [rsp+80h] [rbp-80h] BYREF
  __int64 v133; // [rsp+88h] [rbp-78h] BYREF
  Gre::Base *v134; // [rsp+90h] [rbp-70h] BYREF
  int v135; // [rsp+98h] [rbp-68h]
  _OWORD *v136; // [rsp+A0h] [rbp-60h] BYREF
  char v137; // [rsp+A8h] [rbp-58h]
  int v138; // [rsp+ACh] [rbp-54h]
  CLIPOBJ *pco; // [rsp+B0h] [rbp-50h]
  int v140; // [rsp+B8h] [rbp-48h] BYREF
  Gre::Base *v141; // [rsp+C0h] [rbp-40h]
  struct SURFACE *v142; // [rsp+C8h] [rbp-38h]
  __int64 v143; // [rsp+D0h] [rbp-30h] BYREF
  int v144; // [rsp+D8h] [rbp-28h]
  LONG *v145; // [rsp+E0h] [rbp-20h] BYREF
  char v146; // [rsp+E8h] [rbp-18h]
  int v147; // [rsp+ECh] [rbp-14h]
  struct tagCOLORADJUSTMENT *v148; // [rsp+F0h] [rbp-10h]
  _OWORD *v149; // [rsp+F8h] [rbp-8h]
  struct XLATE *v150; // [rsp+100h] [rbp+0h]
  Gre::Base *v151; // [rsp+108h] [rbp+8h]
  struct Gre::Base::SESSION_GLOBALS *v152; // [rsp+110h] [rbp+10h]
  struct SURFACE *v153; // [rsp+118h] [rbp+18h] BYREF
  int v154; // [rsp+120h] [rbp+20h]
  SURFOBJ *psoDest; // [rsp+128h] [rbp+28h]
  SURFOBJ *v156; // [rsp+130h] [rbp+30h]
  Gre::Base *v157; // [rsp+138h] [rbp+38h] BYREF
  __int128 v158; // [rsp+140h] [rbp+40h] BYREF
  __int128 v159; // [rsp+150h] [rbp+50h] BYREF
  _BYTE *v160; // [rsp+160h] [rbp+60h]
  _DWORD v161[4]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v162; // [rsp+178h] [rbp+78h]
  int v163; // [rsp+180h] [rbp+80h]
  int v164; // [rsp+184h] [rbp+84h]
  struct PALETTE *v165; // [rsp+188h] [rbp+88h]
  __int64 v166; // [rsp+190h] [rbp+90h]
  _DWORD v167[4]; // [rsp+198h] [rbp+98h] BYREF
  __int64 v168; // [rsp+1A8h] [rbp+A8h]
  int v169; // [rsp+1B0h] [rbp+B0h]
  int v170; // [rsp+1B4h] [rbp+B4h]
  _OWORD v171[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v172; // [rsp+1D8h] [rbp+D8h]
  _OWORD v173[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 *v174; // [rsp+200h] [rbp+100h]
  _OWORD v175[2]; // [rsp+208h] [rbp+108h] BYREF
  __int64 v176; // [rsp+228h] [rbp+128h]
  __int16 v177; // [rsp+230h] [rbp+130h] BYREF
  char v178; // [rsp+233h] [rbp+133h]
  __int128 *v179; // [rsp+238h] [rbp+138h]
  __int128 v180; // [rsp+240h] [rbp+140h]
  __int128 v181; // [rsp+250h] [rbp+150h]
  RECTL rclBounds; // [rsp+260h] [rbp+160h]
  RECTL v183; // [rsp+270h] [rbp+170h] BYREF
  __int64 v184; // [rsp+280h] [rbp+180h]
  __int64 v185; // [rsp+288h] [rbp+188h]
  RECTL v186; // [rsp+2A0h] [rbp+1A0h] BYREF
  RECTL prclTrg; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v188[256]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v141 = a12;
  v150 = a5;
  v148 = a6;
  v134 = a7;
  v131 = a8;
  psoDest = a1;
  pptlSrc = a9;
  pco = a4;
  v166 = a3;
  v156 = a2;
  v157 = a10;
  v152 = Gre::Base::Globals(a10);
  v15 = (struct SURFACE *)((unsigned __int64)&a1[-1].pvScan0 & -(__int64)(a1 != 0LL));
  v142 = v15;
  v16 = (struct SURFACE *)((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL));
  memset(v173, 0, sizeof(v173));
  v17 = 0;
  v18 = (Gre::Base *)((a3 - 24) & -(__int64)(a3 != 0));
  v19 = 0;
  v151 = v18;
  v174 = 0LL;
  v172 = 0LL;
  v176 = 0LL;
  v160 = 0LL;
  memset(v171, 0, sizeof(v171));
  memset(v175, 0, sizeof(v175));
  v159 = 0LL;
  if ( !v15 )
  {
    return 0xFFFFFFFFLL;
  }
  result = *(_QWORD *)(((unsigned __int64)&a1[-1].pvScan0 & -(__int64)(a1 != 0LL)) + 0x30);
  v130 = result;
  if ( !result )
  {
    return result;
  }
  v21 = (*(_DWORD *)(result + 40) & 1) == 0;
  v22 = *(_DWORD *)(result + 40) & 1;
  v154 = v22;
  v140 = v22;
  if ( !v21 )
  {
    v23 = (__int64 *)Gre::Base::Globals(v18);
    GreAcquireSemaphore<10,>(v23);
    result = v130;
    v15 = v142;
  }
  if ( a1->iType )
  {
    v24 = *(_DWORD *)(result + 2360);
    switch ( v24 )
    {
      case 0:
LABEL_7:
        v129 = 1;
        v127 = 1;
        break;
      case 2:
        v127 = 2;
        v129 = 2;
        break;
      case 3:
        v129 = -1;
        v127 = 2;
        break;
      case 4:
        v129 = -2;
        v127 = 3;
        break;
      case 5:
        v129 = -3;
        v127 = 4;
        break;
      case 6:
        v129 = 5;
        v127 = 5;
        break;
      case 7:
        v129 = 6;
        v127 = 6;
        break;
      default:
        goto LABEL_108;
    }
  }
  else
  {
    switch ( *((_DWORD *)v15 + 24) )
    {
      case 1:
        v24 = 0;
        v19 = ((a1->sizlBitmap.cx + 31) >> 3) & 0xFFFFFFFC;
        goto LABEL_7;
      case 2:
        v99 = 0;
        v100 = a1->sizlBitmap.cx + 7;
        v127 = 2;
        v101 = 2;
        v19 = (v100 >> 1) & 0xFFFFFFFC;
        if ( *(_DWORD *)(result + 2360) != 2 )
        {
          v101 = -1;
        }
        LOBYTE(v99) = *(_DWORD *)(result + 2360) != 2;
        v129 = v101;
        v24 = v99 + 2;
        break;
      case 3:
        v24 = 4;
        v129 = -2;
        v19 = (a1->sizlBitmap.cx + 3) & 0xFFFFFFFC;
        v127 = 3;
        break;
      case 4:
        v24 = 5;
        v129 = -3;
        v127 = 4;
        v19 = (2 * a1->sizlBitmap.cx + 2) & 0xFFFFFFFC;
        break;
      case 5:
        v24 = 6;
        v129 = 5;
        v127 = 5;
        v19 = (3 * (a1->sizlBitmap.cx + 1)) & 0xFFFFFFFC;
        break;
      case 6:
        v24 = 7;
        v19 = 4 * a1->sizlBitmap.cx;
        v129 = 6;
        v127 = 6;
        break;
      default:
        goto LABEL_108;
    }
  }
  v186.right = a2->sizlBitmap.cx;
  v186.bottom = a2->sizlBitmap.cy;
  *(_QWORD *)&v186.left = 0LL;
  ERECTL::operator*=(&v186.left, *(int **)&pptlSrc);
  if ( v186.left == v186.right || v186.top == v186.bottom )
  {
    v17 = 1;
LABEL_108:
    HTSEMOBJ::vRelease((HTSEMOBJ *)&v140);
    return v17;
  }
  v25 = PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v130);
  v27 = v148;
  if ( !v25 && !(unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v130, v148) )
  {
    goto LABEL_164;
  }
  v136 = 0LL;
  v137 = 0;
  v138 = 0;
  if ( v22 )
  {
    v28 = (__int64 *)Gre::Base::Globals(v26);
    GreReleaseSemaphoreExclusive<10,>(v28);
  }
  if ( !v16 )
  {
LABEL_163:
    SURFMEM::~SURFMEM((__int64)&v136);
LABEL_164:
    v17 = -1;
    goto LABEL_108;
  }
  if ( (*(_DWORD *)(((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)) + 0x70) & 0x1000) != 0 )
  {
    v153 = *(struct SURFACE **)(((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)) + 0x30);
    if ( v153 )
    {
      PDEVOBJ::vSync((__int64)&v153, (__int64)a2, 0LL, 0LL);
    }
  }
  if ( !a2->iType )
  {
    iBitmapFormat = a2->iBitmapFormat;
    if ( iBitmapFormat != 7 && iBitmapFormat != 8 )
    {
      v149 = (_OWORD *)((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL));
      goto LABEL_19;
    }
  }
  v97 = a2->iBitmapFormat;
  v161[1] = a2->sizlBitmap.cx;
  v161[2] = a2->sizlBitmap.cy;
  v98 = *(_DWORD *)(((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)) + 0x70) & 0x40000;
  v161[3] = 0;
  v163 = v98;
  v164 = 0;
  v162 = 0LL;
  if ( v97 == 7 )
  {
    v161[0] = 2;
  }
  else if ( v97 == 8 )
  {
    v161[0] = 3;
  }
  else
  {
    v161[0] = v97;
  }
  LODWORD(pptlBrush) = 0;
  LODWORD(pbo) = 1;
  LODWORD(pptlMask) = 0;
  LODWORD(prclDest) = 0;
  if ( !(unsigned int)SURFMEM::bCreateDIB(
                        (__int64)&v136,
                        (__int64)v161,
                        0LL,
                        0LL,
                        (__int64)prclDest,
                        0LL,
                        0LL,
                        (__int64)pptlMask,
                        (__int64)pbo,
                        (__int64)pptlBrush)
    || !EngCopyBits(
          (SURFOBJ *)(-(__int64)(v136 != 0LL) & ((unsigned __int64)v136 + 24)),
          a2,
          0LL,
          (XLATEOBJ *)((char *)v152 + 4664),
          &v186,
          (POINTL *)&v186) )
  {
    HTSEMOBJ::vAcquire((HTSEMOBJ *)&v140);
    goto LABEL_163;
  }
  v149 = v136;
LABEL_19:
  if ( v22 )
  {
    v30 = (__int64 *)Gre::Base::Globals(v26);
    GreAcquireSemaphore<10,>(v30);
  }
  if ( !PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v130) && !(unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v130, v27) )
  {
    goto LABEL_163;
  }
  v165 = ppalGetFromXlate(
           (struct SURFACE *)((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)),
           v142,
           v150,
           1,
           1);
  if ( !v165 )
  {
    SURFMEM::~SURFMEM((__int64)&v136);
    goto LABEL_108;
  }
  v33 = ppalGetFromXlate((struct SURFACE *)((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)), v31, v32, 2, 1);
  v34 = v130;
  v35 = (__int64)v33;
  v144 = 0;
  v143 = 0LL;
  *(_QWORD *)&prclTrg.left = 0LL;
  if ( v24 == *(_DWORD *)(v130 + 2360) )
  {
    v36 = *(_DWORD *)(v130 + 40) & 0x200;
  }
  else
  {
    if ( !PALMEMOBJ::bCreateHTPalette((PALMEMOBJ *)&v143, v24, (struct _GDIINFO *)(v130 + 2120)) )
    {
LABEL_174:
      PALMEMOBJ::~PALMEMOBJ((__int64)&v143);
      goto LABEL_163;
    }
    *(_QWORD *)&prclTrg.left = &v143;
    v77 = XEPALOBJ::bEqualEntries(&v143, v35);
    v34 = v130;
    v36 = v77;
  }
  LODWORD(v133) = v36;
  memset_0(&v177, 0, 0x68uLL);
  v37 = a11;
  v158 = 0LL;
  if ( a11 == 512 )
  {
    v94 = *(_DWORD *)v141;
    if ( (unsigned __int8)*(_DWORD *)v141 )
    {
      v37 = 0;
      a11 = 0;
    }
    else
    {
      v95 = 255;
      BYTE1(v158) = BYTE2(*(_DWORD *)v141);
      if ( HIBYTE(v94) == 1 && BYTE2(v94) == 0xFF )
      {
        if ( !(unsigned int)bIsSourceBGRA(v16) )
        {
LABEL_115:
          PALMEMOBJ::~PALMEMOBJ((__int64)&v143);
          SURFMEM::~SURFMEM((__int64)&v136);
          if ( v22 )
          {
            v92 = (__int64 *)Gre::Base::Globals(v91);
            GreReleaseSemaphoreExclusive<10,>(v92);
          }
          return 0xFFFFFFFFLL;
        }
        v37 = 512;
        v96 = 4;
      }
      else
      {
        v96 = 1;
      }
      LOBYTE(v158) = v96;
      if ( v35 )
      {
        *((_QWORD *)&v158 + 1) = *(_QWORD *)(v35 + 112);
        WORD1(v158) = *(_WORD *)(v35 + 28);
        v102 = *(_DWORD *)(v35 + 24);
        if ( (v102 & 8) != 0
          || (v102 & 2) != 0
          && (v103 = *(_DWORD **)(v35 + 112), *v103 == 16711680)
          && v103[1] == 65280
          && v103[2] == v95 )
        {
          LOBYTE(v158) = v96 | 2;
        }
      }
      v179 = &v158;
    }
  }
  v38 = v37;
  v177 = v37;
  v39 = *(_OWORD *)*(_QWORD *)&pptlSrc;
  v181 = *(_OWORD *)v131;
  v184 = *(_QWORD *)v134;
  v180 = v39;
  v178 = *(_BYTE *)(v34 + 2352);
  if ( v150 )
  {
    v40 = *((_DWORD *)v150 + 18);
    if ( (v40 & 4) != 0 || (v40 & 0x20) == 0 && (v40 & 3) != 0 )
    {
      v38 = v37 | 0x80;
      v177 = v37 | 0x80;
    }
  }
  v41 = v142;
  iDComplexity = 0;
  v43 = pco;
  v44 = (LONG *)v142;
  v153 = v142;
  v145 = 0LL;
  v146 = 0;
  v147 = 0;
  v135 = 0;
  if ( pco )
  {
    iDComplexity = pco->iDComplexity;
  }
  v45 = v127;
  v128 = iDComplexity;
  if ( !psoDest->iType && psoDest->lDelta == v19 && (v127 == 3 || v36) && iDComplexity != 3 )
  {
    if ( psoDest != v156 )
    {
      goto LABEL_39;
    }
    p_rclBounds = v131;
    if ( !(unsigned int)bIntersect(*(_QWORD *)&pptlSrc, (__int64)v131) )
    {
      goto LABEL_39;
    }
    v38 = v177;
    v41 = (struct SURFACE *)v44;
    v45 = v127;
    v43 = pco;
  }
  else
  {
    p_rclBounds = v131;
  }
  v135 = 1;
  if ( iDComplexity )
  {
    v128 = 0;
    v93 = 0LL;
    p_rclBounds = (Gre::Base *)&v43->rclBounds;
    if ( iDComplexity != 1 )
    {
      v93 = v43;
    }
    pco = v93;
  }
  v69 = (POINTL)*((_QWORD *)v41 + 7);
  v70 = *((_DWORD *)p_rclBounds + 2);
  x = v70;
  v72 = *(_DWORD *)p_rclBounds;
  pptlSrc = v69;
  if ( v70 <= v72 )
  {
    x = v72;
    v72 = v70;
  }
  v73 = 0;
  if ( v72 >= 0 )
  {
    v73 = v72;
  }
  if ( x > v69.x )
  {
    x = v69.x;
  }
  v74 = x - v73;
  if ( x - v73 <= 0 )
  {
    goto LABEL_77;
  }
  v78 = *((_DWORD *)p_rclBounds + 3);
  y = v78;
  v183.left = v73;
  v80 = *((_DWORD *)p_rclBounds + 1);
  v183.right = x;
  if ( v78 <= v80 )
  {
    y = v80;
    v80 = v78;
  }
  v81 = 0;
  if ( v80 >= 0 )
  {
    v81 = v80;
  }
  if ( y > pptlSrc.y )
  {
    y = pptlSrc.y;
  }
  v82 = y - v81;
  if ( y - v81 <= 0 )
  {
LABEL_77:
    SURFMEM::~SURFMEM((__int64)&v145);
    PALMEMOBJ::~PALMEMOBJ((__int64)&v143);
    SURFMEM::~SURFMEM((__int64)&v136);
    if ( v22 )
    {
      v76 = (__int64 *)Gre::Base::Globals(v75);
      GreReleaseSemaphoreExclusive<10,>(v76);
    }
    return 1LL;
  }
  LODWORD(pptlBrush) = 0;
  LODWORD(pbo) = 1;
  v183.top = v81;
  LODWORD(pptlMask) = 0;
  v83 = v44[28] & 0x40000;
  v183.bottom = y;
  v177 = v38 | 0x10;
  v167[2] = v82;
  v169 = v83;
  LODWORD(prclDesta) = 0;
  v167[3] = 0;
  v170 = 0;
  v167[1] = v74;
  v168 = 0LL;
  v167[0] = v45;
  if ( !(unsigned int)SURFMEM::bCreateDIB(
                        (__int64)&v145,
                        (__int64)v167,
                        0LL,
                        0LL,
                        (__int64)prclDesta,
                        0LL,
                        0LL,
                        (__int64)pptlMask,
                        (__int64)pbo,
                        (__int64)pptlBrush) )
  {
    goto LABEL_114;
  }
  v44 = v145;
  v153 = (struct SURFACE *)v145;
LABEL_39:
  v131 = 0LL;
  v46 = (XLATEOBJ *)((char *)v152 + 4664);
  pptlSrc = (POINTL)((char *)v152 + 4664);
  v47 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v152 + 4664);
  v141 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v152 + 4664);
  v134 = 0LL;
  v48 = (__int64 *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v130);
  if ( (_DWORD)v133 )
  {
    goto LABEL_40;
  }
  EPALOBJ::EPALOBJ((EPALOBJ *)&v133, *v48);
  v84 = &v133;
  if ( *(_QWORD *)&prclTrg.left )
  {
    v84 = *(__int64 **)&prclTrg.left;
  }
  if ( !v150 || (v85 = (Gre::Base *)*((_QWORD *)v150 + 7)) == 0LL )
  {
    v85 = (Gre::Base *)*((_QWORD *)v152 + 484);
  }
  if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                        (Gre::Base *)&v131,
                        0LL,
                        0,
                        *v84,
                        v35,
                        (__int64)v85,
                        v85,
                        0,
                        0xFFFFFF,
                        0xFFFFFF,
                        0) )
  {
LABEL_111:
    if ( v133 )
    {
      v90 = Gre::Base::Globals(v49);
      DEC_SHARE_REF_CNT((__int64)v90, v133);
    }
LABEL_113:
    EXLATEOBJ::vAltUnlock(&v134);
    EXLATEOBJ::vAltUnlock(&v131);
LABEL_114:
    SURFMEM::~SURFMEM((__int64)&v145);
    goto LABEL_115;
  }
  v46 = (XLATEOBJ *)v131;
  pptlSrc = (POINTL)v131;
  if ( (a11 == 512 || v151) && v135 )
  {
    if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                          (Gre::Base *)&v134,
                          0LL,
                          0,
                          v35,
                          *v84,
                          (__int64)v85,
                          v85,
                          0,
                          0xFFFFFF,
                          0xFFFFFF,
                          0) )
    {
      goto LABEL_111;
    }
    v47 = v134;
  }
  else
  {
    v47 = v141;
  }
  if ( v133 )
  {
    v86 = Gre::Base::Globals(v49);
    DEC_SHARE_REF_CNT((__int64)v86, v133);
  }
LABEL_40:
  if ( v22 )
  {
    v50 = (__int64 *)Gre::Base::Globals(v49);
    GreReleaseSemaphoreExclusive<10,>(v50);
  }
  v51 = psoDest;
  PDEVOBJ::vSync((__int64)&v130, (__int64)psoDest, 0LL, 0LL);
  if ( v151 || a11 == 512 )
  {
    if ( v135 )
    {
      prclTrg.right = v44[14];
      prclTrg.bottom = v44[15];
      v104 = v44[23] + 1;
      *(_QWORD *)&prclTrg.left = 0LL;
      v44[23] = v104;
      v105 = (*((_DWORD *)v142 + 28) & 0x400) != 0
           ? *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v130 + 2832)
           : EngCopyBits;
      v106 = (SURFOBJ *)((unsigned __int64)(v44 + 6) & -(__int64)(v44 != 0LL));
      if ( !((unsigned int (__fastcall *)(SURFOBJ *, SURFOBJ *, _QWORD, Gre::Base *, RECTL *, RECTL *))v105)(
              v106,
              v51,
              0LL,
              v47,
              &prclTrg,
              &v183)
        && !EngBitBlt(v106, 0LL, 0LL, 0LL, 0LL, &prclTrg, 0LL, 0LL, 0LL, 0LL, 0xFFFFu) )
      {
        HTSEMOBJ::vAcquire((HTSEMOBJ *)&v140);
LABEL_173:
        EXLATEOBJ::vAltUnlock(&v134);
        EXLATEOBJ::vAltUnlock(&v131);
        SURFMEM::~SURFMEM((__int64)&v145);
        goto LABEL_174;
      }
    }
  }
  if ( v22 )
  {
    v53 = (__int64 *)Gre::Base::Globals(v52);
    GreAcquireSemaphore<10,>(v53);
  }
  if ( !PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v130) && !(unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v130, v148) )
  {
    goto LABEL_113;
  }
  v54 = (SURFOBJ *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v130);
  v156 = v54;
  LODWORD(v55) = 0;
  if ( (unsigned int)bSetHTSrcSurfInfo(
                       -(__int64)(v149 != 0LL) & ((unsigned __int64)v149 + 24),
                       (__int64)v165,
                       (__int64)v171,
                       (__int64)v150) )
  {
    v56 = (Gre::Base *)(v44 + 6);
    v141 = (Gre::Base *)(v44 + 6);
    if ( (unsigned int)bSetHTSurfInfo(
                         (struct _SURFOBJ *)((unsigned __int64)(v44 + 6) & -(__int64)(v44 != 0LL)),
                         (struct _HTSURFACEINFO *)v173,
                         v129) )
    {
      v57 = v151;
      if ( !v151 )
      {
        goto LABEL_50;
      }
      if ( (unsigned int)bSetHTSurfInfo(
                           (struct _SURFOBJ *)((char *)v151 + 24),
                           (struct _HTSURFACEINFO *)v175,
                           *(_DWORD *)(v166 + 72)) )
      {
        v57 = v151;
LABEL_50:
        v149 = 0LL;
        v58 = 0LL;
        if ( v57 )
        {
          if ( !v157 )
          {
            if ( v172 )
            {
              FreeThreadBufferWithTag(v172);
            }
            goto LABEL_173;
          }
          v58 = v175;
          v185 = *(_QWORD *)v157;
          v149 = v175;
        }
        v59 = v177;
        v60 = 256;
        if ( (*(_DWORD *)(v130 + 2364) & 0x100) == 0 )
        {
          v59 = v177 | 2;
          v177 |= 2u;
        }
        LODWORD(v55) = 1;
        if ( v127 == 3 )
        {
          *(_WORD *)((char *)&v159 + 1) = 257;
          v174 = &v159;
          v160 = v188;
          BYTE3(v159) = 0;
          *(_QWORD *)((char *)&v159 + 4) = 0x100000000FFLL;
          cEntries = v46->cEntries;
          if ( cEntries > 0x100 || (v60 = v46->cEntries, cEntries) )
          {
            v108 = v188;
            v109 = v60;
            v110 = 0LL;
            do
            {
              v111 = v46->pulXlate[v110++];
              *v108++ = v111;
              --v109;
            }
            while ( v109 );
          }
          v46 = (XLATEOBJ *)((char *)v152 + 4664);
          pptlSrc = (POINTL)((char *)v152 + 4664);
        }
        if ( v128 )
        {
          v177 = v59 | 1;
          if ( v128 != 1 )
          {
            v62 = pco;
            XCLIPOBJ::cEnumStart((XCLIPOBJ *)pco, 0, 0, 4u, 0x14u);
            v112 = (Gre::Base *)AllocFreeTmpBuffer(324LL);
            v113 = (char *)v112;
            if ( !v112 )
            {
              v56 = v141;
              LODWORD(v55) = 0;
              goto LABEL_57;
            }
            v114 = (__int64)v149;
            v115 = v62;
            v157 = v112;
            do
            {
              v117 = XCLIPOBJ::bEnum((XCLIPOBJ *)v115, 0x144u, v113, 0LL);
              LODWORD(v133) = v117;
              v118 = 0;
              if ( *(_DWORD *)v113 )
              {
                v119 = (__int64)v156;
                v120 = v116 + 1;
                v121 = v148;
                do
                {
                  rclBounds = *(RECTL *)&v113[16 * v118 + 4];
                  v118 += v120;
                  LODWORD(v55) = (int)HT_HalftoneBitmap(
                                        v119,
                                        (__m128i *)v121,
                                        (__int64)v171,
                                        v114,
                                        (__int64)v173,
                                        &v177) >= 0
                              && v55;
                }
                while ( v118 < *(_DWORD *)v113 );
                v117 = v133;
                v115 = pco;
              }
            }
            while ( v117 && v55 );
            AutoResource<&void FreeTmpBuffer(void *)>::~AutoResource<&void FreeTmpBuffer(void *)>((__int64 *)&v157);
            v22 = v154;
            v44 = (LONG *)v153;
            v46 = (XLATEOBJ *)pptlSrc;
            v56 = v141;
LABEL_56:
            v62 = pco;
LABEL_57:
            if ( v22 )
            {
              v63 = (__int64 *)Gre::Base::Globals(v61);
              GreReleaseSemaphoreExclusive<10,>(v63);
            }
            if ( v135 && v55 )
            {
              v87 = v142;
              v88 = psoDest;
              pptlSrc = 0LL;
              ++*((_DWORD *)v142 + 23);
              if ( v88->iType )
              {
                if ( (*((_DWORD *)v87 + 28) & 0x400) != 0 )
                {
                  v89 = (*(__int64 (__fastcall **)(SURFOBJ *, unsigned __int64, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v130 + 2832))(
                          v88,
                          (unsigned __int64)v56 & -(__int64)(v44 != 0LL),
                          v62,
                          v46,
                          &v183,
                          &pptlSrc);
                }
                else
                {
                  v89 = ((__int64 (__fastcall *)(SURFOBJ *, unsigned __int64, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))EngCopyBits)(
                          v88,
                          (unsigned __int64)v56 & -(__int64)(v44 != 0LL),
                          v62,
                          v46,
                          &v183,
                          &pptlSrc);
                }
              }
              else
              {
                v89 = EngCopyBits(
                        v88,
                        (SURFOBJ *)((unsigned __int64)v56 & -(__int64)(v44 != 0LL)),
                        v62,
                        v46,
                        &v183,
                        &pptlSrc);
              }
              LODWORD(v55) = v89;
            }
            if ( v22 )
            {
              v64 = (__int64 *)Gre::Base::Globals(v61);
              GreAcquireSemaphore<10,>(v64);
            }
            goto LABEL_62;
          }
          rclBounds = pco->rclBounds;
        }
        v55 = (int)HT_HalftoneBitmap((__int64)v54, (__m128i *)v148, (__int64)v171, (__int64)v58, (__int64)v173, &v177) >= 0;
        goto LABEL_56;
      }
    }
  }
LABEL_62:
  if ( v172 )
  {
    FreeThreadBufferWithTag(v172);
  }
  v65 = v55 ? 2 : 0;
  EXLATEOBJ::vAltUnlock(&v134);
  EXLATEOBJ::vAltUnlock(&v131);
  SURFMEM::~SURFMEM((__int64)&v145);
  PALMEMOBJ::~PALMEMOBJ((__int64)&v143);
  SURFMEM::~SURFMEM((__int64)&v136);
  if ( v22 )
  {
    v67 = (__int64 *)Gre::Base::Globals(v66);
    GreReleaseSemaphoreExclusive<10,>(v67);
  }
  return (unsigned int)(v65 - 1);
}
