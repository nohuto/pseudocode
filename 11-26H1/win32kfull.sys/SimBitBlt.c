/*
 * XREFs of SimBitBlt
 * Callers:
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     EngBitBlt
 * Callees:
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngBitBlt
 */

int __fastcall SimBitBlt(
        SURFOBJ *psoTrg,
        SURFOBJ *psoSrc,
        SURFOBJ *a3,
        CLIPOBJ *a4,
        XLATEOBJ *a5,
        RECTL *prclTrg,
        POINTL *pptlSrc,
        POINTL *a8,
        BRUSHOBJ *a9,
        POINTL *a10,
        ROP4 rop4,
        DEVLOCKBLTOBJ *a12)
{
  SURFOBJ *v13; // rsi
  char v14; // r8
  LONG v15; // r8d
  unsigned __int64 v16; // r14
  POINTL v17; // rcx
  __int16 v18; // ax
  __int64 v19; // rbx
  __int64 p_iType; // rax
  int (*v21)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  int v23; // edx
  int v24; // r10d
  int top; // r9d
  int v26; // r11d
  RECTL v27; // xmm0
  POINTL v28; // rax
  unsigned __int64 v29; // r8
  int left; // r8d
  int v31; // eax
  int right; // ecx
  int bottom; // edx
  POINTL *v34; // r12
  LONG v35; // ecx
  LONG v36; // edx
  BOOL (__stdcall *v37)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r15
  __int64 v38; // rax
  __int64 p_hdev; // rdi
  __int64 p_hsurf; // r12
  __int64 v41; // rdi
  int v42; // eax
  struct Gre::Base::SESSION_GLOBALS *v43; // rax
  int v44; // eax
  Gre::Base *v45; // rcx
  struct Gre::Base::SESSION_GLOBALS *v46; // rax
  struct Gre::Base::SESSION_GLOBALS *v47; // rdi
  BOOL (__stdcall *v48)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  SURFOBJ *v49; // r13
  bool v50; // zf
  int v51; // ebx
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-E0h]
  POINTL *pptlMask; // [rsp+38h] [rbp-C8h]
  BRUSHOBJ *pbo; // [rsp+40h] [rbp-C0h]
  POINTL *pptlBrush; // [rsp+48h] [rbp-B8h]
  POINTL v56; // [rsp+68h] [rbp-98h] BYREF
  POINTL v57; // [rsp+70h] [rbp-90h] BYREF
  POINTL v58; // [rsp+78h] [rbp-88h] BYREF
  XLATEOBJ *v59; // [rsp+80h] [rbp-80h]
  __int64 v60; // [rsp+88h] [rbp-78h] BYREF
  char v61; // [rsp+90h] [rbp-70h]
  int v62; // [rsp+94h] [rbp-6Ch]
  __int64 v63; // [rsp+98h] [rbp-68h] BYREF
  char v64; // [rsp+A0h] [rbp-60h]
  int v65; // [rsp+A4h] [rbp-5Ch]
  BRUSHOBJ *v66; // [rsp+A8h] [rbp-58h]
  SURFOBJ *psoMask; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+B8h] [rbp-48h] BYREF
  SURFOBJ *v69; // [rsp+C0h] [rbp-40h]
  CLIPOBJ *v70; // [rsp+C8h] [rbp-38h]
  __int64 v71; // [rsp+D0h] [rbp-30h] BYREF
  DEVLOCKBLTOBJ *v72; // [rsp+D8h] [rbp-28h]
  __int64 v73; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v74[4]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v75; // [rsp+F8h] [rbp-8h]
  int v76; // [rsp+100h] [rbp+0h]
  int v77; // [rsp+104h] [rbp+4h]
  _DWORD v78[4]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v79; // [rsp+118h] [rbp+18h]
  int v80; // [rsp+120h] [rbp+20h]
  int v81; // [rsp+124h] [rbp+24h]
  RECTL v82; // [rsp+128h] [rbp+28h] BYREF
  RECTL v83; // [rsp+138h] [rbp+38h] BYREF

  v13 = psoSrc;
  v66 = a9;
  v72 = a12;
  v69 = psoTrg;
  psoMask = a3;
  v70 = a4;
  v14 = gajRop3[(unsigned __int8)rop4] | gajRop3[BYTE1(rop4)];
  v59 = a5;
  v15 = v14 & 0xD4;
  v57.x = v15;
  v16 = (unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL);
  v17.y = 0;
  v18 = *(_WORD *)(v16 + 100);
  v19 = *(_QWORD *)(v16 + 48);
  if ( v18 )
  {
    if ( v18 == 1 && v19 && (*(_DWORD *)(v19 + 40) & 0x20000) != 0 )
    {
      v23 = *(_DWORD *)(v19 + 2576);
      v24 = v23 + *(_DWORD *)(v16 + 56);
      top = *(_DWORD *)(v19 + 2580);
      v26 = top + *(_DWORD *)(v16 + 60);
      goto LABEL_15;
    }
  }
  else
  {
    if ( !v15 )
    {
      goto LABEL_6;
    }
    p_iType = (__int64)&psoSrc->iType;
    if ( !psoSrc )
    {
      p_iType = 100LL;
    }
    if ( !*(_WORD *)p_iType )
    {
LABEL_6:
      if ( !psoMask )
      {
        if ( (*(_DWORD *)(v19 + 40) & 0x8000) != 0 )
        {
          return EngBitBlt(psoTrg, psoSrc, 0LL, a4, a5, prclTrg, pptlSrc, a8, v66, a10, rop4);
        }
        v21 = SURFACE::pfnBitBlt((SURFACE *)v16);
        return ((__int64 (__fastcall *)(SURFOBJ *, SURFOBJ *, _QWORD, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))v21)(
                 v69,
                 v13,
                 0LL,
                 v70,
                 v59,
                 prclTrg,
                 pptlSrc,
                 a8,
                 v66,
                 a10,
                 rop4);
      }
    }
  }
  v24 = *(_DWORD *)(v16 + 56);
  v23 = 0;
  v26 = *(_DWORD *)(v16 + 60);
  top = 0;
