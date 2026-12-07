/*
 * XREFs of ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     ?vExpandAndCopyText@@YAXPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@@Z
 *     EngBitBlt
 * Callees:
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?BltLnkRect@@YAXPEAU_BLTLNKINFO@@PEAU_RECTL@@@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?pvGetEngRbrush@@YAPEAXPEAU_BRUSHOBJ@@@Z
 *     __security_check_cookie
 *     EngCopyBits
 *     memset_0
 */

__int64 __fastcall BltLnk(
        struct SURFACE *a1,
        struct SURFACE *a2,
        struct SURFACE *a3,
        struct ECLIPOBJ *a4,
        struct XLATE *a5,
        struct _RECTL *a6,
        struct _POINTL *a7,
        struct _POINTL *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        unsigned int a11)
{
  struct _RECTL *v11; // r12
  struct SURFACE *v13; // r11
  struct _BRUSHOBJ *v14; // rbx
  unsigned __int64 v15; // rcx
  struct _RECTL v16; // xmm0
  struct SURFACE *v17; // r10
  int v18; // edx
  char v19; // r13
  char v20; // r15
  char v21; // si
  char v22; // r14
  int v23; // edi
  int v24; // edx
  LONG x; // r9d
  LONG y; // ecx
  int v27; // r13d
  int v28; // eax
  unsigned int v29; // r8d
  int v30; // r9d
  PVOID v31; // rsi
  struct _POINTL *v32; // rdx
  XCLIPOBJ *v33; // r10
  struct _RECTL v34; // xmm0
  int v35; // esi
  unsigned int v36; // r15d
  LONG left; // eax
  struct _RECTL *v38; // rbx
  LONG v39; // edx
  LONG right; // eax
  LONG v41; // edi
  LONG top; // eax
  LONG v43; // r8d
  LONG bottom; // ecx
  LONG v45; // eax
  unsigned int v47; // r8d
  int v48; // r10d
  int v49; // ecx
  int v50; // r9d
  int v51; // eax
  ULONG iSolidColor; // ecx
  int v53; // ecx
  struct _BRUSHOBJ *EngRbrush; // rax
  int v55; // r10d
  int v56; // r8d
  unsigned int v57; // r9d
  signed int v58; // ecx
  int flColorType; // r11d
  struct Gre::Base::SESSION_GLOBALS *v60; // rax
  bool v61; // zf
  int v62; // eax
  int v63; // eax
  struct Gre::Base::SESSION_GLOBALS *v64; // rax
  SURFOBJ *v65; // rdx
  LONG v66; // r14d
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  __int64 v68; // [rsp+38h] [rbp-C8h]
  __int64 v69; // [rsp+40h] [rbp-C0h]
  __int64 v70; // [rsp+48h] [rbp-B8h]
  int v71; // [rsp+50h] [rbp-B0h]
  int v72; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v73; // [rsp+54h] [rbp-ACh]
  unsigned __int8 v74; // [rsp+55h] [rbp-ABh]
  unsigned int v75; // [rsp+5Ch] [rbp-A4h]
  int v76; // [rsp+60h] [rbp-A0h]
  unsigned int v77; // [rsp+60h] [rbp-A0h]
  POINTL pptlSrc; // [rsp+68h] [rbp-98h] BYREF
  BOOL v79; // [rsp+70h] [rbp-90h]
  struct SURFACE *v80; // [rsp+78h] [rbp-88h]
  struct _POINTL *v81; // [rsp+80h] [rbp-80h]
  __int64 v82; // [rsp+88h] [rbp-78h] BYREF
  char v83; // [rsp+90h] [rbp-70h]
  int v84; // [rsp+94h] [rbp-6Ch]
  BOOL v85; // [rsp+98h] [rbp-68h]
  BOOL v86; // [rsp+9Ch] [rbp-64h]
  BOOL v87; // [rsp+A0h] [rbp-60h]
  BOOL v88; // [rsp+A4h] [rbp-5Ch]
  BOOL v89; // [rsp+A8h] [rbp-58h]
  BOOL v90; // [rsp+ACh] [rbp-54h]
  struct SURFACE *v91; // [rsp+B0h] [rbp-50h]
  XCLIPOBJ *v92; // [rsp+B8h] [rbp-48h]
  POINTL *v93; // [rsp+C0h] [rbp-40h]
  struct SURFACE *v94; // [rsp+C8h] [rbp-38h]
  struct _BRUSHOBJ *v95; // [rsp+D0h] [rbp-30h]
  int v96; // [rsp+D8h] [rbp-28h] BYREF
  LONG v97; // [rsp+DCh] [rbp-24h]
  LONG v98; // [rsp+E0h] [rbp-20h]
  int v99; // [rsp+E4h] [rbp-1Ch]
  __int64 v100; // [rsp+E8h] [rbp-18h]
  __int64 v101; // [rsp+F0h] [rbp-10h]
  struct _POINTL *v102; // [rsp+F8h] [rbp-8h]
  struct _RECTL *v103; // [rsp+100h] [rbp+0h]
  struct _RECTL v104; // [rsp+110h] [rbp+10h] BYREF
  struct SURFACE *v105; // [rsp+120h] [rbp+20h]
  struct SURFACE *v106; // [rsp+128h] [rbp+28h]
  struct SURFACE *v107; // [rsp+130h] [rbp+30h]
  struct ECLIPOBJ *v108; // [rsp+138h] [rbp+38h]
  struct XLATE *v109; // [rsp+140h] [rbp+40h]
  struct _BRUSHOBJ *v110; // [rsp+148h] [rbp+48h]
  __int64 v111; // [rsp+150h] [rbp+50h]
  __int64 v112; // [rsp+158h] [rbp+58h]
  PVOID v113; // [rsp+160h] [rbp+60h]
  PVOID pvRbrush; // [rsp+168h] [rbp+68h]
  unsigned int v115; // [rsp+170h] [rbp+70h]
  int v116; // [rsp+174h] [rbp+74h]
  int v117; // [rsp+178h] [rbp+78h]
  int v118; // [rsp+17Ch] [rbp+7Ch]
  int v119; // [rsp+180h] [rbp+80h]
  int v120; // [rsp+184h] [rbp+84h]
  int v121; // [rsp+188h] [rbp+88h]
  int v122; // [rsp+18Ch] [rbp+8Ch]
  int v123; // [rsp+190h] [rbp+90h]
  int v124; // [rsp+194h] [rbp+94h]
  int v125; // [rsp+198h] [rbp+98h]
  unsigned __int64 v126; // [rsp+19Ch] [rbp+9Ch]
  int v127; // [rsp+1A4h] [rbp+A4h]
  int v128; // [rsp+1A8h] [rbp+A8h]
  ULONG v129; // [rsp+1ACh] [rbp+ACh]
  LONG v130; // [rsp+1B0h] [rbp+B0h]
  LONG v131; // [rsp+1B4h] [rbp+B4h]
  unsigned int v132; // [rsp+1B8h] [rbp+B8h]
  int v133; // [rsp+1BCh] [rbp+BCh]
  int v134; // [rsp+1C0h] [rbp+C0h]
  int v135; // [rsp+1C4h] [rbp+C4h]
  unsigned int v136; // [rsp+1DCh] [rbp+DCh]
  int v137; // [rsp+1E0h] [rbp+E0h]
  BOOL v138; // [rsp+1E4h] [rbp+E4h]
  BOOL v139; // [rsp+1E8h] [rbp+E8h]
  BOOL v140; // [rsp+1ECh] [rbp+ECh]
  BOOL v141; // [rsp+1F0h] [rbp+F0h]
  char v142; // [rsp+1F4h] [rbp+F4h]
  char v143; // [rsp+1F5h] [rbp+F5h]
  RECTL v144; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v145; // [rsp+210h] [rbp+110h] BYREF
  _OWORD v146[20]; // [rsp+214h] [rbp+114h] BYREF

