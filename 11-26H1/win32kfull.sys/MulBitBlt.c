/*
 * XREFs of ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     ?MulCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?MulCopyDeviceToDIB@@YAHPEAU_SURFOBJ@@PEAVSURFMEM@@PEAU_RECTL@@@Z
 * Callees:
 *     ??0MULTISURF@@QEAA@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ??1MULTISURF@@QEAA@XZ
 *     ?bBitBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bBitBltScreenToScreen@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bFindSurface@MSURF@@QEAAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLoadSourceNotMetaDEVBITMAP@MULTISURF@@AEAAHPEAUHDEV__@@@Z
 *     ?bMultiBrush@RBRUSH@@QEAAHHH@Z
 *     ?bNextSurface@MSURF@@QEAAHXZ
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     ?IsMetaDevBitmapForMirroring@@YAHPEAU_SURFOBJ@@@Z
 *     ?LoadElement@MULTIBRUSH@@QEAAXPEAU_DISPSURF@@PEAVSURFACE@@@Z
 *     ?StoreElement@MULTIBRUSH@@QEAAXJ@Z
 *     ?vRestore@MSURF@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     BRUSHOBJ_pvGetRbrush
 *     EngBitBlt
 *     memset_0
 */

__int64 __fastcall MulBitBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        XLATEOBJ *pxlo,
        struct _RECTL *a6,
        struct _POINTL *a7,
        struct _POINTL *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        ROP4 rop4)
{
  USHORT iType; // di
  int hsurf_high; // eax
  char v16; // bl
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  struct _RECTL *v18; // r8
  USHORT v20; // ax
  DHPDEV dhpdev; // rsi
  int Surface; // eax
  char v23; // di
  __int64 v24; // rdx
  int v25; // r14d
  int v26; // ecx
  int v27; // r13d
  unsigned __int64 v28; // rbx
  LONG y; // ecx
  DHPDEV v30; // rax
  unsigned int v31; // esi
  struct _DISPSURF *v32; // r9
  SURFOBJ *v33; // rsi
  struct _RECTL *v34; // rbx
  struct _RECTL *v35; // r14
  int v36; // r8d
  __int64 v37; // r10
  _DWORD *p_iUniq; // rdx
  BOOL (__stdcall *v39)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r13
  struct _CLIPOBJ *v40; // rdi
  SURFOBJ *v41; // r11
  unsigned int v42; // r14d
  unsigned int v43; // esi
  int v44; // eax
  Gre::Base *v45; // rcx
  int v46; // r13d
  int v47; // esi
  int v48; // r14d
  int top; // eax
  int v50; // eax
  POINTL *v51; // rdi
  BOOL (__stdcall *v52)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rsi
  int v53; // r13d
  int v54; // r8d
  LONG v55; // eax
  CLIPOBJ **p_pco; // rax
  _DWORD *v57; // rdx
  _DWORD *Rbrush; // rax
  _DWORD *v59; // rdi
  int SourceNotMetaDEVBITMAP; // eax
  __int64 v61; // rdx
  int v62; // r9d
  struct Gre::Base::SESSION_GLOBALS *v63; // r11
  __int64 v64; // r14
  HDEV hdev; // rdi
  Gre::Base *v66; // rdx
  struct PALETTE *v67; // rax
  int v68; // r8d
  ULONG v69; // ebx
  FLONG flXlate; // esi
  int v71; // r9d
  ULONG iUniq; // r10d
  __int64 v73; // rax
  ULONG *pulXlate; // r11
  int inited; // eax
  char v76; // [rsp+60h] [rbp-A0h]
  struct _RECTL *v77; // [rsp+68h] [rbp-98h] BYREF
  int v78; // [rsp+70h] [rbp-90h]
  __int64 v79; // [rsp+78h] [rbp-88h]
  struct _RECTL *v80; // [rsp+80h] [rbp-80h]
  POINTL *pptlBrush; // [rsp+88h] [rbp-78h]
  BRUSHOBJ *pbo; // [rsp+90h] [rbp-70h]
  CLIPOBJ *pco; // [rsp+98h] [rbp-68h] BYREF
  POINTL *pptlMask; // [rsp+A0h] [rbp-60h]
  SURFOBJ *psoMask; // [rsp+A8h] [rbp-58h]
  struct _POINTL *v86; // [rsp+B0h] [rbp-50h] BYREF
  struct _SURFOBJ *v87; // [rsp+B8h] [rbp-48h]
  __int64 v88; // [rsp+C0h] [rbp-40h] BYREF
  struct _CLIPOBJ *v89; // [rsp+C8h] [rbp-38h]
  SURFOBJ *v90; // [rsp+D0h] [rbp-30h]
  struct Gre::Base::SESSION_GLOBALS *v91; // [rsp+D8h] [rbp-28h]
  int v92; // [rsp+E0h] [rbp-20h] BYREF
  int v93; // [rsp+E4h] [rbp-1Ch]
  unsigned __int64 v94; // [rsp+E8h] [rbp-18h]
  __int64 v95; // [rsp+F0h] [rbp-10h]
  __int64 v96; // [rsp+F8h] [rbp-8h]
  _DWORD *v97; // [rsp+100h] [rbp+0h]
  __int64 v98; // [rsp+108h] [rbp+8h]
  __int64 v99; // [rsp+110h] [rbp+10h]
  struct _RECTL v100; // [rsp+118h] [rbp+18h] BYREF
  PVOID *p_pvScan0; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v102[4]; // [rsp+138h] [rbp+38h] BYREF
  struct _RECTL *v103; // [rsp+148h] [rbp+48h]
  DHSURF dhsurf; // [rsp+150h] [rbp+50h]
  __int64 v105; // [rsp+158h] [rbp+58h] BYREF
  char v106; // [rsp+160h] [rbp+60h]
  int v107; // [rsp+164h] [rbp+64h]
  int v108; // [rsp+178h] [rbp+78h]
  int hsurf; // [rsp+17Ch] [rbp+7Ch]
  __int64 v110; // [rsp+180h] [rbp+80h]
  SURFOBJ *psoSrc; // [rsp+188h] [rbp+88h]
  POINTL *pptlSrc; // [rsp+190h] [rbp+90h]
  _BYTE v113[56]; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _DISPSURF *v114; // [rsp+1D8h] [rbp+D8h]
  __int64 v115; // [rsp+1E0h] [rbp+E0h]
  struct _CLIPOBJ *v116; // [rsp+1E8h] [rbp+E8h]
  unsigned int *v117; // [rsp+1F0h] [rbp+F0h]
  _BYTE v118[88]; // [rsp+200h] [rbp+100h] BYREF
  SURFOBJ *psoTrg; // [rsp+258h] [rbp+158h]
  RECTL *prclTrg; // [rsp+260h] [rbp+160h]
  _DWORD v121[4]; // [rsp+270h] [rbp+170h] BYREF
  _DWORD v122[4]; // [rsp+280h] [rbp+180h] BYREF

