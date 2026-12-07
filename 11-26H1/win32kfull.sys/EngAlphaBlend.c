/*
 * XREFs of EngAlphaBlend
 * Callers:
 *     ?bShadowAlphaCursor@@YAHPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@1PEAU_RECTL@@H@Z
 *     ?MulAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?PanAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?RedirAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?SpAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     GrePtInSprite
 *     NtGdiEngAlphaBlend
 * Callees:
 *     ?AlphaScanLineBlend@@YAHPEAEPEAU_RECTL@@J0JPEAU_POINTL@@PEAU_XLATEOBJ@@33VXEPALOBJ@@4PEAU_ALPHA_DISPATCH_FORMAT@@@Z
 *     ?bDetermineAlphaBlendFunction@@YAHPEAVSURFACE@@0PEAVXEPALOBJ@@1PEAVXLATE@@JPEAU_ALPHA_DISPATCH_FORMAT@@H@Z
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?psSetupTransparentSrcSurface@@YAPEAVSURFACE@@PEAV1@0PEAU_RECTL@@PEAU_XLATEOBJ@@1AEAVSURFMEM@@KK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngHTBlt
 *     memset_0
 */

BOOL __stdcall EngAlphaBlend(
        SURFOBJ *psoDest,
        SURFOBJ *psoSrc,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        RECTL *prclDest,
        RECTL *prclSrc,
        BLENDOBJ *pBlendObj)
{
  RECTL v7; // xmm0
  RECTL v8; // xmm1
  struct XLATE *v9; // rsi
  unsigned __int64 v10; // r14
  __int64 v11; // rax
  struct SURFACE *v12; // r15
  BOOL v13; // edi
  bool v15; // zf
  struct SURFACE *v16; // rdx
  LONG left; // r12d
  LONG right; // r13d
  struct _RECTL v19; // xmm6
  unsigned __int64 v20; // r15
  int v21; // eax
  int v22; // ecx
  __int64 *v23; // rax
  __int64 v24; // rbx
  int v25; // ecx
  Gre::Base *v26; // rcx
  struct Gre::Base::SESSION_GLOBALS *v27; // r9
  BOOL (__stdcall *v28)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  ULONG *pulXlate; // rax
  __int64 v30; // rbx
  int v31; // eax
  XCLIPOBJ *v32; // rsi
  __int64 v33; // rcx
  int v34; // edx
  LONG bottom; // r9d
  LONG v36; // r10d
  unsigned int v37; // eax
  struct SURFACE *v38; // r14
  struct XLATE *v39; // rsi
  LONG v40; // edi
  LONG v41; // r11d
  LONG v42; // r8d
  LONG v43; // edx
  __int64 v44; // r9
  __int64 v45; // rcx
  int v46; // eax
  int v47; // r8d
  int v48; // eax
  __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // eax
  __int64 v53; // rcx
  __int128 v54; // xmm0
  int v55; // eax
  struct SCAN *pScan; // rax
  int v57; // r8d
  _DWORD *i; // rdx
  struct _RECTL v59; // xmm0
  __int64 v60; // rbx
  struct Gre::Base::SESSION_GLOBALS *v61; // rax
  RECTL *v62; // [rsp+28h] [rbp-E0h]
  int *v63; // [rsp+30h] [rbp-D8h]
  __int64 v64; // [rsp+40h] [rbp-C8h]
  __int64 v65; // [rsp+48h] [rbp-C0h]
  __int64 v66; // [rsp+50h] [rbp-B8h]
  __int64 v67; // [rsp+58h] [rbp-B0h]
  int v68; // [rsp+68h] [rbp-A0h]
  LONG v69; // [rsp+68h] [rbp-A0h]
  int v70; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v71; // [rsp+6Ch] [rbp-9Ch]
  ULONG *v72; // [rsp+70h] [rbp-98h] BYREF
  __int64 v73; // [rsp+78h] [rbp-90h] BYREF
  struct SURFACE *v74; // [rsp+80h] [rbp-88h] BYREF
  XLATEOBJ *v75; // [rsp+88h] [rbp-80h] BYREF
  HDEV hdev; // [rsp+90h] [rbp-78h] BYREF
  LONG v77; // [rsp+98h] [rbp-70h]
  LONG top; // [rsp+9Ch] [rbp-6Ch]
  struct XLATE *v79; // [rsp+A0h] [rbp-68h]
  XCLIPOBJ *v80; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v81; // [rsp+B0h] [rbp-58h] BYREF
  char v82; // [rsp+B8h] [rbp-50h]
  int v83; // [rsp+BCh] [rbp-4Ch]
  int v84[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v85; // [rsp+C8h] [rbp-40h] BYREF
  char v86; // [rsp+D0h] [rbp-38h]
  int v87; // [rsp+D4h] [rbp-34h]
  _DWORD v88[4]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v89; // [rsp+E8h] [rbp-20h]
  int v90; // [rsp+F0h] [rbp-18h]
  int v91; // [rsp+F4h] [rbp-14h]
  __int64 v92; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v93; // [rsp+100h] [rbp-8h]
  __int64 v94; // [rsp+108h] [rbp+0h]
  int *v95; // [rsp+110h] [rbp+8h]
  XCLIPOBJ *v96; // [rsp+118h] [rbp+10h]
  unsigned __int64 v97; // [rsp+120h] [rbp+18h]
  _OWORD v98[2]; // [rsp+128h] [rbp+20h] BYREF
  __int128 v99; // [rsp+148h] [rbp+40h]
  struct _RECTL v100; // [rsp+158h] [rbp+50h] BYREF
  RECTL v101; // [rsp+168h] [rbp+60h] BYREF
  struct _RECTL v102; // [rsp+178h] [rbp+70h] BYREF
  struct _RECTL v103; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v104; // [rsp+198h] [rbp+90h] BYREF
  struct _RECTL v105; // [rsp+19Ch] [rbp+94h] BYREF
  char v106[316]; // [rsp+1ACh] [rbp+A4h] BYREF

  v75 = pxlo;
  v7 = *prclDest;
  v8 = *prclSrc;
  v9 = *(struct XLATE **)&pBlendObj[2].BlendFunction.BlendOp;
  v10 = (unsigned __int64)&psoDest[-1].pvScan0 & -(__int64)(psoDest != 0LL);
  v80 = (XCLIPOBJ *)pco;
  v94 = *(_QWORD *)&pBlendObj[4].BlendFunction.BlendOp;
  v11 = *(_QWORD *)&pBlendObj[6].BlendFunction.BlendOp;
  v12 = (struct SURFACE *)((unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL));
  v100 = v7;
  LODWORD(v73) = 1;
  v13 = 0;
  v97 = v10;
  v79 = v9;
  v93 = v11;
  v101 = v8;
  memset(v98, 0, sizeof(v98));
  v99 = 0LL;
  if ( v10 )
  {
    v15 = (pBlendObj->BlendFunction.BlendFlags & 1) == 0;
    DWORD2(v99) = *pBlendObj;
    v81 = 0LL;
    v82 = 0;
    v83 = 0;
    v85 = 0LL;
    v86 = 0;
    v87 = 0;
    if ( !v15 )
    {
      v92 = 0LL;
      if ( v100.right - v100.left != v101.right - v101.left || v100.bottom - v100.top != v101.bottom - v101.top )
      {
        LOBYTE(v13) = (unsigned int)EngHTBlt(
                                      psoDest,
                                      psoSrc,
                                      0LL,
                                      (CLIPOBJ *)v80,
                                      (struct XLATE *)v75,
                                      0LL,
                                      (Gre::Base *)&v92,
                                      (Gre::Base *)prclDest,
                                      (POINTL)prclSrc,
                                      0LL,
                                      512,
                                      (Gre::Base *)pBlendObj) == 1;
        goto LABEL_48;
      }
      v9 = v79;
    }
    hdev = psoDest->hdev;
    if ( hdev )
    {
      PDEVOBJ::vSync((__int64)&hdev, (__int64)psoDest, 0LL, 0LL);
    }
    v74 = (struct SURFACE *)psoSrc->hdev;
    if ( v74 )
    {
      PDEVOBJ::vSync((__int64)&v74, (__int64)psoSrc, 0LL, 0LL);
    }
    v74 = psSetupTransparentSrcSurface(
            v12,
            (struct SURFACE *)v10,
            &v100,
            (struct _XLATEOBJ *)v9,
            &v101,
            (struct SURFMEM *)&v85,
            0,
            0);
    v16 = v74;
    if ( !v74 )
    {
      goto LABEL_46;
    }
    left = v100.left;
    right = v100.right;
    if ( v100.left == v100.right )
    {
      goto LABEL_46;
    }
    v19 = v100;
    v77 = v101.left;
    top = v101.top;
    v20 = v10;
    v21 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v100, 4));
    v70 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v100, 12));
    v103 = v100;
    v22 = v70 - v21;
    v68 = v21;
    LODWORD(v72) = v70 - v21;
    hdev = (HDEV)EngCopyBits;
    if ( *(_WORD *)(v10 + 100) )
    {
      v23 = *(__int64 **)(v10 + 128);
      v24 = *(_QWORD *)(v10 + 48);
      v88[2] = v22;
      v88[0] = *(_DWORD *)(v10 + 96);
      v25 = *(_DWORD *)(v10 + 112) & 0x40000;
      v88[3] = 0;
      v91 = 0;
      v88[1] = v100.right - v100.left;
      v90 = v25;
      v89 = 0LL;
      if ( v23 )
      {
        v89 = *v23;
      }
      LODWORD(v66) = 0;
      LODWORD(v65) = 1;
      LODWORD(v64) = 0;
      LODWORD(v62) = 0;
      if ( !(unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v81,
                            (__int64)v88,
                            0LL,
                            0LL,
                            (__int64)v62,
                            0LL,
                            0LL,
                            v64,
                            v65,
                            v66) )
      {
        goto LABEL_22;
      }
      v26 = *(Gre::Base **)(v10 + 48);
      *(_QWORD *)(v81 + 48) = v26;
      v102.bottom = (int)v72;
      v84[0] = v100.left;
      v84[1] = v100.top;
      *(_QWORD *)&v102.left = 0LL;
      v102.right = right - left;
      v27 = Gre::Base::Globals(v26);
      v28 = (*(_DWORD *)(v10 + 112) & 0x400) != 0
          ? *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v24 + 2832)
          : EngCopyBits;
      v63 = v84;
      if ( ((unsigned int (__fastcall *)(unsigned __int64, unsigned __int64, _QWORD, char *, struct _RECTL *))v28)(
             (v81 + 24) & -(__int64)(v81 != 0),
             v10 + 24,
             0LL,
             (char *)v27 + 4664,
             &v102) )
      {
        v19 = v102;
        v20 = v81;
        v100 = v102;
      }
      else
      {
        v19 = v100;
        v20 = 0LL;
      }
      if ( !v20 )
      {
        goto LABEL_22;
      }
      v16 = v74;
      v70 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 12));
      left = v19.left;
      right = _mm_srli_si128((__m128i)v19, 8).m128i_u32[0];
      v68 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 4));
    }
    pulXlate = (ULONG *)*((_QWORD *)v16 + 16);
    v30 = *(_QWORD *)(v20 + 128);
    v72 = pulXlate;
    v73 = v30;
    if ( !pulXlate )
    {
      if ( v75 && v75[1].pulXlate )
      {
        pulXlate = v75[1].pulXlate;
        v72 = pulXlate;
      }
      else
      {
        v51 = *((_QWORD *)v16 + 6);
        if ( v51 )
        {
          pulXlate = *(ULONG **)(v51 + 1792);
          v72 = pulXlate;
        }
      }
    }
    if ( !v30 )
    {
      v50 = *(_QWORD *)(v20 + 48);
      if ( v50 )
      {
        v30 = *(_QWORD *)(v50 + 1792);
        v73 = v30;
      }
    }
    if ( pulXlate && v30 )
    {
      v32 = 0LL;
      if ( v20 == v10 )
      {
        v32 = v80;
      }
      v96 = v32;
      v31 = bDetermineAlphaBlendFunction(
              (struct SURFACE *)v20,
              v16,
              (struct XEPALOBJ *)&v73,
              (struct XEPALOBJ *)&v72,
              v79,
              (int)v63,
              (struct _ALPHA_DISPATCH_FORMAT *)v98);
      LODWORD(v73) = v31;
      if ( !v31 )
      {
        goto LABEL_47;
      }
      memset_0(v106, 0, 0x130uLL);
      v34 = 0;
      LODWORD(v72) = 0;
      v104 = 1;
      v105 = v19;
      if ( v32 )
      {
        v33 = (unsigned int)*((unsigned __int8 *)v32 + 20) - 1;
        if ( *((_BYTE *)v32 + 20) == 1 )
        {
          v59 = *(struct _RECTL *)((char *)v32 + 4);
          LODWORD(v72) = 0;
          v105 = v59;
        }
        else if ( *((_BYTE *)v32 + 20) == 3 )
        {
          v53 = *((_QWORD *)v32 + 7);
          v54 = *(_OWORD *)((char *)v32 + 4);
          *(_QWORD *)((char *)v32 + 108) = 1LL;
          *((_DWORD *)v32 + 32) = 0;
          *((_OWORD *)v32 + 4) = v54;
          v55 = *(_DWORD *)(v53 + 48);
          LODWORD(v72) = 1;
          *((_DWORD *)v32 + 22) = v55 - 1;
          *((_DWORD *)v32 + 29) = 0;
          *((_DWORD *)v32 + 31) = 0;
          pScan = REGION_CORE::get_pScan((REGION_CORE *)(v53 + 24));
          *((_QWORD *)v32 + 10) = pScan;
          *((_DWORD *)v32 + 30) = 1;
          if ( !*((_DWORD *)v32 + 32) )
          {
            v33 = *(unsigned int *)pScan;
            v57 = *((_DWORD *)v32 + 17);
            for ( i = (_DWORD *)((char *)pScan + (unsigned int)(4 * v33 + 16)); i[2] <= v57; i = (_DWORD *)((char *)i + v33) )
            {
              v15 = (*((_DWORD *)v32 + 22))-- == 1;
              if ( v15 )
              {
                goto LABEL_57;
              }
              *((_QWORD *)v32 + 10) = i;
              v33 = (unsigned int)(4 * *i + 16);
            }
          }
          bottom = v100.bottom;
          right = v100.right;
          v36 = v100.top;
          left = v100.left;
          v34 = (int)v72;
          *((_DWORD *)v32 + 24) = 0;
          *((_DWORD *)v32 + 26) = 0;
          *((_DWORD *)v32 + 25) = -2;
          goto LABEL_28;
        }
      }
      bottom = v70;
      v36 = v68;
LABEL_28:
      if ( v34 )
      {
        goto LABEL_57;
      }
      while ( 1 )
      {
        v37 = 0;
        v71 = 0;
        if ( v104 )
        {
          v38 = v74;
          v39 = v79;
          v40 = v77;
          do
          {
            v33 = 16LL * v37;
            v95 = (LONG *)((char *)&v105.left + v33);
            v69 = *(LONG *)((char *)&v105.left + v33);
            if ( v69 < left )
            {
              *(&v105.left + 4 * v37) = left;
              v69 = left;
            }
            v41 = *(&v105.right + 4 * v37);
            if ( v41 > right )
            {
              *(&v105.right + 4 * v37) = right;
              v41 = right;
            }
            v42 = *(&v105.top + 4 * v37);
            if ( v42 < v36 )
            {
              *(&v105.top + 4 * v37) = v36;
              v42 = v36;
            }
            v43 = *(&v105.bottom + 4 * v37);
            if ( v43 > bottom )
            {
              *(&v105.bottom + 4 * v37) = bottom;
              v43 = bottom;
            }
            if ( v42 < v43 )
            {
              v33 = (unsigned int)v69;
              if ( v69 < v41 )
              {
                v44 = *((_QWORD *)v38 + 10);
                v45 = *(_QWORD *)(v20 + 80);
                LODWORD(v75) = v69 + v40 - left;
                v46 = v42 + top - v36;
                v47 = *(_DWORD *)(v20 + 88);
                HIDWORD(v75) = v46;
                v48 = AlphaScanLineBlend(
                        v45,
                        v95,
                        v47,
                        v44,
                        *((_DWORD *)v38 + 22),
                        (int *)&v75,
                        (__int64)v39,
                        v94,
                        v93,
                        v30,
                        v67,
                        (__int64)v98);
                bottom = v100.bottom;
                right = v100.right;
                v36 = v100.top;
                left = v100.left;
                LODWORD(v73) = v48;
                v37 = v71;
              }
            }
            v71 = ++v37;
          }
          while ( v37 < v104 );
          v32 = v96;
          v10 = v97;
          v34 = (int)v72;
        }
        if ( !v34 )
        {
          break;
        }
LABEL_57:
        v52 = XCLIPOBJ::bEnum(v32, 0x144u, (char *)&v104, 0LL);
        v36 = v100.top;
        v34 = v52;
        bottom = v100.bottom;
        right = v100.right;
        left = v100.left;
        LODWORD(v72) = v52;
      }
      if ( v20 != v10 )
      {
        v60 = *(_QWORD *)(v10 + 48);
        v74 = 0LL;
        v61 = Gre::Base::Globals((Gre::Base *)v33);
        if ( (*(_DWORD *)(v10 + 112) & 0x400) != 0 )
        {
          hdev = *(HDEV *)(v60 + 2832);
        }
        ((void (__fastcall *)(unsigned __int64, unsigned __int64, XCLIPOBJ *, char *, struct _RECTL *, struct SURFACE **))hdev)(
          v10 + 24,
          v20 + 24,
          v80,
          (char *)v61 + 4664,
          &v103,
          &v74);
      }
LABEL_46:
      v31 = v73;
      goto LABEL_47;
    }
LABEL_22:
    v31 = 0;
LABEL_47:
    v13 = v31;
LABEL_48:
    SURFMEM::~SURFMEM((__int64)&v85);
    SURFMEM::~SURFMEM((__int64)&v81);
    return v13;
  }
  return 0;
}