  v11 = a6;
  v81 = a10;
  v80 = a1;
  v102 = a8;
  v94 = a3;
  v91 = a2;
  v95 = a9;
  v93 = a7;
  v92 = a4;
  v103 = a6;
  v71 = 0;
  memset_0(&v104, 0, 0xE8uLL);
  memset_0(&v145, 0, 0x144uLL);
  v13 = v80;
  v14 = 0LL;
  v82 = 0LL;
  v83 = 0;
  v84 = 0;
  v15 = (unsigned int)(*((_DWORD *)v80 + 24) - 1);
  if ( *((_DWORD *)v80 + 24) == 1 )
  {
    v71 = 1986;
  }
  else
  {
    v15 = (unsigned int)(*((_DWORD *)v80 + 24) - 2);
    if ( *((_DWORD *)v80 + 24) == 2 )
    {
      v71 = 498;
    }
    else
    {
      v15 = (unsigned int)(*((_DWORD *)v80 + 24) - 3);
      if ( *((_DWORD *)v80 + 24) == 3 )
      {
        v71 = 250;
      }
      else
      {
        v15 = (unsigned int)(*((_DWORD *)v80 + 24) - 4);
        if ( *((_DWORD *)v80 + 24) == 4 )
        {
          v71 = 126;
        }
        else
        {
          v15 = (unsigned int)(*((_DWORD *)v80 + 24) - 5);
          if ( *((_DWORD *)v80 + 24) == 5 )
          {
            v71 = 83;
          }
          else if ( *((_DWORD *)v80 + 24) == 6 )
          {
            v71 = 64;
          }
        }
      }
    }
  }
  if ( a5 )
  {
    v109 = a5;
  }
  else
  {
    v60 = Gre::Base::Globals((Gre::Base *)v15);
    v13 = v80;
    v109 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v60 + 4664);
  }
  v16 = *a6;
  v17 = v91;
  v108 = a4;
  v105 = v13;
  v106 = v91;
  v110 = v95;
  v75 = a11 >> 8;
  v73 = a11 & 0xA5 | (8 * (a11 & 0xA)) | ((unsigned __int8)a11 >> 3) & 0xA;
  v74 = BYTE1(a11) & 0xA5 | (8 * (BYTE1(a11) & 0xA)) | (BYTE1(a11) >> 3) & 0xA;
  v79 = (unsigned __int8)a11 != a11 >> 8;
  v104 = v16;
  v87 = (a11 & 0xF) != (unsigned __int8)a11 >> 4;
  v90 = (BYTE1(a11) & 0xF) != BYTE1(a11) >> 4;
  if ( (a11 & 0xF) != (unsigned __int8)a11 >> 4 || (v18 = 0, (BYTE1(a11) & 0xF) != BYTE1(a11) >> 4) )
  {
    v18 = 1;
  }
  v76 = v18;
  v19 = (unsigned __int8)(a11 & 0xC3 | (4 * (a11 & 0xC)) | ((unsigned __int8)a11 >> 2) & 0xC) >> 4;
  v20 = a11 & 3 | (4 * (a11 & 0xC)) & 0xF | ((unsigned __int8)a11 >> 2) & 0xC;
  v21 = BYTE1(a11) & 3 | (4 * (BYTE1(a11) & 0xC)) & 0xF | (BYTE1(a11) >> 2) & 0xC;
  v85 = v20 != v19;
  v22 = (unsigned __int8)(BYTE1(a11) & 0xC3 | (4 * (BYTE1(a11) & 0xC)) | (BYTE1(a11) >> 2) & 0xC) >> 4;
  v88 = v21 != v22;
  if ( v20 != v19 || (pptlSrc.x = 0, v21 != v22) )
  {
    pptlSrc.x = 1;
  }
  v86 = (v73 & 0xF) != v73 >> 4;
  v89 = (v74 & 0xF) != v74 >> 4;
  if ( v18 || (unsigned __int8)a11 != a11 >> 8 && !v94 )
  {
    if ( v95 && v95->iSolidColor == -1 )
    {
      EngRbrush = (struct _BRUSHOBJ *)pvGetEngRbrush(v95);
      v17 = v91;
      v14 = EngRbrush;
      v13 = v80;
    }
    else
    {
      v14 = v95;
    }
  }
  v23 = 1;
  v117 = 1;
  v116 = 1;
  v115 = 4;
  if ( pptlSrc.x )
  {
    v24 = *((_DWORD *)v17 + 22);
    v111 = *((_QWORD *)v17 + 10);
    x = v93->x;
    y = v93->y;
    v118 = v24;
    v126 = __PAIR64__(y, x);
    if ( v111 != *((_QWORD *)v13 + 10) )
    {
      v27 = v71;
LABEL_19:
      v122 = v24;
      goto LABEL_20;
    }
    v61 = y == a6->top;
    if ( y < a6->top )
    {
      v23 = -1;
      v117 = -1;
      v62 = 1;
      v115 = 2;
      v116 = 1;
    }
    else
    {
      v62 = 1;
      v116 = 1;
      if ( v61 )
      {
        if ( x < a6->left )
        {
          v62 = -1;
        }
        v116 = v62;
      }
    }
    if ( (unsigned __int8)a11 != v75 && v20 != v19 && v21 != v22 )
    {
      v27 = v71;
LABEL_100:
      v63 = *((_DWORD *)v17 + 24);
      LODWORD(v70) = 0;
      v97 = a6->right - a6->left;
      LODWORD(v69) = 1;
      LODWORD(v68) = 0;
      v98 = a6->bottom - a6->top;
      v99 = 0;
      v101 = 1LL;
      v96 = v63;
      v100 = 0LL;
      LODWORD(prclDest) = 0;
      SURFMEM::bCreateDIB((__int64)&v82, (__int64)&v96, 0LL, 0LL, (__int64)prclDest, 0LL, 0LL, v68, v69, v70);
      if ( !v82 )
      {
        goto LABEL_51;
      }
      *(_QWORD *)&v144.left = 0LL;
      pptlSrc = *v93;
      v144.right = v97;
      v144.bottom = v98;
      v64 = Gre::Base::Globals((Gre::Base *)v93);
      v65 = v91 ? (SURFOBJ *)((char *)v91 + 24) : 0LL;
      if ( !EngCopyBits(
              (SURFOBJ *)((v82 + 24) & -(__int64)(v82 != 0)),
              v65,
              0LL,
              (XLATEOBJ *)((char *)v64 + 4664),
              &v144,
              &pptlSrc) )
      {
        goto LABEL_51;
      }
      v13 = v80;
      v111 = *(_QWORD *)(v82 + 80);
      v24 = *(_DWORD *)(v82 + 88);
      v126 = 0LL;
      v23 = v117;
      v118 = v24;
      goto LABEL_126;
    }
    if ( v62 == -1 || v23 == -1 )
    {
      v27 = v71;
      if ( a6->right - a6->left > v71 )
      {
        goto LABEL_100;
      }
    }
    else
    {
      v27 = v71;
    }
LABEL_126:
    if ( v23 != 1 )
    {
      v24 = -v24;
    }
    goto LABEL_19;
  }
  v27 = v71;
  v111 = 0LL;
