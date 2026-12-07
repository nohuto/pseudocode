/*
 * XREFs of ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?ulSizeSet@RBRUSH@@QEAAKKH@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vRelease@HTSEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EngCopyBits
 *     EngHTBlt
 *     EngStretchBlt
 *     PALLOCMEM
 */

__int64 __fastcall EngRealizeBrush(
        struct _BRUSHOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _SURFOBJ *a4,
        struct _XLATEOBJ *a5,
        unsigned int a6)
{
  __int64 v6; // r13
  __int64 p_sizlBitmap; // rbx
  unsigned __int64 v8; // r15
  __int64 p_iBitmapFormat; // rax
  __int64 v10; // rdi
  int v11; // r12d
  unsigned __int16 *v12; // r14
  unsigned int v13; // esi
  __int64 p_hdev; // rax
  Gre::Base *v15; // rbx
  Gre::Base *v16; // rcx
  __int64 *v17; // rax
  unsigned __int64 v18; // rcx
  LONG v19; // esi
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned int v22; // ecx
  unsigned int v23; // r15d
  __int64 v24; // r14
  LONG v25; // r15d
  LONG v26; // eax
  unsigned int v27; // eax
  Gre::Base *v28; // rcx
  struct _BRUSHOBJ *v29; // r15
  __int64 *v30; // rax
  unsigned __int64 x; // rcx
  int v32; // edx
  SURFOBJ *v33; // rcx
  LONG v34; // eax
  __int64 *v35; // rax
  unsigned __int64 v36; // rsi
  Gre::Base *v37; // rcx
  __int64 *v38; // rax
  __int64 *v40; // rax
  int v41; // eax
  LONG v42; // ebx
  __int64 v43; // r8
  Gre::Base *v44; // rcx
  __int64 *v45; // rax
  unsigned __int64 v46; // rcx
  SURFOBJ *v47; // rcx
  LONG v48; // eax
  __int64 *v49; // rax
  unsigned __int64 v50; // rdx
  __int64 v51; // rcx
  char v52; // dl
  ULONG iSolidColor; // eax
  int v54; // ecx
  XLATEOBJ *v55; // r8
  __int64 v56; // rax
  __int64 v57; // rdx
  SURFOBJ *v58; // rcx
  bool v59; // zf
  __int64 v60; // r15
  XLATEOBJ *v61; // r13
  SURFOBJ *v62; // rcx
  LONG right; // eax
  LONG v64; // ecx
  __int64 v65; // rax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  POINTL *pptlSrc; // [rsp+28h] [rbp-D8h]
  POINTL *pptlHTOrg; // [rsp+30h] [rbp-D0h]
  RECTL *v70; // [rsp+38h] [rbp-C8h]
  RECTL *v71; // [rsp+38h] [rbp-C8h]
  RECTL *prclSrc; // [rsp+40h] [rbp-C0h]
  RECTL *prclSrca; // [rsp+40h] [rbp-C0h]
  POINTL *pptlMask; // [rsp+48h] [rbp-B8h]
  POINTL *pptlMaska; // [rsp+48h] [rbp-B8h]
  int v76; // [rsp+60h] [rbp-A0h]
  struct _BRUSHOBJ *v77; // [rsp+68h] [rbp-98h] BYREF
  POINTL v78; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v79; // [rsp+78h] [rbp-88h]
  XLATEOBJ *pxlo; // [rsp+80h] [rbp-80h]
  XLATEOBJ *v81; // [rsp+88h] [rbp-78h] BYREF
  int v82; // [rsp+90h] [rbp-70h] BYREF
  __int64 v83; // [rsp+98h] [rbp-68h] BYREF
  char v84; // [rsp+A0h] [rbp-60h]
  int v85; // [rsp+A4h] [rbp-5Ch]
  POINTL v86; // [rsp+A8h] [rbp-58h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v87; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v88; // [rsp+B8h] [rbp-48h] BYREF
  char v89; // [rsp+C0h] [rbp-40h]
  int v90; // [rsp+C4h] [rbp-3Ch]
  __int64 v91; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v92; // [rsp+D0h] [rbp-30h]
  __int128 v93; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v94; // [rsp+E8h] [rbp-18h]
  __int64 v95; // [rsp+F8h] [rbp-8h]
  __int64 v96; // [rsp+100h] [rbp+0h] BYREF
  int v97; // [rsp+108h] [rbp+8h]
  __int64 *v98; // [rsp+110h] [rbp+10h]
  struct _SURFOBJ *v99; // [rsp+118h] [rbp+18h]
  unsigned __int64 v100; // [rsp+120h] [rbp+20h]
  RECTL v101; // [rsp+130h] [rbp+30h] BYREF
  RECTL v102; // [rsp+140h] [rbp+40h] BYREF

  v6 = (__int64)a3;
  pxlo = a5;
  v77 = a1;
  v99 = a3;
  p_sizlBitmap = (__int64)&a3->sizlBitmap;
  v8 = (unsigned __int64)&a4[-1].pvScan0 & -(__int64)(a4 != 0LL);
  LODWORD(v95) = 0;
  v100 = v8;
  p_iBitmapFormat = (__int64)&a2->iBitmapFormat;
  v92 = 0LL;
  v86 = 0LL;
  if ( !a2 )
  {
    p_iBitmapFormat = 96LL;
  }
  v76 = 0;
  LODWORD(v10) = 0;
  v11 = 0;
  v12 = 0LL;
  v101 = 0LL;
  v13 = *(_DWORD *)p_iBitmapFormat;
  if ( !a3 )
  {
    p_sizlBitmap = 56LL;
  }
  v79 = *(_DWORD *)p_iBitmapFormat;
  p_hdev = (__int64)&a2->hdev;
  if ( !a2 )
  {
    p_hdev = 48LL;
  }
  v15 = *(Gre::Base **)p_sizlBitmap;
  v98 = (__int64 *)p_hdev;
  v93 = 0LL;
  v91 = *(_QWORD *)p_hdev;
  v94 = 0LL;
  v81 = (XLATEOBJ *)v15;
  v87 = Gre::Base::Globals((Gre::Base *)0x30);
  v82 = 1;
  v17 = (__int64 *)Gre::Base::Globals(v16);
  GreAcquireSemaphore<10,>(v17);
  if ( PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v91) || (unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v91, 0LL) )
  {
    v12 = (unsigned __int16 *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v91);
  }
  v18 = v13 - 1;
  if ( v13 == 1 )
  {
    if ( (((_DWORD)v15 - 8) & 0xFFFFFFE7) != 0 || (_DWORD)v15 == 24 )
    {
      v20 = 1LL;
      v19 = ((_DWORD)v15 + 63) & 0xFFFFFFE0;
    }
    else
    {
      v19 = 32;
      v20 = 1LL;
      if ( !v12 )
      {
        goto LABEL_73;
      }
      v18 = v12[4];
      switch ( (_DWORD)v18 )
      {
        case 0xA:
          v19 = 160;
          break;
        case 0xC:
          v19 = 96;
          break;
        case 0xE:
          v19 = 224;
          break;
        default:
          goto LABEL_73;
      }
      v76 = 1;
    }
LABEL_73:
    if ( v19 < (int)v15 )
    {
      goto LABEL_42;
    }
    goto LABEL_15;
  }
  v18 = v13 - 2;
  if ( v13 == 2 )
  {
    if ( (_DWORD)v15 == 8 )
    {
      v19 = 8;
      v20 = 4LL;
      goto LABEL_15;
    }
    v20 = 4LL;
    v19 = ((_DWORD)v15 + 15) & 0xFFFFFFF8;
    goto LABEL_73;
  }
  v18 = v13 - 3;
  if ( v13 == 3 )
  {
    v20 = 8LL;
    v19 = ((_DWORD)v15 + 7) & 0xFFFFFFFC;
    goto LABEL_73;
  }
  v18 = v13 - 4;
  if ( v13 == 4 )
  {
    v20 = 16LL;
    v19 = ((_DWORD)v15 + 7) & 0xFFFFFFFC;
    goto LABEL_73;
  }
  if ( v13 == 5 )
  {
    v20 = 24LL;
    v19 = ((_DWORD)v15 + 7) & 0xFFFFFFFC;
    goto LABEL_73;
  }
  v19 = (int)v15;
  v20 = 32LL;
