/*
 * XREFs of EngCopyBits
 * Callers:
 *     ?bCopySurface@@YAHPEAVSURFMEM@@PEAU_SURFOBJ@@@Z
 *     ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bShadowAlphaCursor@@YAHPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@1PEAU_RECTL@@H@Z
 *     ?bSpDwmUpdateMaskCursor@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@3PEAU_RECTL@@PEAKPEAPEAV3@@Z
 *     ?bSpUpdateCursor@@YAHPEAVSPRITE@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@@Z
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?GreGetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_w@E@@PEAJ@Z
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GreSetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_r@E@@PEAJ@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?vProcessCursorShape@@YAXPEAUHDEV__@@HHPEAU_SURFOBJ@@1PEAVPALETTE@@PEAU_RECTL@@PEAPEAUHBITMAP__@@@Z
 *     EngBitBlt
 *     EngHTBlt
 *     EngStretchBlt
 *     GreAlphaBlend
 *     NtGdiEngCopyBits
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?pfnGetRLESrcCopy@@YAP6AHPEAUBLTINFO@@@ZKK@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D16Identity@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D1LtoR@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D1RtoL@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D24Identity@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D32Identity@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D4Identity@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D8IdentityLtoR@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D8IdentityRtoL@@YAXPEAUBLTINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

BOOL __stdcall EngCopyBits(
        SURFOBJ *psoDest,
        SURFOBJ *psoSrc,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        RECTL *prclDest,
        POINTL *pptlSrc)
{
  XLATEOBJ *v6; // r15
  POINTL *v9; // rdx
  POINTL *v10; // r8
  unsigned __int64 v11; // r13
  __int64 p_iBitmapFormat; // rax
  int v13; // esi
  int v14; // r8d
  int v15; // ebx
  unsigned int v16; // r12d
  LONG v17; // eax
  int lDelta; // eax
  unsigned __int64 v19; // rcx
  RECTL v20; // xmm0
  struct Gre::Base::SESSION_GLOBALS *v21; // rax
  XLATEOBJ *v22; // rdx
  int v23; // eax
  ULONG iBitmapFormat; // ecx
  int v25; // eax
  int v26; // ecx
  int v27; // eax
  unsigned int i; // r12d
  RECTL *v30; // rcx
  LONG left; // r13d
  LONG v32; // r8d
  RECTL *v33; // r11
  LONG right; // ecx
  LONG v35; // r9d
  LONG v36; // r10d
  LONG v37; // edx
  LONG bottom; // ecx
  LONG v39; // r11d
  int v40; // ecx
  int v41; // eax
  LONG v42; // ecx
  char *pvScan0; // r9
  LONG v44; // r8d
  char *v45; // r10
  __int64 (__fastcall *RLESrcCopy)(struct BLTINFO *); // r11
  LONG v47; // ecx
  LONG top; // edx
  __int64 v49; // rsi
  __int64 (__fastcall *v50)(SURFOBJ *, SURFOBJ *, XCLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rbx
  unsigned __int64 x; // rcx
  LONG y; // edx
  int v53; // eax
  int v54; // r12d
  LONG *p_top; // r13
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // r8
  RECTL *v59; // r9
  __int64 v60; // rcx
  char *v61; // rdx
  unsigned __int64 v62; // rax
  char *v63; // rcx
  unsigned int j; // ebx
  LONG v65; // eax
  LONG v66; // r10d
  RECTL *v67; // r8
  LONG v68; // eax
  LONG v69; // r9d
  LONG v70; // eax
  int v71; // edx
  int v72; // r8d
  int v73; // eax
  int v74; // ebx
  __int64 v75; // rbx
  struct Gre::Base::SESSION_GLOBALS *v76; // r14
  int v77; // [rsp+64h] [rbp-2F4h]
  RECTL *v78; // [rsp+68h] [rbp-2F0h] BYREF
  POINTL *v79; // [rsp+70h] [rbp-2E8h] BYREF
  int v80; // [rsp+78h] [rbp-2E0h]
  int v81; // [rsp+7Ch] [rbp-2DCh]
  HDEV hdev; // [rsp+80h] [rbp-2D8h] BYREF
  RECTL *v83; // [rsp+88h] [rbp-2D0h]
  XLATEOBJ *v84; // [rsp+90h] [rbp-2C8h]
  XCLIPOBJ *v85; // [rsp+98h] [rbp-2C0h]
  POINTL *v86; // [rsp+A0h] [rbp-2B8h]
  int v87; // [rsp+A8h] [rbp-2B0h]
  SURFOBJ *v88; // [rsp+B0h] [rbp-2A8h]
  ULONG *v89; // [rsp+B8h] [rbp-2A0h]
  int v90; // [rsp+C0h] [rbp-298h]
  CLIPOBJ *v91; // [rsp+C8h] [rbp-290h]
  SURFOBJ *v92; // [rsp+D0h] [rbp-288h]
  SURFOBJ *v93; // [rsp+D8h] [rbp-280h]
  HDEV v94; // [rsp+E0h] [rbp-278h]
  POINTL *v95; // [rsp+E8h] [rbp-270h]
  _BYTE v96[32]; // [rsp+F0h] [rbp-268h] BYREF
  __int64 v97; // [rsp+110h] [rbp-248h]
  XLATEOBJ *v98; // [rsp+120h] [rbp-238h] BYREF
  char *v99; // [rsp+128h] [rbp-230h]
  char *v100; // [rsp+130h] [rbp-228h]
  int v101; // [rsp+138h] [rbp-220h]
  int v102; // [rsp+13Ch] [rbp-21Ch]
  int v103; // [rsp+140h] [rbp-218h]
  int v104; // [rsp+144h] [rbp-214h]
  LONG v105; // [rsp+148h] [rbp-210h]
  int v106; // [rsp+14Ch] [rbp-20Ch]
  int v107; // [rsp+150h] [rbp-208h]
  int v108; // [rsp+154h] [rbp-204h]
  int v109; // [rsp+158h] [rbp-200h]
  unsigned int v110; // [rsp+15Ch] [rbp-1FCh]
  int v111; // [rsp+160h] [rbp-1F8h]
  unsigned __int64 v112; // [rsp+168h] [rbp-1F0h]
  POINTL v113; // [rsp+170h] [rbp-1E8h]
  RECTL v114; // [rsp+178h] [rbp-1E0h]
  char *v115; // [rsp+188h] [rbp-1D0h]
  char *v116; // [rsp+190h] [rbp-1C8h]
  int v117; // [rsp+198h] [rbp-1C0h]
  int v118; // [rsp+19Ch] [rbp-1BCh]
  int v119; // [rsp+1A0h] [rbp-1B8h]
  unsigned int v120; // [rsp+1A4h] [rbp-1B4h]
  int v121; // [rsp+1A8h] [rbp-1B0h]
  unsigned int v122; // [rsp+1C0h] [rbp-198h] BYREF
  RECTL v123[20]; // [rsp+1C4h] [rbp-194h]

  v6 = pxlo;
  v84 = pxlo;
  v85 = (XCLIPOBJ *)pco;
  v88 = psoDest;
  v78 = prclDest;
  v9 = pptlSrc;
  v79 = pptlSrc;
  v92 = psoDest;
  v93 = psoSrc;
  v91 = pco;
  v83 = prclDest;
  v10 = pptlSrc;
  v86 = pptlSrc;
  v95 = pptlSrc;
  if ( psoDest->iType )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)prclDest, (__int64)pptlSrc);
    v10 = v86;
    v9 = v86;
  }
  v11 = (unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL);
  if ( psoSrc->iType )
  {
    v49 = *(_QWORD *)(((unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL)) + 0x30);
    if ( !v49 )
    {
      return 0;
    }
    v50 = *(__int64 (__fastcall **)(SURFOBJ *, SURFOBJ *, XCLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v49 + 2832);
    v78 = 0LL;
    x = (unsigned int)v9->x;
    LODWORD(v79) = v9->x;
    y = v10->y;
    HIDWORD(v79) = y;
    v53 = *(_DWORD *)(((unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL)) + 0x70);
    if ( (v53 & 0x80000) != 0 && v49 != *(_QWORD *)(v49 + 24) )
    {
      if ( v53 < 0 )
      {
        LODWORD(v79) = *(_DWORD *)(v49 + 2576) + x;
        x = (unsigned int)(y + *(_DWORD *)(v49 + 2580));
        HIDWORD(v79) = y + *(_DWORD *)(v49 + 2580);
        v86 = (POINTL *)&v79;
      }
      v75 = *(_QWORD *)(v49 + 24);
      v76 = Gre::Base::Globals((Gre::Base *)x);
      SURFREF::SURFREF((SURFREF *)v96, *(_QWORD *)(v11 + 144), v76);
      if ( !v97
        || !(unsigned int)EXLATEOBJ::bInitXlateObj(
                            (Gre::Base *)&v78,
                            0LL,
                            0,
                            *(_QWORD *)(v75 + 1792),
                            *(_QWORD *)(v49 + 1792),
                            *((_QWORD *)v76 + 484),
                            *((Gre::Base **)v76 + 484),
                            0,
                            0,
                            0,
                            0x2000) )
      {
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v96);
LABEL_67:
        EXLATEOBJ::vAltUnlock((Gre::Base **)&v78);
        return 0;
      }
      v6 = (XLATEOBJ *)v78;
      if ( v97 )
      {
        psoSrc = (SURFOBJ *)(v97 + 24);
      }
      else
      {
        psoSrc = 0LL;
      }
      v50 = *(__int64 (__fastcall **)(SURFOBJ *, SURFOBJ *, XCLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v75 + 2832);
      SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v96);
      v10 = v86;
    }
    if ( v50 )
    {
      v74 = v50(psoDest, psoSrc, v85, v6, v83, v10);
      EXLATEOBJ::vAltUnlock((Gre::Base **)&v78);
      return v74;
    }
    goto LABEL_67;
  }
  if ( *(_DWORD *)(((unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL)) + 0x60) > 8u )
  {
    return 0;
  }
  p_iBitmapFormat = (__int64)&psoDest->iBitmapFormat;
  v89 = &psoDest->iBitmapFormat;
  if ( !psoDest )
  {
    p_iBitmapFormat = 96LL;
  }
  if ( *(_DWORD *)p_iBitmapFormat > 8u )
  {
    return 0;
  }
  hdev = psoDest->hdev;
  if ( hdev )
  {
    PDEVOBJ::vSync((__int64)&hdev, (__int64)psoDest, 0LL, 0LL);
  }
  hdev = psoSrc->hdev;
  if ( hdev )
  {
    PDEVOBJ::vSync((__int64)&hdev, (__int64)psoSrc, 0LL, 0LL);
  }
  v13 = 0;
  v77 = 0;
  v111 = 0;
  v14 = 1;
  v80 = 1;
  v15 = 1;
  v81 = 1;
  if ( psoSrc->iBitmapFormat - 7 <= 1 )
  {
    v16 = 2;
    v80 = 1;
    v15 = -1;
    v81 = -1;
    lDelta = v88->lDelta;
    v105 = 0;
    v77 = 1;
LABEL_18:
    lDelta = -lDelta;
    goto LABEL_19;
  }
  if ( psoSrc->pvScan0 == psoDest->pvScan0 )
  {
    v47 = v79->y;
    top = v83->top;
    if ( v79->x < v78->left )
    {
      v15 = -1;
      v14 = -1;
      v80 = -1;
      if ( v47 >= top )
      {
        v15 = 1;
      }
      v81 = v15;
      v16 = 3;
      if ( v47 >= top )
      {
        v16 = 1;
      }
    }
    else if ( v47 < top )
    {
      v15 = -1;
      v81 = -1;
      v16 = 2;
    }
    else
    {
      v16 = 0;
    }
  }
  else
  {
    v16 = 4;
  }
  v17 = psoSrc->lDelta;
  if ( v15 <= 0 )
  {
    v17 = -v17;
  }
  v105 = v17;
  lDelta = v88->lDelta;
  if ( v15 <= 0 )
  {
    goto LABEL_18;
  }
LABEL_19:
  v106 = lDelta;
  v90 = v14;
  memset_0(&v122, 0, 0x144uLL);
  if ( !v85 || (v19 = *((unsigned __int8 *)v85 + 20), !*((_BYTE *)v85 + 20)) )
  {
    v20 = *v83;
LABEL_21:
    v122 = 1;
    v123[0] = v20;
    goto LABEL_22;
  }
  v19 = (unsigned int)(v19 - 1);
  if ( !(_DWORD)v19 )
  {
    v20 = *(RECTL *)((char *)v85 + 4);
    goto LABEL_21;
  }
  if ( (_DWORD)v19 == 2 )
  {
    v13 = 1;
    XCLIPOBJ::cEnumStart(v85, 0, 0, v16, 0x14u);
  }
LABEL_22:
  v21 = Gre::Base::Globals((Gre::Base *)v19);
  v22 = v84;
  if ( !v84 )
  {
    v22 = (XLATEOBJ *)((char *)v21 + 4664);
  }
  v98 = v22;
  v101 = v80;
  v104 = v15;
  v23 = *v89;
  iBitmapFormat = psoSrc->iBitmapFormat;
  if ( !v77 )
  {
    v25 = 4 * (iBitmapFormat | (8 * v23));
    v26 = v25 + 2;
    if ( v80 >= 0 )
    {
      v26 = v25;
    }
    if ( (v22->flXlate & 1) != 0 )
    {
      ++v26;
      v27 = v111;
      if ( (psoSrc->fjBitmap & 0x20) != 0 )
      {
        v27 = 1;
      }
      v111 = v27;
    }
    hdev = (HDEV)(&SrcCopyFunctionTable)[v26];
    v94 = hdev;
    if ( v13 )
    {
      goto LABEL_54;
    }
    while ( 1 )
    {
      for ( i = 0; i < v122; ++i )
      {
        v30 = v78;
        left = v78->left;
        v32 = v123[i].left;
        if ( v32 < v78->left )
        {
          v123[i].left = left;
          v32 = left;
        }
        v33 = v30;
        right = v30->right;
        v35 = v123[i].right;
        if ( v35 > right )
        {
          v123[i].right = right;
          v35 = right;
        }
        v36 = v33->top;
        v37 = v123[i].top;
        if ( v37 < v36 )
        {
          v123[i].top = v36;
          v37 = v36;
        }
        bottom = v33->bottom;
        v39 = v123[i].bottom;
        if ( v39 > bottom )
        {
          v123[i].bottom = bottom;
          v39 = bottom;
        }
        if ( v37 < v39 && v32 < v35 )
        {
          v40 = v32 + v79->x - left;
          LODWORD(v89) = v37 + v86->y - v36;
          v41 = v35 - v32;
          v102 = v35 - v32;
          LODWORD(v84) = v39 - v37;
          v103 = v39 - v37;
          if ( v80 <= 0 )
          {
            v40 = v41 + v40 - 1;
          }
          v107 = v40;
          v108 = v40 + v90 * v41;
          if ( v80 <= 0 )
          {
            v109 = v35 - 1;
          }
          else
          {
            v109 = v32;
          }
          v110 = v37;
          v42 = psoSrc->lDelta;
          pvScan0 = (char *)psoSrc->pvScan0;
          v44 = v88->lDelta;
          v45 = (char *)v88->pvScan0;
          if ( v15 <= 0 )
          {
            v99 = &pvScan0[v42 * ((int)v84 + (int)v89 - 1)];
            v100 = &v45[v44 * (v39 - 1)];
          }
          else
          {
            v99 = &pvScan0[v42 * (int)v89];
            v100 = &v45[v37 * v44];
          }
          ((void (__fastcall *)(XLATEOBJ **))hdev)(&v98);
        }
      }
      if ( !v13 )
      {
        break;
      }
LABEL_54:
      v13 = XCLIPOBJ::bEnum(v85, 0x144u, (char *)&v122, 0LL);
    }
    return 1;
  }
  RLESrcCopy = pfnGetRLESrcCopy(iBitmapFormat, v23);
  v84 = (XLATEOBJ *)RLESrcCopy;
  if ( !RLESrcCopy )
  {
    return 0;
  }
  v54 = 1;
  v87 = 1;
  v113 = *v86;
  v112 = (unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL);
  p_top = &v83->top;
  hdev = (HDEV)&v83->top;
  v56 = v83->top + (__int64)psoSrc->sizlBitmap.cy;
  if ( (unsigned __int64)(v56 + 0x80000000LL) > 0xFFFFFFFF )
  {
    return 0;
  }
  v57 = (int)v56 - (__int64)v86->y;
  if ( (unsigned __int64)(v57 + 0x80000000LL) > 0xFFFFFFFF )
  {
    return 0;
  }
  v58 = (int)v57 - 1LL;
  if ( (unsigned __int64)(v58 + 0x80000000LL) > 0xFFFFFFFF )
  {
    return 0;
  }
  v110 = v57 - 1;
  v59 = v78;
  v109 = v78->left - v86->x;
  v119 = v109;
  v99 = (char *)psoSrc->pvScan0;
  v60 = (int)v58 * (__int64)v88->lDelta;
  if ( (unsigned __int64)(v60 + 0x80000000LL) > 0xFFFFFFFF )
  {
    return 0;
  }
  v61 = (char *)v88->pvScan0;
  if ( (int)v60 >= 0 )
  {
    v63 = &v61[(int)v60];
    if ( v63 >= v61 )
    {
      goto LABEL_78;
    }
    return 0;
  }
  v62 = (unsigned int)-(int)v60;
  if ( (unsigned __int64)v61 < v62 )
  {
    return 0;
  }
  v63 = &v61[-v62];
LABEL_78:
  v100 = v63;
  v117 = 0;
  v114.top = 0;
  if ( v13 )
  {
    goto LABEL_79;
  }
  while ( 2 )
  {
    for ( j = 0; j < v122; ++j )
    {
      v65 = v59->left;
      v66 = v123[j].left;
      if ( v66 < v59->left )
      {
        v123[j].left = v65;
        v66 = v65;
      }
      v67 = v83;
      v68 = v83->right;
      v69 = v123[j].right;
      if ( v69 > v68 )
      {
        v123[j].right = v68;
        v69 = v68;
      }
      v70 = *p_top;
      v71 = v123[j].top;
      if ( v71 < *p_top )
      {
        v123[j].top = v70;
        v71 = v70;
      }
      v72 = v67->bottom;
      v73 = v123[j].bottom;
      if ( v73 > v72 )
      {
        v123[j].bottom = v72;
        v73 = v72;
      }
      if ( v71 < v73 && v66 < v69 )
      {
        if ( v73 > v114.top )
        {
          goto LABEL_96;
        }
        if ( v71 <= v120 )
        {
          if ( !v54 )
          {
            return 1;
          }
          v99 = v115;
          v100 = v116;
          v110 = v120;
          v119 = v121;
          v117 = v118;
LABEL_96:
          v114 = v123[j];
          v54 = RLESrcCopy((struct BLTINFO *)&v98);
          v87 = v54;
          v59 = v78;
          goto LABEL_97;
        }
      }
      v59 = v78;
LABEL_97:
      RLESrcCopy = (__int64 (__fastcall *)(struct BLTINFO *))v84;
    }
    if ( v13 )
    {
LABEL_79:
      v13 = XCLIPOBJ::bEnum(v85, 0x144u, (char *)&v122, 0LL);
      RLESrcCopy = (__int64 (__fastcall *)(struct BLTINFO *))v84;
      v59 = v78;
      continue;
    }
    return 1;
  }
}