  pbo = a9;
  pptlBrush = a10;
  v77 = a6;
  psoMask = a3;
  v87 = a1;
  pptlMask = a8;
  pco = a4;
  v86 = a7;
  memset_0(v113, 0, 0x60uLL);
  iType = a1->iType;
  if ( iType != 3 || (hsurf_high = HIDWORD(a1[1].hsurf), LODWORD(v79) = 1, (hsurf_high & 9) != 0) )
  {
    LODWORD(v79) = 0;
  }
  if ( !a2 || (v16 = 1, a2->iType != 1) )
  {
    v16 = 0;
  }
  v100 = *v77;
  v17 = Gre::Base::Globals((Gre::Base *)1);
  v18 = 0LL;
  v91 = v17;
  if ( v16 )
  {
    if ( iType == 1 )
    {
      return bBitBltScreenToScreen(a1, psoMask, a4, pxlo, &v100, a7, pptlMask, pbo, pptlBrush, rop4);
    }
    else
    {
      return bBitBltFromScreen(a1, a2, psoMask, a4, pxlo, &v100, a7, pptlMask, pbo, pptlBrush, rop4);
    }
  }
  v20 = a1->iType;
  dhpdev = a1->dhpdev;
  v78 = 1;
  LOWORD(v80) = v20;
  if ( v20 && (Surface = MSURF::bFindSurface((MSURF *)v113, a1, a4, v77), v18 = 0LL, Surface) )
  {
    v23 = 1;
    v24 = *((_QWORD *)dhpdev + 6);
    v25 = *((_DWORD *)dhpdev + 4);
    v26 = ((unsigned __int16)rop4 ^ (unsigned __int16)(rop4 >> 4)) & 0xF0F;
  }
  else
  {
    v23 = 0;
    v26 = 0;
    v24 = 0LL;
    dhpdev = 0LL;
    v25 = 0;
  }
  v76 = v23;
  v96 = 0LL;
  v27 = 1;
  v92 = 1;
  v28 = (unsigned __int64)pbo & -(__int64)(v23 != 0);
  v94 = v28;
  if ( v24 )
  {
    v95 = v24 - 24;
  }
  else
  {
    v95 = 0LL;
  }
  v97 = 0LL;
  v93 = -1;
  v98 = -1LL;
  if ( v28 )
  {
    v57 = *(_DWORD **)(((unsigned __int64)pbo & -(__int64)(v23 != 0)) + 8);
    v97 = v57;
    if ( v26 && *(_DWORD *)v28 == -1 )
    {
      v96 = *(_QWORD *)(((unsigned __int64)pbo & -(__int64)(v23 != 0)) + 0x58);
      if ( !v57 )
      {
        Rbrush = BRUSHOBJ_pvGetRbrush((BRUSHOBJ *)((unsigned __int64)pbo & -(__int64)(v23 != 0)));
        v18 = 0LL;
        *(_QWORD *)(((unsigned __int64)pbo & -(__int64)(v23 != 0)) + 8) = Rbrush;
        v97 = Rbrush;
        v59 = Rbrush;
        if ( Rbrush )
        {
          memset_0(Rbrush, 0, 16 * v25 + 8);
          *v59 = *((_DWORD *)dhpdev + 4);
          RBRUSH::bMultiBrush((RBRUSH *)(*(_QWORD *)(v28 + 8) - 16LL), 1u, 0);
          v18 = 0LL;
        }
        else
        {
          v27 = 0;
          v92 = 0;
        }
        v23 = v76;
      }
    }
    else
    {
      v93 = *(_DWORD *)v28;
    }
  }
  v105 = 0LL;
  v106 = 0;
  v107 = 0;
  v108 = 0;
  v110 = 0LL;
  if ( a2 )
  {
    psoSrc = a2;
    pptlSrc = (POINTL *)v102;
    y = v86->y;
    v102[0] = v86->x;
    v102[1] = y;
    v102[2] = v100.right + v102[0] - v100.left;
    v30 = a2->dhpdev;
    v102[3] = v100.bottom + y - v100.top;
    v103 = (struct _RECTL *)v30;
    if ( v30 )
    {
      p_pvScan0 = &a2[-1].pvScan0;
      dhsurf = a2->dhsurf;
      hsurf = (int)a2[1].hsurf;
      if ( IsMetaDevBitmapForMirroring(a2) && ((_DWORD)a2->hdev[10] & 0x20000) != 0 )
      {
        v110 = v61;
        v108 = v62;
        a2->iType = (unsigned __int16)v18;
        a2->dhsurf = (DHSURF)v18;
        a2->dhpdev = (DHPDEV)v18;
        LODWORD(a2[1].hsurf) = (_DWORD)v18;
      }
      else if ( a2->iType != (_WORD)v18 || (a2->fjBitmap & 0x20) != 0 )
      {
        v108 = 2;
      }
    }
  }
  else
  {
    psoSrc = 0LL;
    pptlSrc = (POINTL *)v102;
    v103 = 0LL;
  }
  if ( (_DWORD)v79 != (_DWORD)v18 || (_WORD)v80 == (_WORD)v18 )
  {
    MULTISURF::MULTISURF((MULTISURF *)v118, v87, v77);
    v78 = EngBitBlt(psoTrg, psoSrc, psoMask, pco, pxlo, prclTrg, pptlSrc, pptlMask, pbo, pptlBrush, rop4);
    v31 = v78;
    MULTISURF::~MULTISURF((MULTISURF *)v118);
    v18 = 0LL;
  }
  else
  {
    v31 = v78;
  }
  if ( v23 )
  {
    if ( !v27 )
    {
      MSURF::vRestore((MSURF *)v113);
      MULTISURF::~MULTISURF((MULTISURF *)&p_pvScan0);
      return 0LL;
    }
    while ( 1 )
    {
      if ( v103 == v18 )
      {
        goto LABEL_25;
      }
      if ( !v110 )
      {
        break;
      }
      v32 = v114;
      psoSrc = *(SURFOBJ **)(*(_QWORD *)(v110 + 8) + 8LL * *((unsigned int *)v114 + 4));
      if ( !psoSrc )
      {
        psoSrc = (SURFOBJ *)(p_pvScan0 + 3);
      }
LABEL_26:
      v33 = psoSrc;
      v34 = v18;
      v77 = v18;
      v35 = (struct _RECTL *)pxlo;
      v80 = (struct _RECTL *)pxlo;
      if ( !psoSrc )
      {
        goto LABEL_29;
      }
      v36 = *((_DWORD *)v32 + 6);
      v80 = (struct _RECTL *)pxlo;
      if ( !v36 )
      {
        v18 = 0LL;
LABEL_29:
        if ( rop4 == 52428 )
        {
          v37 = v115;
          p_iUniq = pptlSrc;
          v89 = (struct _CLIPOBJ *)pptlSrc;
          v79 = v115;
          if ( (*(_DWORD *)(v115 + 88) & 0x400) != 0 )
          {
            v39 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*((_QWORD *)v32 + 7) + 2832LL);
          }
          else
          {
            v39 = EngCopyBits;
          }
          v40 = v116;
          v41 = psoSrc;
          v90 = psoSrc;
          v42 = *v117;
          v43 = v117[1];
          if ( v116 )
          {
            v77 = v18;
            if ( v42 || v43 )
            {
              v116->rclBounds.left += v42;
              v40->rclBounds.right += v42;
              v40->rclBounds.top += v43;
              v40->rclBounds.bottom += v43;
              if ( v40->iDComplexity != (_BYTE)v18 )
              {
                v77 = (struct _RECTL *)__PAIR64__(v43, v42);
                RGNOBJ::bOffset((__int64)&v40[2].rclBounds.top, (__int64)&v77);
                v37 = v79;
                v18 = 0LL;
                p_iUniq = &v89->iUniq;
                v41 = v90;
              }
            }
          }
          LODWORD(v86) = *p_iUniq;
          v44 = p_iUniq[1];
          v121[0] = v42 + v100.left;
          HIDWORD(v86) = v44;
          v121[2] = v42 + v100.right;
          v121[1] = v43 + v100.top;
          v45 = (Gre::Base *)(v43 + v100.bottom);
          v121[3] = v43 + v100.bottom;
          if ( v39 )
          {
            v46 = ((__int64 (__fastcall *)(__int64, SURFOBJ *, struct _CLIPOBJ *, struct _RECTL *, _DWORD *, struct _POINTL **))v39)(
                    v37,
                    v41,
                    v40,
                    v80,
                    v121,
                    &v86);
            v18 = 0LL;
          }
          else
          {
            v46 = (int)v18;
          }
          if ( v40 )
          {
            v47 = -v43;
            v77 = v18;
            v48 = -v42;
            if ( v48 || v47 )
            {
              v40->rclBounds.left += v48;
              v40->rclBounds.right += v48;
              v40->rclBounds.top += v47;
              v40->rclBounds.bottom += v47;
              if ( v40->iDComplexity != (_BYTE)v18 )
              {
                v77 = (struct _RECTL *)__PAIR64__(v47, v48);
                RGNOBJ::bOffset((__int64)&v40[2].rclBounds.top, (__int64)&v77);
              }
            }
          }
        }
        else
        {
          MULTIBRUSH::LoadElement((MULTIBRUSH *)&v92, v32, (struct SURFACE *)(v115 - 24));
          v51 = pptlSrc;
          v99 = v115;
          if ( (*(_DWORD *)(v115 + 88) & 1) != 0 )
          {
            v52 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)v114 + 7) + 2824LL);
          }
          else
          {
            v52 = EngBitBlt;
          }
          v77 = (struct _RECTL *)psoSrc;
          v89 = v116;
          v54 = v117[1];
          LODWORD(v80) = *v117;
          v53 = (int)v80;
          LODWORD(v79) = v54;
          CLIPOBJ_vOffset(v116, (int)v80, v54);
          v88 = 0LL;
          v122[0] = v53 + v100.left;
          v122[2] = v53 + v100.right;
          v122[1] = v79 + v100.top;
          v122[3] = v79 + v100.bottom;
          if ( v51 )
          {
            LODWORD(v88) = v51->x;
            v55 = v51->y;
            v51 = (POINTL *)&v88;
            HIDWORD(v88) = v55;
          }
          pco = 0LL;
          if ( pptlBrush )
          {
            p_pco = &pco;
            LODWORD(pco) = v53 + pptlBrush->x;
            HIDWORD(pco) = v79 + pptlBrush->y;
          }
          else
          {
            p_pco = 0LL;
          }
          v46 = ((__int64 (__fastcall *)(__int64, struct _RECTL *, SURFOBJ *, struct _CLIPOBJ *, struct _RECTL *, _DWORD *, POINTL *, POINTL *, BRUSHOBJ *, CLIPOBJ **, ROP4))v52)(
                  v99,
                  v77,
                  psoMask,
                  v89,
                  v35,
                  v122,
                  v51,
                  pptlMask,
                  pbo,
                  p_pco,
                  rop4);
          CLIPOBJ_vOffset(v89, -(int)v80, -(int)v79);
          MULTIBRUSH::StoreElement((MULTIBRUSH *)&v92, *((_DWORD *)v114 + 4));
        }
        v31 = v46 & v78;
        v78 &= v46;
        goto LABEL_41;
      }
      v45 = (Gre::Base *)*((_QWORD *)v32 + 6);
      v63 = v91;
      v64 = v115;
      hdev = psoSrc[1].hdev;
      v66 = (Gre::Base *)*((_QWORD *)v91 + 484);
      if ( (*((_DWORD *)v45 + 539) & 0x100) != 0 )
      {
        v67 = DrvRealizeHalftonePalette(v45, 0);
        v63 = v91;
        v66 = v67;
LABEL_90:
        v68 = 0;
        goto LABEL_91;
      }
      if ( v36 <= 0 )
      {
        goto LABEL_90;
      }
      v68 = 0;
      if ( pxlo && *(_QWORD *)&pxlo[2].iSrcType )
      {
        v66 = *(Gre::Base **)&pxlo[2].iSrcType;
      }