LABEL_20:
  v112 = *((_QWORD *)v13 + 10);
  v28 = *((_DWORD *)v13 + 22);
  v119 = v28;
  if ( v23 != 1 )
  {
    v28 = -v28;
  }
  v29 = a11 >> 8;
  v30 = (unsigned __int8)a11;
  v123 = v28;
  if ( (unsigned __int8)a11 == v75 || !v94 )
  {
    v31 = 0LL;
    v107 = 0LL;
    v113 = 0LL;
  }
  else
  {
    if ( !v102 )
    {
LABEL_51:
      SURFMEM::~SURFMEM((__int64)&v82);
      return 0LL;
    }
    v47 = *((_DWORD *)v94 + 14);
    v48 = v102->x;
    v31 = (PVOID)*((_QWORD *)v94 + 10);
    v49 = *((_DWORD *)v94 + 15);
    v50 = v102->y;
    v113 = v31;
    v107 = v94;
    v132 = v47;
    v133 = v49;
    v134 = v48;
    v135 = v50;
    if ( v48 >= (int)v47 )
    {
      v134 = v48 % v47;
    }
    else if ( v48 < 0 )
    {
      v134 = v47 - (-1 - v48) % v47 - 1;
    }
    if ( v50 >= v49 )
    {
      v135 = v50 % v49;
    }
    else if ( v50 < 0 )
    {
      v135 = v49 - ~v50 % v49 - 1;
    }
    v51 = *((_DWORD *)v94 + 22);
    v29 = a11 >> 8;
    v30 = (unsigned __int8)a11;
    v121 = v51;
    if ( v23 != 1 )
    {
      v51 = -v51;
    }
    v125 = v51;
  }
  if ( !v76 )
  {
    pvRbrush = 0LL;
LABEL_26:
    v32 = v81;
    goto LABEL_27;
  }
  if ( !v95 )
  {
    goto LABEL_51;
  }
  iSolidColor = v95->iSolidColor;
  if ( v95->iSolidColor != -1 )
  {
    pvRbrush = 0LL;
    switch ( *((_DWORD *)v80 + 24) )
    {
      case 1:
        if ( iSolidColor )
        {
          iSolidColor = -1;
        }
        goto LABEL_90;
      case 2:
        iSolidColor |= 16 * iSolidColor;
        break;
      case 3:
        break;
      case 4:
LABEL_132:
        iSolidColor |= iSolidColor << 16;
        goto LABEL_90;
      default:
LABEL_90:
        v127 = iSolidColor;
        goto LABEL_26;
    }
    iSolidColor |= iSolidColor << 8;
    goto LABEL_132;
  }
  if ( !v14 )
  {
    goto LABEL_51;
  }
  v127 = -1;
  if ( !v14[1].pvRbrush )
  {
    goto LABEL_26;
  }
  v53 = *(&v14[1].iSolidColor + 1);
  v32 = v81;
  v120 = v53;
  pvRbrush = v14[1].pvRbrush;
  v128 = *(&v14->flColorType + 1);
  v129 = v14[1].iSolidColor;
  v130 = v81->x;
  v131 = v81->y;
  if ( v23 != 1 )
  {
    v53 = -v53;
  }
  v124 = v53;