LABEL_15:
  v18 = v20 * (unsigned int)v19;
  if ( v18 > 0xFFFFFFFF )
  {
    goto LABEL_42;
  }
  v78 = (POINTL)((unsigned int)v18 >> 3);
  v21 = HIDWORD(v81) * *(_QWORD *)&v78;
  v88 = v21;
  if ( v21 > 0xFFFFFFFF )
  {
    goto LABEL_43;
  }
  v22 = v21 + 80;
  if ( v22 < 0x50 )
  {
    goto LABEL_43;
  }
  if ( v8 )
  {
    v10 = *(_QWORD *)(v8 + 56);
    v92 = v10;
    if ( (((_DWORD)v10 - 8) & 0xFFFFFFE7) != 0 || (_DWORD)v10 == 24 )
    {
      v11 = (v10 + 63) & 0xFFFFFFE0;
    }
    else
    {
      v11 = 32;
    }
    if ( v11 < (int)v10 )
    {
      goto LABEL_43;
    }
    v95 = (unsigned int)(v11 >> 3);
    v50 = HIDWORD(v92) * v95;
    if ( v50 > 0xFFFFFFFF || (unsigned int)v50 + v22 < v22 )
    {
      goto LABEL_43;
    }
    v22 += v50;
  }
  v23 = v22 + 76;
  if ( v22 >= 0xFFFFFFB4 )
  {
    goto LABEL_43;
  }
  if ( *((_QWORD *)v87 + 15) )
  {
    v24 = _InterlockedExchange64((volatile __int64 *)v87 + 15, 0LL);
    if ( v24 )
    {
      if ( v23 > v22 && *(_DWORD *)(v24 + 4) >= v23 )
      {
        goto LABEL_24;
      }
      Win32FreePool((void *)v24);
    }
  }
  v24 = PALLOCMEM(v23, 1919051079LL);
  if ( !v24 )
  {
LABEL_43:
    HTSEMOBJ::vRelease((HTSEMOBJ *)&v82);
    return 0LL;
  }