LABEL_91:
      if ( hdev )
      {
        goto LABEL_106;
      }
      if ( !pxlo )
      {
        goto LABEL_104;
      }
      if ( !pxlo[1].pulXlate )
      {
        if ( (pxlo->flXlate & 1) != 0 )
        {
LABEL_104:
          if ( psoSrc == a2 )
          {
            hdev = v87[1].hdev;
          }
        }
        else
        {
          v66 = *(Gre::Base **)&pxlo[2].iSrcType;
          if ( !v66 )
          {
            goto LABEL_77;
          }
          if ( v33->iBitmapFormat == v87->iBitmapFormat )
          {
            hdev = v87[1].hdev;
          }
        }
LABEL_106:
        v69 = 0;
        if ( !hdev )
        {
          goto LABEL_110;
        }
        goto LABEL_107;
      }
      hdev = (HDEV)pxlo[1].pulXlate;
      v69 = 0;
LABEL_107:
      if ( ((_DWORD)hdev[6] & 0x800) != 0 )
      {
        v68 = 0x4000;
        if ( v66 == *((Gre::Base **)v63 + 484) )
        {
          v68 = 0x2000;
        }
      }
LABEL_110:
      if ( pxlo )
      {
        flXlate = pxlo[1].flXlate;
        v71 = *(_DWORD *)&pxlo[1].iSrcType;
        iUniq = pxlo[1].iUniq;
      }
      else
      {
        flXlate = 0;
        v71 = 0;
        iUniq = 0;
      }
      v73 = *((_QWORD *)v63 + 484);
      if ( pxlo )
      {
        pulXlate = pxlo[2].pulXlate;
        v69 = pxlo[3].iUniq;
      }
      else
      {
        pulXlate = 0LL;
      }
      inited = EXLATEOBJ::bInitXlateObj(
                 (Gre::Base *)&v77,
                 (__int64)pulXlate,
                 v69,
                 (__int64)hdev,
                 *(_QWORD *)(v64 + 104),
                 v73,
                 v66,
                 flXlate,
                 v71,
                 iUniq,
                 v68);
      v34 = v77;
      v18 = 0LL;
      if ( inited )
      {
        v32 = v114;
        v35 = v77;
        v80 = v77;
        goto LABEL_29;
      }