LABEL_15:
  v27 = *prclTrg;
  v56 = 0LL;
  v28.y = 0;
  v58 = 0LL;
  v82 = v27;
  if ( v15 )
  {
    v17 = *pptlSrc;
    v56 = *pptlSrc;
  }
  if ( psoMask )
  {
    if ( !a8 )
    {
      return 0;
    }
    v28 = *a8;
    v58 = *a8;
  }
  v29 = HIDWORD(*(_QWORD *)&v82.left);
  if ( v82.top >= top )
  {
    top = v82.top;
  }
  else
  {
    v82.top = top;
    v56.y = top + v17.y - v29;
    v58.y = top + v28.y - v29;
  }
  left = v82.left;
  if ( v82.left < v23 )
  {
    v82.left = v23;
    v56.x += v23 - left;
    v31 = v23 - left;
    left = v23;
    v58.x += v31;
  }
  right = v82.right;
  bottom = v82.bottom;
  if ( v82.bottom > v26 )
  {
    bottom = v26;
  }
  v82.bottom = bottom;
  if ( v82.right > v24 )
  {
    right = v24;
  }
  v82.right = right;
  if ( top >= bottom || left >= right )
  {
    return 1;
  }
  v34 = &v56;
  v35 = right - left;
  *(_QWORD *)&v83.left = 0LL;
  v36 = bottom - top;
  v83.right = v35;
  v83.bottom = v36;
  if ( *(_DWORD *)(v16 + 96) != *(_DWORD *)(v19 + 2092) )
  {
    return 0;
  }
  v37 = EngCopyBits;
  v63 = 0LL;
  v64 = 0;
  v65 = 0;
  if ( v57.x )
  {
    v38 = (__int64)&v13->iType;
    if ( !v13 )
    {
      v38 = 100LL;
    }
    if ( *(_WORD *)v38 )
    {
      LODWORD(pptlBrush) = 0;
      LODWORD(pbo) = 1;
      p_hdev = (__int64)&v13->hdev;
      LODWORD(pptlMask) = 0;
      p_hsurf = (__int64)&v13[1].hsurf;
      v74[1] = v35;
      if ( !v13 )
      {
        p_hdev = 48LL;
      }
      v74[2] = v36;
      v74[0] = *(_DWORD *)(v19 + 2092);
      if ( !v13 )
      {
        p_hsurf = 112LL;
      }
      v41 = *(_QWORD *)p_hdev;
      v74[3] = 0;
      v77 = 0;
      v42 = *(_DWORD *)p_hsurf & 0x40000;
      v75 = 0LL;
      v76 = v42;
      LODWORD(pxlo) = 0;
      if ( !(unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v63,
                            (__int64)v74,
                            0LL,
                            0LL,
                            (__int64)pxlo,
                            0LL,
                            0LL,
                            (__int64)pptlMask,
                            (__int64)pbo,
                            (__int64)pptlBrush) )
      {
        goto LABEL_42;
      }
      if ( (*(_DWORD *)p_hsurf & 0x400) != 0 )
      {
        (*(void (__fastcall **)(__int64, SURFOBJ *, _QWORD, XLATEOBJ *, RECTL *, POINTL *))(v41 + 2832))(
          (v63 + 24) & -(__int64)(v63 != 0),
          v13,
          0LL,
          v59,
          &v83,
          &v56);
      }
      else
      {
        ((void (__fastcall *)(__int64, SURFOBJ *, _QWORD, XLATEOBJ *, RECTL *, POINTL *))EngCopyBits)(
          (v63 + 24) & -(__int64)(v63 != 0),
          v13,
          0LL,
          v59,
          &v83,
          &v56);
      }
      v34 = (POINTL *)&v71;
      v71 = 0LL;
      v13 = (SURFOBJ *)((v63 + 24) & -(__int64)(v63 != 0));
      v43 = Gre::Base::Globals((Gre::Base *)(v63 + 24));
      v36 = v83.bottom;
      v35 = v83.right;
      v59 = (XLATEOBJ *)((char *)v43 + 4664);
    }
  }
  LODWORD(pptlBrush) = 0;
  LODWORD(pbo) = 1;
  LODWORD(pptlMask) = 0;
  v78[3] = 0;
  v81 = 0;
  v78[0] = *(_DWORD *)(v19 + 2092);
  v44 = *(_DWORD *)(v16 + 112) & 0x40000;
  v78[1] = v35;
  v78[2] = v36;
  v80 = v44;
  v79 = 0LL;
  v60 = 0LL;
  v61 = 0;
  v62 = 0;
  LODWORD(pxlo) = 0;
  SURFMEM::bCreateDIB(
    (__int64)&v60,
    (__int64)v78,
    0LL,
    0LL,
    (__int64)pxlo,
    0LL,
    0LL,
    (__int64)pptlMask,
    (__int64)pbo,
    (__int64)pptlBrush);
  v45 = 0LL;
  if ( !v60 )
  {
    SURFMEM::~SURFMEM((__int64)&v60);
LABEL_42:
    SURFMEM::~SURFMEM((__int64)&v63);
    return 0;
  }
  v68 = *(_QWORD *)&v82.left;
  v57 = 0LL;
  if ( a10 )
  {
    v57.x = a10->x - v82.left;
    v57.y = a10->y - v82.top;
  }
  if ( (*(_DWORD *)(v19 + 40) & 0x80u) != 0 && v72 )
  {
    DEVLOCKBLTOBJ::vUnLock(v72);
  }
  v46 = Gre::Base::Globals(v45);
  v47 = v46;
  if ( (*(_DWORD *)(v16 + 112) & 0x400) != 0 )
  {
    v48 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v19 + 2832);
  }
  else
  {
    v48 = EngCopyBits;
  }
  v49 = v69;
  ((void (__fastcall *)(__int64, SURFOBJ *, _QWORD, char *, RECTL *, __int64 *))v48)(
    (v60 + 24) & -(__int64)(v60 != 0),
    v69,
    0LL,
    (char *)v46 + 4664,
    &v83,
    &v68);
  EngBitBlt((SURFOBJ *)((v60 + 24) & -(__int64)(v60 != 0)), v13, psoMask, 0LL, v59, &v83, v34, &v58, v66, &v57, rop4);
  ++*(_DWORD *)(v16 + 92);
  v50 = (*(_DWORD *)(v16 + 112) & 0x400) == 0;
  v73 = 0LL;
  if ( !v50 )
  {
    v37 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v19 + 2832);
  }
  v51 = ((__int64 (__fastcall *)(SURFOBJ *, __int64, CLIPOBJ *, char *, RECTL *, __int64 *))v37)(
          v49,
          (v60 + 24) & -(__int64)(v60 != 0),
          v70,
          (char *)v47 + 4664,
          &v82,
          &v73);
  SURFMEM::~SURFMEM((__int64)&v60);
  SURFMEM::~SURFMEM((__int64)&v63);
  return v51;
}