LABEL_24:
  v77[1].pvRbrush = (PVOID)v24;
  RBRUSH::ulSizeSet((RBRUSH *)v24, v23, 0);
  v25 = HIDWORD(v81);
  *(_DWORD *)(v24 + 28) = v78.x;
  v26 = (int)v15;
  *(_DWORD *)(v24 + 16) = v19;
  if ( v76 )
  {
    v26 = v19;
  }
  *(_DWORD *)(v24 + 20) = v26;
  *(_DWORD *)(v24 + 24) = v25;
  *(_QWORD *)(v24 + 32) = v24 + 76;
  v27 = v79;
  *(_DWORD *)(v24 + 72) = v79;
  LODWORD(pptlMask) = 0;
  LODWORD(prclSrc) = 1;
  LODWORD(v70) = 0;
  *(_QWORD *)&v94 = 0LL;
  v83 = 0LL;
  v84 = 0;
  v85 = 0;
  *(_QWORD *)&v93 = __PAIR64__(v19, v27);
  DWORD2(v93) = v25;
  DWORD2(v94) = 1;
  LODWORD(prclDest) = 0;
  SURFMEM::bCreateDIB(
    (__int64)&v83,
    (__int64)&v93,
    *(_QWORD *)(v24 + 32),
    0LL,
    (__int64)prclDest,
    0LL,
    0LL,
    (__int64)v70,
    (__int64)prclSrc,
    (__int64)pptlMask);
  if ( v83 )
  {
    v101.bottom = v25;
    v29 = v77;
    v101.right = (int)v15;
    v78.x = v77[2].iSolidColor;
    LODWORD(v77) = *(&v77[2].iSolidColor + 1);
    v30 = (__int64 *)Gre::Base::Globals(v28);
    GreReleaseSemaphoreExclusive<10,>(v30);
    if ( v79 == 1 )
    {
      if ( a6 < 0xC )
      {
        goto LABEL_30;
      }
      x = (unsigned int)v78.x;
      v32 = (int)v77;
      if ( v78.x != (_DWORD)v77 )
      {
        goto LABEL_93;
      }
    }
    else
    {
      x = (unsigned int)v78.x;
      v32 = (int)v77;
    }
    if ( v79 == 2
      && (v29[3].iSolidColor & 5) != 0
      && ((_DWORD)x != v32 || !_bittest((const signed __int32 *)&v29[5], 0x11u)) )
    {
LABEL_93:
      v97 = 0;
      v96 = 0LL;
      v51 = *v98;
      v78 = 0LL;
      v102 = v101;
      *(_QWORD *)(v83 + 48) = v51;
      v81 = 0LL;
      v87 = 0LL;
      if ( a6 >= 6 )
      {
        v52 = 0;
        if ( !_bittest((const signed __int32 *)&v29[5], 0x11u) )
        {
          goto LABEL_106;
        }
      }
      else
      {
        v52 = 1;
      }
      iSolidColor = v29[3].iSolidColor;
      if ( (iSolidColor & 4) != 0 || (iSolidColor & 1) != 0 )
      {
        v54 = *(&v29[2].iSolidColor + 1);
        if ( v52 )
        {
          HIDWORD(v77) = v29[1].iSolidColor;
          LODWORD(v77) = v54;
        }
        else
        {
          LODWORD(v77) = v29[2].iSolidColor;
          HIDWORD(v77) = v54;
        }
        LODWORD(prclSrca) = 1;
        LODWORD(v71) = 1024;
        LODWORD(pptlHTOrg) = 0;
        LODWORD(pptlSrc) = 0;
        LODWORD(prclDesta) = 0;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)&v96,
                             1LL,
                             2LL,
                             (__int64)&v77,
                             (__int64)prclDesta,
                             (__int64)pptlSrc,
                             (__int64)pptlHTOrg,
                             (__int64)v71,
                             (__int64)prclSrca) )
        {
          if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                               (Gre::Base *)&v81,
                               *(_QWORD *)&v29[2].flColorType,
                               v29[3].iSolidColor,
                               v96,
                               *((_QWORD *)v29[3].pvRbrush + 16),
                               *(_QWORD *)&v29[4].iSolidColor,
                               *(Gre::Base **)&v29[4].iSolidColor,
                               v29[2].iSolidColor,
                               *(&v29[2].iSolidColor + 1),
                               0xFFFFFF,
                               0) )
          {
            v55 = v81;
            v56 = v6 + 104;
            pxlo = v81;
            if ( !v6 )
            {
              v56 = 128LL;
            }
            v87 = *(struct Gre::Base::SESSION_GLOBALS **)v56;
            *(_QWORD *)v56 = 0LL;
            goto LABEL_107;
          }
        }
      }
