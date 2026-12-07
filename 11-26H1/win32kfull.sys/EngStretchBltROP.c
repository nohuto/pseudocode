/*
 * XREFs of EngStretchBltROP
 * Callers:
 *     ?RedirStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     ?SpStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     NtGdiEngStretchBltROP
 * Callees:
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngStretchBlt
 */

BOOL __stdcall EngStretchBltROP(
        SURFOBJ *psoDest,
        SURFOBJ *psoSrc,
        SURFOBJ *psoMask,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        COLORADJUSTMENT *pca,
        POINTL *pptlHTOrg,
        RECTL *prclDest,
        RECTL *prclSrc,
        POINTL *pptlMask,
        ULONG iMode,
        BRUSHOBJ *pbo,
        DWORD rop4)
{
  SURFACE *v14; // rsi
  SURFOBJ *v15; // rbx
  __int64 p_cy; // r10
  __int64 p_sizlBitmap; // r9
  __int64 p_iType; // r11
  __int64 p_hdev; // rax
  ULONG v20; // eax
  LONG right; // r9d
  int v22; // r12d
  LONG left; // eax
  LONG top; // eax
  LONG v25; // r11d
  LONG bottom; // r10d
  int v27; // edx
  int v28; // edx
  int v29; // eax
  LONG v30; // ecx
  LONG v31; // edx
  int v32; // eax
  int (*v33)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  _DWORD *v35; // rax
  __int64 v36; // rcx
  BOOL (__stdcall *v37)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // rsi
  SURFOBJ *v38; // r15
  LONG v39; // ecx
  LONG v40; // edx
  bool v41; // cc
  __int64 v42; // rax
  LONG v43; // r9d
  LONG v44; // r10d
  int v45; // eax
  LONG x; // edx
  LONG y; // r8d
  LONG v48; // ecx
  XLATEOBJ *v49; // [rsp+20h] [rbp-E0h]
  RECTL *v50; // [rsp+38h] [rbp-C8h]
  RECTL *v51; // [rsp+40h] [rbp-C0h]
  POINTL *v52; // [rsp+48h] [rbp-B8h]
  int v53; // [rsp+64h] [rbp-9Ch]
  POINTL v54; // [rsp+68h] [rbp-98h] BYREF
  LONG v55; // [rsp+70h] [rbp-90h]
  ULONG v56; // [rsp+74h] [rbp-8Ch]
  SURFOBJ *v57; // [rsp+78h] [rbp-88h]
  int v58; // [rsp+80h] [rbp-80h]
  SURFOBJ *psoSrca; // [rsp+88h] [rbp-78h]
  __int64 v60; // [rsp+90h] [rbp-70h] BYREF
  char v61; // [rsp+98h] [rbp-68h]
  int v62; // [rsp+9Ch] [rbp-64h]
  __int128 v63; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v64; // [rsp+B0h] [rbp-50h]
  __int64 p_iBitmapFormat; // [rsp+C0h] [rbp-40h]
  __int64 p_hsurf; // [rsp+C8h] [rbp-38h]
  POINTL *v67; // [rsp+D0h] [rbp-30h]
  POINTL *v68; // [rsp+D8h] [rbp-28h]
  XLATEOBJ *v69; // [rsp+E0h] [rbp-20h]
  CLIPOBJ *v70; // [rsp+E8h] [rbp-18h]
  BRUSHOBJ *v71; // [rsp+F0h] [rbp-10h]
  RECTL v72; // [rsp+F8h] [rbp-8h] BYREF
  RECTL v73; // [rsp+108h] [rbp+8h] BYREF
  RECTL v74; // [rsp+118h] [rbp+18h] BYREF

  v67 = pptlMask;
  v69 = pxlo;
  v54 = (POINTL)pca;
  v68 = pptlHTOrg;
  v71 = pbo;
  v57 = psoDest;
  v70 = pco;
  psoSrca = psoMask;
  v14 = (SURFACE *)((unsigned __int64)&psoDest[-1].pvScan0 & -(__int64)(psoDest != 0LL));
  v15 = 0LL;
  if ( psoSrc )
  {
    p_iBitmapFormat = (__int64)&psoSrc->iBitmapFormat;
    p_cy = (__int64)&psoSrc->sizlBitmap.cy;
    p_hsurf = (__int64)&psoSrc[1].hsurf;
    p_sizlBitmap = (__int64)&psoSrc->sizlBitmap;
    p_iType = (__int64)&psoSrc->iType;
    p_hdev = (__int64)&psoSrc->hdev;
  }
  else
  {
    p_hdev = 48LL;
    p_iBitmapFormat = 96LL;
    p_hsurf = 112LL;
    p_cy = 60LL;
    p_sizlBitmap = 56LL;
    p_iType = 100LL;
  }
  if ( rop4 == 52428 || rop4 == 43724 )
  {
    v35 = *(_DWORD **)p_hdev;
    ++*((_DWORD *)v14 + 23);
    v36 = *(_QWORD *)(((unsigned __int64)&psoDest[-1].pvScan0 & -(__int64)(psoDest != 0LL)) + 0x30);
    if ( (*((_DWORD *)v14 + 28) & 2) == 0 )
    {
      v37 = EngStretchBlt;
LABEL_26:
      v38 = v57;
LABEL_27:
      if ( rop4 != 52428 )
      {
        v15 = psoSrca;
      }
      return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v37)(
               v38,
               psoSrc,
               v15,
               v70,
               v69,
               v54,
               v68,
               prclDest,
               prclSrc,
               v67,
               iMode);
    }
    v37 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(v36 + 2840);
    if ( (*(_DWORD *)(v36 + 40) & 0x20000) != 0 )
    {
      goto LABEL_26;
    }
    if ( iMode == 4 && (*(_BYTE *)(v36 + 1808) & 0x10) == 0 )
    {
      v37 = EngStretchBlt;
    }
    if ( *(_WORD *)p_iType == 1 && v35 && (v35[10] & 0x20000) != 0 )
    {
      v39 = v35[644];
      if ( prclSrc->left < v39 )
      {
        goto LABEL_57;
      }
      v40 = v35[645];
      if ( prclSrc->top < v40 || prclSrc->right > *(_DWORD *)p_sizlBitmap + v39 )
      {
        goto LABEL_57;
      }
      v41 = prclSrc->bottom <= v40 + *(_DWORD *)p_cy;
    }
    else
    {
      if ( prclSrc->left < 0 || prclSrc->top < 0 || prclSrc->right > *(_DWORD *)p_sizlBitmap )
      {
        goto LABEL_57;
      }
      v41 = prclSrc->bottom <= *(_DWORD *)p_cy;
    }
    if ( v41 )
    {
LABEL_58:
      v73 = *prclDest;
      ERECTL::vOrder((ERECTL *)&v73);
      v38 = v57;
      if ( psoSrc == v57 && (unsigned int)bIntersect((__int64)prclSrc, (__int64)&v73) )
      {
        v37 = EngStretchBlt;
      }
      goto LABEL_27;
    }
LABEL_57:
    v37 = EngStretchBlt;
    goto LABEL_58;
  }
  v20 = 3;
  right = prclDest->right;
  v22 = 0;
  if ( iMode != 4 )
  {
    v20 = iMode;
  }
  v56 = v20;
  left = prclDest->left;
  v53 = 0;
  v55 = left;
  if ( left > right )
  {
    prclDest->left = right;
    v55 = right;
    right = left;
    prclDest->right = left;
    v53 = 1;
  }
  top = prclDest->top;
  v25 = top;
  bottom = prclDest->bottom;
  if ( top > bottom )
  {
    prclDest->top = bottom;
    v25 = bottom;
    bottom = top;
    prclDest->bottom = top;
    v22 = 1;
  }
  *(_QWORD *)&v73.left = 0LL;
  v63 = 0LL;
  LOBYTE(v73.right) = 0;
  v64 = 0LL;
  v27 = (unsigned __int8)gajRop3[BYTE1(rop4)];
  v73.bottom = 0;
  v60 = 0LL;
  v61 = 0;
  v28 = (unsigned __int8)gajRop3[(unsigned __int8)rop4] | v27;
  v62 = 0;
  v54 = 0LL;
  v29 = v28 | 0x10000;
  if ( (unsigned __int8)rop4 == BYTE1(rop4) )
  {
    v29 = v28;
  }
  v58 = v29;
  if ( (v29 & 0x10000) != 0 )
  {
    if ( psoSrca )
    {
      v42 = (__int64)&psoSrca[1].hsurf;
    }
    else
    {
      v42 = 112LL;
    }
    v43 = right - v55;
    v44 = bottom - v25;
    v45 = *(_DWORD *)v42 & 0x40000;
    LODWORD(v63) = 1;
    *(_QWORD *)((char *)&v63 + 4) = __PAIR64__(v44, v43);
    *(_QWORD *)&v64 = 0LL;
    DWORD2(v64) = v45;
    *(_QWORD *)&v72.left = 0LL;
    v72.right = v43;
    v72.bottom = v44;
    if ( v53 )
    {
      v72.left = v43;
      v72.right = 0;
    }
    if ( v22 )
    {
      v72.top = v44;
      v72.bottom = 0;
    }
    LODWORD(v52) = 0;
    LODWORD(v51) = 1;
    LODWORD(v50) = 0;
    LODWORD(v49) = 0;
    SURFMEM::bCreateDIB(
      (__int64)&v60,
      (__int64)&v63,
      0LL,
      0LL,
      (__int64)v49,
      0LL,
      0LL,
      (__int64)v50,
      (__int64)v51,
      (__int64)v52);
    if ( !v60
      || (x = v67->x,
          y = v67->y,
          v74.right = v67->x + prclSrc->right - prclSrc->left,
          v48 = y + prclSrc->bottom - prclSrc->top,
          v74.left = x,
          v74.bottom = v48,
          v74.top = y,
          !EngStretchBlt(
             (SURFOBJ *)((v60 + 24) & -(__int64)(v60 != 0)),
             psoSrca,
             0LL,
             0LL,
             0LL,
             0LL,
             &v54,
             &v72,
             &v74,
             0LL,
             v56)) )
    {
      SURFMEM::~SURFMEM((__int64)&v60);
      SURFMEM::~SURFMEM((__int64)&v73);
      return 0;
    }
    LOBYTE(v29) = v58;
  }
  if ( (v29 & 0xD4) == 0 )
  {
    goto LABEL_21;
  }
  v30 = prclDest->right - prclDest->left;
  v31 = prclDest->bottom - prclDest->top;
  LODWORD(v63) = *(_DWORD *)p_iBitmapFormat;
  *(_QWORD *)((char *)&v63 + 4) = __PAIR64__(v31, v30);
  *(_QWORD *)&v64 = 0LL;
  v32 = *(_DWORD *)p_hsurf & 0x40000;
  *(_QWORD *)&v72.left = 0LL;
  DWORD2(v64) = v32;
  v72.right = v30;
  v72.bottom = v31;
  if ( v53 )
  {
    v72.left = v30;
    v72.right = 0;
  }
  if ( v22 )
  {
    v72.top = v31;
    v72.bottom = 0;
  }
  LODWORD(v52) = 0;
  LODWORD(v51) = 1;
  LODWORD(v50) = 0;
  LODWORD(v49) = 0;
  SURFMEM::bCreateDIB(
    (__int64)&v73,
    (__int64)&v63,
    0LL,
    0LL,
    (__int64)v49,
    0LL,
    0LL,
    (__int64)v50,
    (__int64)v51,
    (__int64)v52);
  if ( *(_QWORD *)&v73.left )
  {
    if ( EngStretchBlt(
           (SURFOBJ *)((*(_QWORD *)&v73.left + 24LL) & -(__int64)(*(_QWORD *)&v73.left != 0LL)),
           psoSrc,
           0LL,
           0LL,
           0LL,
           0LL,
           &v54,
           &v72,
           prclSrc,
           0LL,
           v56) )
    {
LABEL_21:
      v33 = SURFACE::pfnBitBlt(v14);
      LODWORD(v15) = ((__int64 (__fastcall *)(SURFOBJ *, __int64, __int64, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, DWORD))v33)(
                       v57,
                       (*(_QWORD *)&v73.left + 24LL) & -(__int64)(*(_QWORD *)&v73.left != 0LL),
                       (v60 + 24) & -(__int64)(v60 != 0),
                       v70,
                       v69,
                       prclDest,
                       &v54,
                       &v54,
                       v71,
                       v68,
                       rop4);
    }
  }
  SURFMEM::~SURFMEM((__int64)&v60);
  SURFMEM::~SURFMEM((__int64)&v73);
  return (int)v15;
}