LABEL_77:
      v31 = 0;
      v78 = 0;
LABEL_41:
      if ( v34 )
      {
        top = v34[2].top;
        if ( top >= 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals(v45) + 8 * v34[2].top + 1100);
        }
        else if ( top == -1 )
        {
          FreeThreadBufferWithTag((__int64)v34);
        }
      }
      v50 = MSURF::bNextSurface((MSURF *)v113);
      v18 = 0LL;
      if ( !v50 )
      {
        goto LABEL_46;
      }
    }
    SourceNotMetaDEVBITMAP = MULTISURF::bLoadSourceNotMetaDEVBITMAP((MULTISURF *)&p_pvScan0, *((HDEV *)v114 + 6));
    v18 = 0LL;
    if ( !SourceNotMetaDEVBITMAP )
    {
      v34 = 0LL;
      goto LABEL_77;
    }
LABEL_25:
    v32 = v114;
    goto LABEL_26;
  }
LABEL_46:
  if ( (v108 & 1) != 0 )
  {
    if ( (struct _RECTL *)v110 != v18 )
    {
      *((_WORD *)p_pvScan0 + 50) = 3;
    }
    p_pvScan0[5] = v103;
    p_pvScan0[3] = dhsurf;
    *((_DWORD *)p_pvScan0 + 28) = hsurf;
  }
  SURFMEM::~SURFMEM((__int64)&v105);
  return v31;
}