LABEL_106:
      v55 = pxlo;
LABEL_107:
      if ( v79 == 1 && v76 )
      {
        v57 = v6;
        v101.right = v19;
        if ( !v6 )
        {
          v57 = 24LL;
        }
        if ( v83 )
        {
          v58 = (SURFOBJ *)(v83 + 24);
        }
        else
        {
          v58 = 0LL;
        }
        EngHTBlt(
          v58,
          (SURFOBJ *)v57,
          0LL,
          0LL,
          (struct XLATE *)v55,
          0LL,
          (Gre::Base *)&v78,
          (Gre::Base *)&v101,
          (POINTL)&v102,
          0LL,
          64,
          0LL);
      }
      else if ( v101.left != v19 )
      {
        v59 = v6 == 0;
        v60 = v6;
        v61 = pxlo;
        if ( v59 )
        {
          v60 = 24LL;
        }
        do
        {
          v62 = (SURFOBJ *)(v83 + 24);
          if ( !v83 )
          {
            v62 = 0LL;
          }
          EngStretchBlt(v62, (SURFOBJ *)v60, 0LL, 0LL, v61, 0LL, &v78, &v101, &v102, 0LL, 4u);
          right = v101.right;
          v101.left = v101.right;
          v64 = (_DWORD)v15 + v101.right;
          if ( (int)v15 + v101.right > v19 )
          {
            v64 = v19;
          }
          v101.right = v64;
        }
        while ( right != v19 );
        v6 = (__int64)v99;
      }
      if ( v87 )
      {
        v65 = v6 + 104;
        if ( !v6 )
        {
          v65 = 128LL;
        }
        *(_QWORD *)v65 = v87;
      }
      EXLATEOBJ::vAltUnlock((Gre::Base **)&v81);
      PALMEMOBJ::~PALMEMOBJ((__int64)&v96);
