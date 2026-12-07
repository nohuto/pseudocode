/*
 * XREFs of ?psSetupTransparentSrcSurface@@YAPEAVSURFACE@@PEAV1@0PEAU_RECTL@@PEAU_XLATEOBJ@@1AEAVSURFMEM@@KK@Z
 * Callers:
 *     EngAlphaBlend
 *     EngTransparentBlt
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bIsSourceBGRA@@YAHPEAVSURFACE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngStretchBlt
 *     memset_0
 */

struct SURFACE *__fastcall psSetupTransparentSrcSurface(
        struct SURFACE *a1,
        struct SURFACE *a2,
        struct _RECTL *a3,
        struct _XLATEOBJ *a4,
        RECTL *a5,
        struct SURFMEM *a6,
        unsigned int a7,
        unsigned int a8)
{
  struct SURFACE *v10; // rsi
  LONG left; // ecx
  LONG right; // r11d
  LONG v13; // edx
  LONG v14; // r8d
  LONG v15; // r9d
  bool v16; // al
  LONG v17; // eax
  LONG *v18; // rdx
  LONG v19; // ecx
  LONG v20; // edx
  LONG v21; // ecx
  LONG v22; // edx
  LONG v23; // ecx
  LONG v24; // ecx
  LONG v25; // r12d
  LONG v26; // ecx
  LONG v27; // r8d
  LONG v28; // edx
  __int64 *v30; // rax
  LONG v31; // r8d
  LONG v32; // edi
  LONG v33; // r10d
  LONG v34; // r9d
  int v35; // r8d
  int v36; // r10d
  int v37; // r9d
  int DIB; // r12d
  LONG v39; // edi
  CLIPOBJ *v40; // r12
  __int64 v41; // rdi
  __int64 *v42; // rax
  int v43; // r12d
  BOOL (__stdcall *v44)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  int v45; // ecx
  int v46; // edx
  int v47; // edi
  int v48; // edx
  int v49; // ecx
  __int64 v50; // rdi
  size_t v51; // r8
  _DWORD *v52; // rdx
  unsigned int j; // ecx
  _BYTE *v54; // r8
  _BYTE *v55; // r9
  _BYTE *v56; // rdx
  __int64 v57; // rcx
  _BYTE *v58; // rdx
  _WORD *v59; // rdx
  unsigned int i; // ecx
  unsigned int v61; // edx
  void *v62; // rcx
  _DWORD *v63; // r8
  unsigned __int64 v64; // rdx
  unsigned __int64 v65; // rdx
  __int64 v66; // rdi
  struct _RECTL *v67; // rcx
  LONG *v68; // r8
  struct _RECTL *v69; // rdx
  XLATEOBJ *v70; // rax
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-228h]
  RECTL *prclDest; // [rsp+38h] [rbp-210h]
  RECTL *prclSrc; // [rsp+40h] [rbp-208h]
  POINTL *pptlMask; // [rsp+48h] [rbp-200h]
  LONG top; // [rsp+60h] [rbp-1E8h]
  LONG v76; // [rsp+60h] [rbp-1E8h]
  int v77; // [rsp+64h] [rbp-1E4h]
  __int64 v78; // [rsp+70h] [rbp-1D8h] BYREF
  int v79; // [rsp+78h] [rbp-1D0h]
  LONG v80; // [rsp+7Ch] [rbp-1CCh]
  int IsSourceBGRA; // [rsp+80h] [rbp-1C8h]
  int v82; // [rsp+88h] [rbp-1C0h] BYREF
  LONG v83; // [rsp+8Ch] [rbp-1BCh]
  LONG v84; // [rsp+90h] [rbp-1B8h]
  int v85; // [rsp+94h] [rbp-1B4h]
  __int64 v86; // [rsp+98h] [rbp-1B0h]
  int v87; // [rsp+A0h] [rbp-1A8h]
  int v88; // [rsp+A4h] [rbp-1A4h]
  POINTL pptlHTOrg; // [rsp+A8h] [rbp-1A0h] BYREF
  LONG *p_top; // [rsp+B0h] [rbp-198h] BYREF
  RECTL *v91; // [rsp+B8h] [rbp-190h]
  LONG bottom; // [rsp+C0h] [rbp-188h]
  LONG v93; // [rsp+C4h] [rbp-184h]
  int v94; // [rsp+C8h] [rbp-180h]
  LONG v95; // [rsp+CCh] [rbp-17Ch]
  _BYTE *v96; // [rsp+D0h] [rbp-178h]
  struct SURFMEM *v97; // [rsp+D8h] [rbp-170h]
  XLATEOBJ *v98; // [rsp+E0h] [rbp-168h]
  LONG *p_bottom; // [rsp+E8h] [rbp-160h]
  __int64 v100; // [rsp+F0h] [rbp-158h]
  LONG *p_right; // [rsp+F8h] [rbp-150h]
  _DWORD *v102; // [rsp+100h] [rbp-148h]
  _DWORD *v103; // [rsp+108h] [rbp-140h]
  _BYTE *v104; // [rsp+110h] [rbp-138h]
  _WORD *v105; // [rsp+118h] [rbp-130h]
  RECTL v106; // [rsp+120h] [rbp-128h] BYREF
  RECTL v107; // [rsp+130h] [rbp-118h] BYREF
  struct _RECTL *v108; // [rsp+140h] [rbp-108h] BYREF
  int v109; // [rsp+148h] [rbp-100h]
  int v110; // [rsp+14Ch] [rbp-FCh]
  RECTL v111; // [rsp+150h] [rbp-F8h] BYREF
  _BYTE v112[160]; // [rsp+160h] [rbp-E8h] BYREF

  v10 = a1;
  v97 = a6;
  v91 = a5;
  *(_QWORD *)&v111.left = a1;
  v108 = a3;
  v98 = a4;
  pptlHTOrg = (POINTL)a5;
  *(_QWORD *)&v107.left = Gre::Base::Globals(a1);
  left = a3->left;
  right = a3->right;
  v77 = right - a3->left;
  top = a3->top;
  bottom = a3->bottom;
  LODWORD(v78) = bottom - top;
  v13 = a5->left;
  p_right = &a5->right;
  v93 = a5->right;
  p_top = &a5->top;
  v14 = a5->top;
  v94 = v14;
  p_bottom = &a5->bottom;
  v15 = a5->bottom;
  v95 = v15;
  v16 = v77 != v93 - v13 || bottom - top != v15 - v14;
  IsSourceBGRA = 0;
  v79 = 0;
  if ( v10 && a2 )
  {
    if ( !v16 )
    {
      if ( v13 < 0 )
      {
        a3->left = left - v13;
        a5->left = 0;
        right = a3->right;
      }
      v17 = *((_DWORD *)v10 + 14);
      v18 = p_right;
      if ( *p_right > v17 )
      {
        a3->right = right + v17 - *p_right;
        *v18 = *((_DWORD *)v10 + 14);
      }
      if ( *p_top < 0 )
      {
        a3->top -= *p_top;
        a5->top = 0;
      }
      v19 = *((_DWORD *)v10 + 15);
      v20 = a5->bottom;
      if ( v20 > v19 )
      {
        a3->bottom = v19 + a3->bottom - v20;
        a5->bottom = *((_DWORD *)v10 + 15);
      }
      if ( a3->left < 0 )
      {
        a5->left -= a3->left;
        a3->left = 0;
      }
      v21 = *((_DWORD *)a2 + 14);
      v22 = a3->right;
      if ( v22 > v21 )
      {
        a5->right = v21 + a5->right - v22;
        a3->right = *((_DWORD *)a2 + 14);
      }
      v23 = a3->top;
      if ( v23 < 0 )
      {
        a5->top -= v23;
        a3->top = 0;
      }
      v24 = *((_DWORD *)a2 + 15);
      v25 = a3->bottom;
      if ( v25 > v24 )
      {
        a5->bottom = v24 + a5->bottom - v25;
        v25 = *((_DWORD *)a2 + 15);
        a3->bottom = v25;
      }
      v26 = a3->right;
      v27 = a3->left;
      if ( a3->left >= v26 || (v28 = a3->top, v28 >= v25) )
      {
        a3->left = v26;
        return v10;
      }
      if ( !*((_WORD *)v10 + 50) )
      {
        return v10;
      }
      v85 = 0;
      v88 = 0;
      v41 = *((_QWORD *)v10 + 6);
      v42 = (__int64 *)*((_QWORD *)v10 + 16);
      LODWORD(v78) = v26 - v27;
      v43 = v25 - v28;
      v83 = v26 - v27;
      v84 = v43;
      v82 = *((_DWORD *)v10 + 24);
      v87 = *((_DWORD *)v10 + 28) & 0x40000;
      v86 = 0LL;
      if ( v42 )
      {
        v86 = *v42;
      }
      LODWORD(pptlMask) = 0;
      LODWORD(prclSrc) = 1;
      LODWORD(prclDest) = 0;
      LODWORD(pxlo) = 0;
      if ( (unsigned int)SURFMEM::bCreateDIB(
                           (__int64)a6,
                           (__int64)&v82,
                           0LL,
                           0LL,
                           (__int64)pxlo,
                           0LL,
                           0LL,
                           (__int64)prclDest,
                           (__int64)prclSrc,
                           (__int64)pptlMask) )
      {
        *(_QWORD *)&v106.left = 0LL;
        *(_QWORD *)&v106.right = __PAIR64__(v43, v78);
        *(_QWORD *)(*(_QWORD *)a6 + 48LL) = *((_QWORD *)v10 + 6);
        p_top = *(LONG **)&a5->left;
        if ( (*((_DWORD *)v10 + 28) & 0x400) != 0 )
        {
          v44 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v41 + 2832);
        }
        else
        {
          v44 = EngCopyBits;
        }
        ((void (__fastcall *)(__int64, char *, _QWORD, _QWORD, RECTL *, LONG **))v44)(
          (*(_QWORD *)a6 + 24LL) & -(__int64)(*(_QWORD *)a6 != 0LL),
          (char *)v10 + 24,
          0LL,
          0LL,
          &v106,
          &p_top);
        *a5 = v106;
        return *(struct SURFACE **)a6;
      }
      return 0LL;
    }
    v85 = 0;
    v88 = 0;
    v30 = (__int64 *)*((_QWORD *)v10 + 16);
    v31 = *((_DWORD *)a2 + 14);
    v32 = *((_DWORD *)a2 + 15);
    v33 = 0;
    if ( left > 0 )
    {
      v33 = left;
    }
    v80 = v33;
    v106.left = v33;
    v34 = 0;
    if ( top > 0 )
    {
      v34 = top;
    }
    v76 = v34;
    v106.top = v34;
    if ( v31 > right )
    {
      v31 = right;
    }
    v106.right = v31;
    if ( v32 > bottom )
    {
      v32 = bottom;
    }
    v106.bottom = v32;
    if ( v33 >= v31 || v34 >= v32 )
    {
      return 0LL;
    }
    if ( v13 < 0 || v94 < 0 || v93 > *((_DWORD *)v10 + 14) || v95 > *((_DWORD *)v10 + 15) )
    {
      v79 = 1;
    }
    if ( !a7 )
    {
      IsSourceBGRA = bIsSourceBGRA(v10);
      v83 = v35 - v36;
      v84 = v32 - v37;
      v82 = 6;
      v87 = *((_DWORD *)v10 + 28) & 0x40000;
      v86 = **(_QWORD **)(*(_QWORD *)&v107.left + 3880LL);
      LODWORD(pptlMask) = 0;
      LODWORD(prclSrc) = 1;
      LODWORD(prclDest) = 0;
      LODWORD(pxlo) = 0;
      DIB = SURFMEM::bCreateDIB(
              (__int64)a6,
              (__int64)&v82,
              0LL,
              0LL,
              (__int64)pxlo,
              0LL,
              0LL,
              (__int64)prclDest,
              (__int64)prclSrc,
              (__int64)pptlMask);
      if ( !DIB || !v79 || IsSourceBGRA )
      {
        v39 = v76;
        goto LABEL_47;
      }
      v63 = *(_DWORD **)(*(_QWORD *)a6 + 72LL);
      v64 = *(unsigned int *)(*(_QWORD *)a6 + 64LL);
      v102 = v63;
      v65 = v64 >> 2;
      v100 = v65;
      if ( !v65 )
      {
        goto LABEL_108;
      }
      if ( ((unsigned __int8)v63 & 4) != 0 )
      {
        *v63 = -16777216;
        v100 = --v65;
        if ( !v65 )
        {
LABEL_108:
          v39 = v76;
LABEL_47:
          if ( DIB )
          {
            pptlHTOrg = 0LL;
            v107 = *a3;
            ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v112);
            v40 = 0LL;
            RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v78);
            if ( !v78 )
            {
              goto LABEL_49;
            }
            v107.left -= v80;
            v45 = v107.right - v80;
            v107.right -= v80;
            v46 = v107.top - v39;
            v107.top -= v39;
            v47 = v107.bottom - v76;
            v107.bottom -= v76;
            if ( v107.left < 0
              || v45 > *(_DWORD *)(*(_QWORD *)a6 + 56LL)
              || v46 < 0
              || v47 > *(_DWORD *)(*(_QWORD *)a6 + 60LL) )
            {
              v48 = *(_DWORD *)(*(_QWORD *)a6 + 60LL);
              v49 = *(_DWORD *)(*(_QWORD *)a6 + 56LL);
              v108 = 0LL;
              v109 = v49;
              v110 = v48;
              RGNOBJ::vSet((__int64)&v78, (__int64)&v108);
              v40 = (CLIPOBJ *)v112;
              v111 = v107;
              XCLIPOBJ::vSetup((__int64)v112, v78, (__int64)&v111, 0LL);
            }
            *(_QWORD *)(*(_QWORD *)a6 + 48LL) = *((_QWORD *)v10 + 6);
            if ( EngStretchBlt(
                   (SURFOBJ *)((*(_QWORD *)a6 + 24LL) & -(__int64)(*(_QWORD *)a6 != 0LL)),
                   (SURFOBJ *)((char *)v10 + 24),
                   0LL,
                   v40,
                   v98,
                   0LL,
                   &pptlHTOrg,
                   &v107,
                   a5,
                   0LL,
                   3u) )
            {
              v91->left = 0;
              *p_right = v83;
              *p_top = 0;
              *p_bottom = v84;
              *a3 = v106;
              if ( !IsSourceBGRA && !a7 )
              {
                v66 = *(_QWORD *)a6;
                v67 = *(struct _RECTL **)(*(_QWORD *)a6 + 80LL);
                v68 = (LONG *)((char *)&v67->left + *(_DWORD *)(*(_QWORD *)a6 + 60LL)
                                                  * *(_DWORD *)(*(_QWORD *)a6 + 88LL));
                p_bottom = v68;
                while ( 1 )
                {
                  *(_QWORD *)&v111.left = v67;
                  if ( v67 == (struct _RECTL *)v68 )
                  {
                    break;
                  }
                  v69 = v67;
                  v108 = v67;
                  v70 = (XLATEOBJ *)(&v67->left + *(int *)(v66 + 56));
                  v98 = v70;
                  while ( v69 != (struct _RECTL *)v70 )
                  {
                    v69->left ^= 0xFF000000;
                    v69 = (struct _RECTL *)((char *)v69 + 4);
                    v108 = v69;
                  }
                  v66 = *(_QWORD *)a6;
                  v67 = (struct _RECTL *)((char *)v67 + *(int *)(*(_QWORD *)a6 + 88LL));
                }
              }
              v10 = *(struct SURFACE **)a6;
            }
            else
            {
LABEL_49:
              v10 = 0LL;
            }
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v78);
            return v10;
          }
          return 0LL;
        }
        v102 = ++v63;
      }
      memset64(v63, 0xFF000000FF000000uLL, v65 >> 1);
      if ( (v65 & 1) != 0 )
      {
        v63[v65 - 1] = -16777216;
      }
      goto LABEL_108;
    }
    v83 = v77;
    v84 = v78;
    v82 = *((_DWORD *)v10 + 24);
    v87 = *((_DWORD *)v10 + 28) & 0x40000;
    v86 = 0LL;
    if ( v30 )
    {
      v86 = *v30;
    }
    LODWORD(pptlMask) = 0;
    LODWORD(prclSrc) = 1;
    LODWORD(prclDest) = 0;
    LODWORD(pxlo) = 0;
    DIB = SURFMEM::bCreateDIB(
            (__int64)a6,
            (__int64)&v82,
            0LL,
            0LL,
            (__int64)pxlo,
            0LL,
            0LL,
            (__int64)prclDest,
            (__int64)prclSrc,
            (__int64)pptlMask);
    if ( DIB && v79 )
    {
      v50 = *(_QWORD *)a6;
      v51 = *(unsigned int *)(*(_QWORD *)a6 + 64LL);
      if ( *((_DWORD *)v10 + 24) == 1 )
      {
        v62 = *(void **)(v50 + 72);
        if ( a8 )
        {
          v61 = 255;
        }
        else
        {
          v61 = 0;
        }
      }
      else
      {
        if ( *((_DWORD *)v10 + 24) == 2 )
        {
          v61 = a8 | (16 * a8);
        }
        else
        {
          if ( *((_DWORD *)v10 + 24) != 3 )
          {
            switch ( *((_DWORD *)v10 + 24) )
            {
              case 4:
                v59 = *(_WORD **)(v50 + 72);
                v105 = v59;
                for ( i = 0; i < (unsigned int)v51 >> 1; ++i )
                {
                  *v59++ = a8;
                  v105 = v59;
                }
                break;
              case 5:
                v54 = *(_BYTE **)(v50 + 80);
                v104 = v54;
                v55 = &v54[*(_DWORD *)(v50 + 60) * *(_DWORD *)(v50 + 88)];
                while ( v54 != v55 )
                {
                  v56 = v54;
                  v96 = v54;
                  v57 = 3 * *(_DWORD *)(v50 + 56) - 2LL;
                  while ( v56 < &v54[v57] )
                  {
                    *v56 = a8;
                    v58 = v56 + 1;
                    *v58++ = BYTE1(a8);
                    *v58 = BYTE2(a8);
                    v56 = v58 + 1;
                    v96 = v56;
                  }
                  v50 = *(_QWORD *)a6;
                  v54 += *(int *)(*(_QWORD *)a6 + 88LL);
                  v104 = v54;
                }
                break;
              case 6:
                v52 = *(_DWORD **)(v50 + 72);
                v103 = v52;
                for ( j = 0; j < (unsigned int)v51 >> 2; ++j )
                {
                  *v52++ = a8;
                  v103 = v52;
                }
                break;
            }
            goto LABEL_99;
          }
          v61 = a8;
        }
        v62 = *(void **)(v50 + 72);
      }
      memset_0(v62, v61, v51);
    }
LABEL_99:
    v39 = v76;
    goto LABEL_47;
  }
  return 0LL;
}