LABEL_27:
  if ( v30 != v29 && !v31 )
  {
    if ( v14 && v14[2].pvRbrush )
    {
      v31 = v14[2].pvRbrush;
      v55 = a6->left - v32->x;
      v56 = a6->top - v32->y;
      v113 = v31;
      v57 = *(&v14[1].flColorType + 1);
      v132 = v57;
      v58 = v14[2].iSolidColor;
      v133 = v58;
      flColorType = v14[2].flColorType;
      v121 = flColorType;
      v134 = v55;
      v135 = v56;
      if ( v55 < (int)v57 )
      {
        if ( v55 < 0 )
        {
          v134 = v57 - ~v55 % v57 - 1;
        }
      }
      else
      {
        v134 = v55 % v57;
      }
      if ( v56 < v58 )
      {
        if ( v56 < 0 )
        {
          v135 = v58 - ~v56 % v58 - 1;
        }
      }
      else
      {
        v135 = v56 % v58;
      }
      if ( v23 != 1 )
      {
        flColorType = -flColorType;
      }
      v125 = flColorType;
    }
    if ( !v31 )
    {
      goto LABEL_51;
    }
  }
  v33 = v92;
  if ( !v92 || !*((_BYTE *)v92 + 20) )
  {
    v34 = *a6;
LABEL_31:
    v35 = 0;
    v145 = 1;
    v72 = 0;
    v146[0] = v34;
    goto LABEL_32;
  }
  if ( *((_BYTE *)v92 + 20) == 1 )
  {
    v34 = *(struct _RECTL *)((char *)v92 + 4);
    goto LABEL_31;
  }
  if ( *((_BYTE *)v92 + 20) != 3 )
  {
    goto LABEL_51;
  }
  v72 = 1;
  v35 = 1;
  XCLIPOBJ::cEnumStart(v92, 0, 0, v115, 0x14u);
  v33 = v92;