LABEL_38:
      v35 = (__int64 *)Gre::Base::Globals((Gre::Base *)x);
      GreAcquireSemaphore<10,>(v35);
      v36 = v100;
      if ( !v100 )
      {
        *(_QWORD *)(v24 + 56) = 0LL;
LABEL_40:
        SURFMEM::~SURFMEM((__int64)&v83);
        v38 = (__int64 *)Gre::Base::Globals(v37);
        GreReleaseSemaphoreExclusive<10,>(v38);
        return 1LL;
      }
      v41 = v95;
      v42 = HIDWORD(v92);
      *(_QWORD *)(v24 + 56) = v24 + (unsigned int)v88 + 76LL;
      *(_DWORD *)(v24 + 64) = v41;
      *(_DWORD *)(v24 + 40) = v11;
      *(_DWORD *)(v24 + 44) = v10;
      *(_DWORD *)(v24 + 48) = v42;
      LODWORD(pptlMaska) = 0;
      LODWORD(prclSrca) = 1;
      LODWORD(v71) = 0;
      LODWORD(v93) = 1;
      *(_QWORD *)((char *)&v93 + 4) = __PAIR64__(v42, v11);
      *(_QWORD *)&v94 = 0LL;
      DWORD2(v94) = 1;
      v43 = *(_QWORD *)(v24 + 56);
      v88 = 0LL;
      v89 = 0;
      v90 = 0;
      LODWORD(prclDesta) = 0;
      SURFMEM::bCreateDIB(
        (__int64)&v88,
        (__int64)&v93,
        v43,
        0LL,
        (__int64)prclDesta,
        0LL,
        0LL,
        (__int64)v71,
        (__int64)prclSrca,
        (__int64)pptlMaska);
      if ( v88 )
      {
        v86 = 0LL;
        *(_QWORD *)&v101.left = 0LL;
        v101.right = v10;
        v101.bottom = v42;
        v45 = (__int64 *)Gre::Base::Globals(v44);
        GreReleaseSemaphoreExclusive<10,>(v45);
        if ( v101.left != v11 )
        {
          do
          {
            v47 = (SURFOBJ *)(v88 + 24);
            if ( !v88 )
            {
              v47 = 0LL;
            }
            EngCopyBits(v47, (SURFOBJ *)(v36 + 24), 0LL, 0LL, &v101, &v86);
            v48 = v101.right;
            v101.left = v101.right;
            v46 = (unsigned int)(v10 + v101.right);
            if ( (int)v46 > v11 )
            {
              v46 = (unsigned int)v11;
            }
            v101.right = v46;
          }
          while ( v48 != v11 );
        }
        v49 = (__int64 *)Gre::Base::Globals((Gre::Base *)v46);
        GreAcquireSemaphore<10,>(v49);
        SURFMEM::~SURFMEM((__int64)&v88);
        goto LABEL_40;
      }
      SURFMEM::~SURFMEM((__int64)&v88);
      SURFMEM::~SURFMEM((__int64)&v83);
      goto LABEL_43;
    }
LABEL_30:
    if ( v101.left != v19 )
    {
      if ( !v6 )
      {
        v6 = 24LL;
      }
      do
      {
        if ( v83 )
        {
          v33 = (SURFOBJ *)(v83 + 24);
        }
        else
        {
          v33 = 0LL;
        }
        EngCopyBits(v33, (SURFOBJ *)v6, 0LL, pxlo, &v101, &v86);
        v34 = v101.right;
        v101.left = v101.right;
        x = (unsigned int)((_DWORD)v15 + v101.right);
        if ( (int)x > v19 )
        {
          x = (unsigned int)v19;
        }
        v101.right = x;
      }
      while ( v34 != v19 );
    }
    goto LABEL_38;
  }
  SURFMEM::~SURFMEM((__int64)&v83);
LABEL_42:
  v40 = (__int64 *)Gre::Base::Globals((Gre::Base *)v18);
  GreReleaseSemaphoreExclusive<10,>(v40);
  return 0LL;
}
