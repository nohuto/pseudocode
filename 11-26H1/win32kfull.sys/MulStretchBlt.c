/*
 * XREFs of ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0MULTISURF@@QEAA@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ??1MULTISURF@@QEAA@XZ
 *     ?bFindSurface@MSURF@@QEAAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLoadSource@MULTISURF@@QEAAHPEAU_DISPSURF@@@Z
 *     ?bNextSurface@MSURF@@QEAAHXZ
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     ?IsMetaDevBitmapForMirroring@@YAHPEAU_SURFOBJ@@@Z
 *     ?IsMetaRedirectionBitmap@@YAHPEAU_SURFOBJ@@@Z
 *     ?MulCopyDeviceToDIB@@YAHPEAU_SURFOBJ@@PEAVSURFMEM@@PEAU_RECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vInit@MULTISURF@@AEAAXPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSetup@ECLIPOBJTMPIFNEEDED@@QEAAXHPEAVREGION@@AEAVERECTL@@H@Z
 *     __security_check_cookie
 *     EngStretchBlt
 *     OffStretchBlt
 */

__int64 __fastcall MulStretchBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        XLATEOBJ *a5,
        struct tagCOLORADJUSTMENT *a6,
        struct _POINTL *a7,
        struct _RECTL *a8,
        RECTL *a9,
        struct _POINTL *a10,
        ULONG iMode)
{
  unsigned int v11; // edi
  RECTL *v12; // r14
  struct _SURFOBJ *v13; // rsi
  struct _RECTL *v14; // r15
  HDEV hdev; // rbx
  struct _RECTL v17; // xmm0
  LONG right; // eax
  int v19; // r12d
  BOOL v20; // ebx
  struct _SURFOBJ *v21; // rcx
  __int64 *v23; // r8
  int v24; // r9d
  int cx; // eax
  __m128i v26; // xmm0
  int v27; // edx
  __int32 v28; // ebx
  LONG cy; // ecx
  int v30; // r12d
  SURFOBJ *v31; // rdx
  XLATEOBJ *v32; // r14
  struct _DISPSURF *v33; // rcx
  PVOID *p_pvScan0; // r9
  HDEV pulXlate; // rbx
  __int64 v36; // r10
  struct _CLIPOBJ *v37; // r8
  BOOL (__stdcall *v38)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // rbx
  int v39; // r9d
  RECTL *v40; // rcx
  int *v41; // rax
  int v42; // ebx
  int v43; // eax
  ULONG *v44; // r11
  ULONG v45; // r14d
  Gre::Base *v46; // rcx
  struct Gre::Base::SESSION_GLOBALS *v47; // r14
  Gre::Base *v48; // r8
  int v49; // edx
  int v50; // r9d
  ULONG iUniq; // r10d
  __int64 v52; // rax
  LONG v53; // eax
  LONG v54; // ecx
  LONG v55; // edx
  LONG v56; // r9d
  LONG v57; // r8d
  LONG left; // r10d
  LONG bottom; // eax
  Gre::Base *top; // rcx
  struct Gre::Base::SESSION_GLOBALS *v61; // rax
  struct PALETTE *v62; // rax
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-E0h]
  RECTL *prclDest; // [rsp+38h] [rbp-C8h]
  RECTL *prclSrc; // [rsp+40h] [rbp-C0h]
  POINTL *pptlMask; // [rsp+48h] [rbp-B8h]
  int Surface; // [rsp+70h] [rbp-90h]
  FLONG flXlate; // [rsp+70h] [rbp-90h]
  int v69[2]; // [rsp+78h] [rbp-88h] BYREF
  struct _SURFOBJ *v70; // [rsp+80h] [rbp-80h]
  __int64 v71; // [rsp+88h] [rbp-78h] BYREF
  char v72; // [rsp+90h] [rbp-70h]
  int v73; // [rsp+94h] [rbp-6Ch]
  __int64 v74; // [rsp+98h] [rbp-68h]
  CLIPOBJ *pco; // [rsp+A0h] [rbp-60h]
  XLATEOBJ *v76; // [rsp+A8h] [rbp-58h] BYREF
  POINTL *v77; // [rsp+B0h] [rbp-50h]
  POINTL *pptlHTOrg; // [rsp+B8h] [rbp-48h]
  COLORADJUSTMENT *pca; // [rsp+C0h] [rbp-40h]
  SURFOBJ *psoMask; // [rsp+C8h] [rbp-38h]
  __int64 v81; // [rsp+D0h] [rbp-30h] BYREF
  char v82; // [rsp+D8h] [rbp-28h]
  int v83; // [rsp+DCh] [rbp-24h]
  _DWORD v84[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v85; // [rsp+F0h] [rbp-10h]
  int v86; // [rsp+F8h] [rbp-8h]
  int v87; // [rsp+FCh] [rbp-4h]
  struct Gre::Base::SESSION_GLOBALS *v88; // [rsp+100h] [rbp+0h]
  _BYTE v89[40]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v90; // [rsp+138h] [rbp+38h]
  char v91; // [rsp+140h] [rbp+40h]
  int v92; // [rsp+144h] [rbp+44h]
  SURFOBJ *psoSrc; // [rsp+168h] [rbp+68h]
  RECTL *v94; // [rsp+170h] [rbp+70h]
  _BYTE v95[56]; // [rsp+180h] [rbp+80h] BYREF
  struct _DISPSURF *v96; // [rsp+1B8h] [rbp+B8h]
  int v97[2]; // [rsp+1C0h] [rbp+C0h]
  struct _CLIPOBJ *v98; // [rsp+1C8h] [rbp+C8h]
  int v99[2]; // [rsp+1D0h] [rbp+D0h]
  RECTL v100; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _RECTL v101; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v102; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v103[56]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v104[4]; // [rsp+248h] [rbp+148h] BYREF
  SURFOBJ *psoDest; // [rsp+268h] [rbp+168h]
  RECTL *v106; // [rsp+270h] [rbp+170h]
  int v107; // [rsp+290h] [rbp+190h]
  __int64 v108; // [rsp+2A0h] [rbp+1A0h]
  int v109; // [rsp+2A8h] [rbp+1A8h]

  v11 = 0;
  v12 = a9;
  v13 = a2;
  v14 = a8;
  hdev = a2->hdev;
  v17 = *a9;
  pca = a6;
  pptlHTOrg = a7;
  v101 = v17;
  pco = a4;
  psoMask = a3;
  v70 = a1;
  v77 = a10;
  v81 = 0LL;
  v82 = 0;
  v83 = 0;
  v88 = Gre::Base::Globals((Gre::Base *)a1);
  if ( v13->iType == 1 && hdev && ((_DWORD)hdev[10] & 0x20000) != 0 )
  {
    if ( !(unsigned int)MulCopyDeviceToDIB(v13, (struct SURFMEM *)&v81, &v101) )
    {
      goto LABEL_8;
    }
    if ( !v81 )
    {
LABEL_71:
      v11 = 1;
      goto LABEL_8;
    }
    v12 = &v101;
    v13 = (struct _SURFOBJ *)((v81 + 24) & -(__int64)(v81 != 0));
  }
  right = a8->right;
  v102 = 0LL;
  v71 = 0LL;
  v72 = 0;
  v73 = 0;
  if ( a8->left < right && a8->top < a8->bottom || IsMetaRedirectionBitmap(a1) )
  {
    goto LABEL_4;
  }
  cx = v13->sizlBitmap.cx;
  v26 = *(__m128i *)v12;
  v84[3] = 0;
  v87 = 0;
  v100 = (RECTL)v26;
  v27 = v26.m128i_i32[2];
  v28 = v26.m128i_i32[1];
  cy = v26.m128i_i32[3];
  v30 = _mm_cvtsi128_si32(v26);
  if ( v30 < 0 )
  {
    v30 = 0;
  }
  if ( v26.m128i_i32[2] > cx )
  {
    v27 = cx;
  }
  if ( v26.m128i_i32[1] < 0 )
  {
    v28 = 0;
  }
  if ( v26.m128i_i32[3] > v13->sizlBitmap.cy )
  {
    cy = v13->sizlBitmap.cy;
  }
  if ( v27 <= v30 || cy <= v28 )
  {
    SURFMEM::~SURFMEM((__int64)&v71);
    goto LABEL_71;
  }
  v84[1] = v27 - v30;
  v84[2] = cy - v28;
  if ( v23 )
  {
    v85 = *v23;
  }
  else
  {
    v85 = 0LL;
  }
  LODWORD(pptlMask) = 0;
  LODWORD(prclSrc) = v24;
  v84[0] = v13->iBitmapFormat;
  LODWORD(prclDest) = 0;
  v86 = (__int64)v13[1].hsurf & 0x40000;
  LODWORD(pxlo) = 0;
  SURFMEM::bCreateDIB(
    (__int64)&v71,
    (__int64)v84,
    0LL,
    0LL,
    (__int64)pxlo,
    0LL,
    0LL,
    (__int64)prclDest,
    (__int64)prclSrc,
    (__int64)pptlMask);
  if ( !v71 )
  {
    goto LABEL_82;
  }
  v53 = v101.left - v30;
  v54 = v101.right - v30;
  v55 = v101.top - v28;
  v56 = a8->right;
  v57 = v101.bottom - v28;
  left = a8->left;
  v101.left -= v30;
  v101.right -= v30;
  v101.top -= v28;
  v101.bottom -= v28;
  if ( left < v56 )
  {
    LODWORD(v102) = left;
    DWORD2(v102) = v56;
    v100.left = v53;
    v100.right = v54;
  }
  else
  {
    LODWORD(v102) = v56;
    DWORD2(v102) = left;
    v100.left = v54;
    v100.right = v53;
  }
  bottom = a8->bottom;
  top = (Gre::Base *)(unsigned int)a8->top;
  if ( (int)top < bottom )
  {
    DWORD1(v102) = a8->top;
    HIDWORD(v102) = bottom;
    v100.top = v55;
    v100.bottom = v57;
  }
  else
  {
    DWORD1(v102) = a8->bottom;
    HIDWORD(v102) = (_DWORD)top;
    v100.top = v57;
    v100.bottom = v55;
  }
  v61 = Gre::Base::Globals(top);
  if ( !EngStretchBlt(
          (SURFOBJ *)((v71 + 24) & -(__int64)(v71 != 0)),
          v13,
          0LL,
          0LL,
          (XLATEOBJ *)((char *)v61 + 4664),
          0LL,
          0LL,
          &v100,
          v12,
          0LL,
          3u) )
  {
LABEL_82:
    SURFMEM::~SURFMEM((__int64)&v71);
    goto LABEL_8;
  }
  v12 = &v101;
  v14 = (struct _RECTL *)&v102;
  v13 = (struct _SURFOBJ *)((v71 + 24) & -(__int64)(v71 != 0));
LABEL_4:
  v19 = 1;
  v20 = IsMetaDevBitmapForMirroring(v70);
  Surface = MSURF::bFindSurface((MSURF *)v95, v21, pco, v14);
  v90 = 0LL;
  v91 = 0;
  v92 = 0;
  MULTISURF::vInit((MULTISURF *)v89, v13, v12);
  if ( v20 )
  {
    MULTISURF::MULTISURF((MULTISURF *)v103, v70, v14);
    v19 = EngStretchBlt(psoDest, psoSrc, psoMask, pco, a5, pca, pptlHTOrg, v106, v94, v77, iMode);
    MULTISURF::~MULTISURF((MULTISURF *)v103);
  }
  if ( Surface )
  {
    while ( 1 )
    {
      v74 = *(_QWORD *)v97;
      v76 = 0LL;
      if ( (unsigned int)MULTISURF::bLoadSource((MULTISURF *)v89, (HDEV *)v96) )
      {
        break;
      }
LABEL_59:
      v42 = 1;
LABEL_42:
      v43 = 0;
      if ( !v42 )
      {
        v43 = v19;
      }
      v19 = v43;
      EXLATEOBJ::vAltUnlock((Gre::Base **)&v76);
      if ( !(unsigned int)MSURF::bNextSurface((MSURF *)v95) )
      {
        goto LABEL_7;
      }
    }
    v31 = psoSrc;
    v32 = a5;
    v33 = v96;
    p_pvScan0 = &psoSrc[-1].pvScan0;
    pulXlate = psoSrc[1].hdev;
    *(_QWORD *)v69 = (char *)psoSrc - 24;
    if ( !*((_DWORD *)v96 + 6) )
    {
      goto LABEL_29;
    }
    v46 = (Gre::Base *)*((_QWORD *)v96 + 6);
    v47 = v88;
    v48 = (Gre::Base *)*((_QWORD *)v88 + 484);
    if ( (*((_DWORD *)v46 + 539) & 0x100) != 0 )
    {
      v62 = DrvRealizeHalftonePalette(v46, 0);
      v31 = psoSrc;
      v48 = v62;
      p_pvScan0 = *(PVOID **)v69;
    }
    if ( !pulXlate )
    {
      if ( !a5 )
      {
        goto LABEL_95;
      }
      if ( a5[1].pulXlate )
      {
        pulXlate = (HDEV)a5[1].pulXlate;
        v49 = 0;
LABEL_86:
        if ( ((_DWORD)pulXlate[6] & 0x800) != 0 )
        {
          v49 = 0x4000;
          if ( v48 == *((Gre::Base **)v47 + 484) )
          {
            v49 = 0x2000;
          }
        }
LABEL_65:
        if ( a5 )
        {
          v50 = *(_DWORD *)&a5[1].iSrcType;
          iUniq = a5[1].iUniq;
          flXlate = a5[1].flXlate;
        }
        else
        {
          flXlate = 0;
          v50 = 0;
          iUniq = 0;
        }
        v52 = *((_QWORD *)v47 + 484);
        if ( a5 )
        {
          v44 = a5[2].pulXlate;
          v45 = a5[3].iUniq;
        }
        else
        {
          v44 = 0LL;
          v45 = 0;
        }
        if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                             (Gre::Base *)&v76,
                             (__int64)v44,
                             v45,
                             (__int64)pulXlate,
                             *(_QWORD *)(v74 + 104),
                             v52,
                             v48,
                             flXlate,
                             v50,
                             iUniq,
                             v49) )
        {
          v32 = v76;
          v33 = v96;
          v31 = psoSrc;
          p_pvScan0 = *(PVOID **)v69;
LABEL_29:
          v36 = *(_QWORD *)v97;
          v37 = v98;
          v104[3] = 0LL;
          LODWORD(psoDest) = 0;
          v107 = 1;
          v108 = 0LL;
          v104[0] = 0LL;
          v109 = 0;
          if ( (*(_DWORD *)(*(_QWORD *)v97 + 88LL) & 2) != 0 )
          {
            v38 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(*((_QWORD *)v33 + 7) + 2840LL);
          }
          else
          {
            v38 = EngStretchBlt;
          }
          if ( v31->iType == 1 && p_pvScan0[6] != *(PVOID *)(v74 + 24) )
          {
            v38 = EngStretchBlt;
          }
          v39 = iMode;
          if ( iMode == 4 && (*(_BYTE *)(*(_QWORD *)(v74 + 24) + 1808LL) & 0x10) == 0 )
          {
            v38 = EngStretchBlt;
          }
          v40 = v94;
          if ( v94->left < 0 || v94->top < 0 || v94->right > v31->sizlBitmap.cx || v94->bottom > v31->sizlBitmap.cy )
          {
            v38 = EngStretchBlt;
          }
          else if ( v38 != EngStretchBlt )
          {
            goto LABEL_38;
          }
          if ( iMode == 4 && pco && pco->iDComplexity )
          {
            v41 = *(int **)v99;
            if ( **(_DWORD **)v99 || *(_DWORD *)(*(_QWORD *)v99 + 4LL) )
            {
              ECLIPOBJTMPIFNEEDED::vSetup(
                (ECLIPOBJTMPIFNEEDED *)v103,
                1,
                *(struct REGION **)&v98[2].rclBounds.top,
                (struct ERECTL *)&v98->rclBounds,
                1u);
              if ( v104[0] )
              {
                v36 = *(_QWORD *)v97;
                v37 = (struct _CLIPOBJ *)v103;
                v40 = v94;
                v31 = psoSrc;
                v39 = iMode;
                goto LABEL_38;
              }
              v42 = 1;
LABEL_40:
              if ( v109 )
              {
                RGNOBJ::vDeleteRGNOBJ((__int64)v104);
              }
              goto LABEL_42;
            }
          }
          else
          {
LABEL_38:
            v41 = *(int **)v99;
          }
          *(_QWORD *)v69 = 0LL;
          v19 &= OffStretchBlt(
                   (__int64 (__fastcall *)(__int64, __int64, __int64, struct _CLIPOBJ *, __int64, __int64, __int64 *, _DWORD *, _DWORD *, __int64, int))v38,
                   v41,
                   v36,
                   v69,
                   (__int64)v31,
                   (__int64)psoMask,
                   v37,
                   (__int64)v32,
                   (__int64)pca,
                   (__int64 *)pptlHTOrg,
                   v14,
                   v40,
                   (__int64)v77,
                   v39);
          v42 = 0;
          goto LABEL_40;
        }
        goto LABEL_59;
      }
      if ( (a5->flXlate & 1) != 0 )
      {
LABEL_95:
        if ( v31 == v13 )
        {
          pulXlate = v70[1].hdev;
        }
      }
      else
      {
        v48 = *(Gre::Base **)&a5[2].iSrcType;
        if ( !v48 )
        {
          v42 = 1;
          goto LABEL_42;
        }
        if ( *((_DWORD *)p_pvScan0 + 24) == v70->iBitmapFormat )
        {
          pulXlate = v70[1].hdev;
        }
      }
    }
    v49 = 0;
    if ( !pulXlate )
    {
      goto LABEL_65;
    }
    goto LABEL_86;
  }
LABEL_7:
  MULTISURF::~MULTISURF((MULTISURF *)v89);
  SURFMEM::~SURFMEM((__int64)&v71);
  v11 = v19;
LABEL_8:
  SURFMEM::~SURFMEM((__int64)&v81);
  return v11;
}