LABEL_32:
  if ( !v35 )
  {
    goto LABEL_34;
  }
  do
  {
    v35 = XCLIPOBJ::bEnum(v33, 0x144u, (char *)&v145, 0LL);
    v72 = v35;
LABEL_34:
    v36 = 0;
    v77 = 0;
    if ( v145 )
    {
      do
      {
        left = v11->left;
        v38 = (struct _RECTL *)&v146[v36];
        v39 = v38->left;
        if ( v38->left < v11->left )
        {
          v38->left = left;
          v39 = left;
        }
        right = v11->right;
        v41 = v38->right;
        if ( v41 > right )
        {
          v38->right = right;
          v41 = right;
        }
        top = v11->top;
        v43 = v38->top;
        if ( v43 < top )
        {
          v38->top = top;
          v43 = top;
        }
        bottom = v11->bottom;
        v45 = v38->bottom;
        if ( v45 > bottom )
        {
          v38->bottom = bottom;
          v45 = bottom;
        }
        if ( v43 < v45 && v41 - v39 > 0 )
        {
          do
          {
            v66 = v41;
            if ( v41 - v39 > v27 )
            {
              v66 = v39 + v27;
              v38->right = v39 + v27;
            }
            if ( (_BYTE)a11 != 0xAA )
            {
              v142 = a11;
              v137 = v73;
              v138 = v85;
              v139 = v86;
              v140 = v87;
              v141 = v79;
              v136 = a11 & 0xC3 | (unsigned __int8)((4 * (a11 & 0xC)) | ((unsigned __int8)a11 >> 2) & 0xC);
              v143 = 0;
              BltLnkRect((struct _BLTLNKINFO *)&v104, v38);
            }
            if ( (unsigned __int8)a11 != v75 && BYTE1(a11) != 0xAA )
            {
              v136 = BYTE1(a11) & 0xC3 | (unsigned __int8)((4 * (BYTE1(a11) & 0xC)) | (BYTE1(a11) >> 2) & 0xC);
              v137 = v74;
              v138 = v88;
              v139 = v89;
              v140 = v90;
              v141 = v79;
              v142 = BYTE1(a11);
              v143 = -1;
              BltLnkRect((struct _BLTLNKINFO *)&v104, v38);
            }
            v38->left = v66;
            v38->right = v41;
            v39 = v66;
          }
          while ( v41 - v66 > 0 );
          v36 = v77;
          v11 = v103;
        }
        v77 = ++v36;
      }
      while ( v36 < v145 );
      v35 = v72;
    }
    v33 = v92;
  }
  while ( v35 );
  SURFMEM::~SURFMEM((__int64)&v82);
  return 1LL;
}
