/*
 * XREFs of ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 * Callers:
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bSupportsClearTypeAlways@PDEVOBJ@@SA_NP6AHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z@Z
 *     ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?EPATHOBJ_bSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?GrepUpdatePfnTextOutAndSurfaceDcoIfNeeded@@YAXAEAVXDCOBJ@@PEAVRFONTOBJ@@PEAVSURFACE@@AEAP6AHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@7PEAU_BRUSHOBJ@@8PEAU_POINTL@@K@Z@Z
 *     ?pdcoAA@SURFACE@@QEAAXPEAVXDCOBJ@@@Z
 *     ?ptlBaseLineAdjustSet@ESTROBJ@@QEAAXAEAU_POINTL@@@Z
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     ?vFontSet@ESTROBJ@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bOutOfBounds
 */

__int64 __fastcall bProxyDrvTextOut(
        _DWORD *a1,
        struct XDCOBJ *a2,
        SURFACE *a3,
        int *a4,
        struct _CLIPOBJ *a5,
        __int64 a6,
        struct _RECTL *a7,
        struct _BRUSHOBJ *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        struct RFONTOBJ *a11,
        HDEV a12,
        unsigned int a13,
        LONG *a14)
{
  struct RFONTOBJ *v15; // r14
  struct _CLIPOBJ *v17; // rsi
  _DWORD *v18; // r9
  struct _RECTL *v19; // r12
  _WORD *v21; // r11
  _WORD *v22; // rax
  BOOL v23; // r10d
  _DWORD *v24; // rdx
  int v25; // r13d
  int v26; // r15d
  _QWORD *v27; // rdx
  struct _SURFOBJ *v28; // r8
  __int64 v29; // r9
  int v30; // r13d
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r9
  _DWORD *v35; // rax
  struct _SURFOBJ *v36; // r9
  int v37; // eax
  int *v38; // rcx
  int v39; // edx
  struct _POINTL *v40; // rax
  LONG v41; // eax
  struct RFONTOBJ *v42; // rsi
  _DWORD *v43; // rdx
  _WORD *v44; // r8
  _WORD *v45; // r10
  _WORD *v46; // rcx
  _DWORD *v47; // r9
  __int64 v48; // rcx
  __int64 v49; // r9
  __int128 v50; // xmm0
  int v51; // ecx
  int (*v52)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r14
  int *v53; // rbx
  unsigned int v54; // r15d
  unsigned int v55; // r12d
  int v56; // eax
  __int64 v57; // rax
  int v58; // eax
  __int64 v59; // rbx
  int *v60; // r14
  unsigned int v61; // r15d
  unsigned int v62; // r12d
  int v63; // eax
  int v64; // eax
  LONG left; // eax
  LONG right; // eax
  LONG top; // eax
  LONG bottom; // eax
  __int64 v69; // rax
  LONG v70; // edx
  LONG v71; // eax
  struct _XLATEOBJ *v72; // [rsp+28h] [rbp-D8h]
  struct _POINTL *v73; // [rsp+38h] [rbp-C8h]
  struct _POINTL *v74; // [rsp+40h] [rbp-C0h]
  int v75; // [rsp+60h] [rbp-A0h]
  int v76; // [rsp+64h] [rbp-9Ch]
  _DWORD *v77; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v78; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v79; // [rsp+74h] [rbp-8Ch] BYREF
  struct RFONTOBJ *v80; // [rsp+78h] [rbp-88h]
  unsigned int v81; // [rsp+80h] [rbp-80h]
  struct _RECTL *v82; // [rsp+88h] [rbp-78h]
  int (*v83)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // [rsp+90h] [rbp-70h] BYREF
  int v84; // [rsp+98h] [rbp-68h]
  int v85; // [rsp+9Ch] [rbp-64h]
  SURFACE *v86; // [rsp+A0h] [rbp-60h]
  BOOL v87; // [rsp+A8h] [rbp-58h]
  struct _POINTL *v88; // [rsp+B0h] [rbp-50h]
  struct _CLIPOBJ *v89; // [rsp+B8h] [rbp-48h]
  struct _POINTL v90; // [rsp+C0h] [rbp-40h] BYREF
  struct _BRUSHOBJ *v91; // [rsp+C8h] [rbp-38h]
  HDEV v92; // [rsp+D0h] [rbp-30h]
  struct XDCOBJ *v93; // [rsp+D8h] [rbp-28h]
  struct _BRUSHOBJ *v94; // [rsp+E0h] [rbp-20h]
  _WORD *v95; // [rsp+E8h] [rbp-18h]
  int v96; // [rsp+F0h] [rbp-10h] BYREF
  _WORD *v97; // [rsp+F8h] [rbp-8h]
  __int64 v98; // [rsp+100h] [rbp+0h]
  _DWORD *v99; // [rsp+108h] [rbp+8h]
  __int64 v100; // [rsp+110h] [rbp+10h]
  struct _LINEATTRS v101; // [rsp+118h] [rbp+18h] BYREF
  struct _PATHOBJ v102; // [rsp+140h] [rbp+40h] BYREF
  __int64 v103; // [rsp+148h] [rbp+48h]
  int v104[10]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v105[10]; // [rsp+1E8h] [rbp+E8h] BYREF

  v15 = a11;
  v17 = a5;
  v18 = a1;
  v19 = a7;
  v21 = (_WORD *)*((_QWORD *)a4 + 5);
  v98 = a6;
  v91 = a8;
  v94 = a9;
  v88 = a10;
  v92 = a12;
  v85 = *a4;
  v100 = *((_QWORD *)a4 + 7);
  v22 = (_WORD *)*((_QWORD *)a4 + 25);
  v99 = a1;
  *((_QWORD *)a4 + 4) = 0LL;
  v23 = 0;
  v93 = a2;
  v24 = *(_DWORD **)a11;
  v97 = v22;
  v86 = a3;
  v25 = 1;
  v80 = a11;
  LODWORD(v22) = v24[181];
  v89 = a5;
  v82 = a7;
  v81 = 0;
  v84 = 0;
  v90 = 0LL;
  v87 = 0;
  v76 = 1;
  v95 = v21;
  if ( ((unsigned __int8)v22 & 4) != 0 && v24[52] == 1 )
  {
    v23 = *(_DWORD *)(*(_QWORD *)a2 + 1756LL) != v24[97];
    v87 = v23;
  }
  *(_QWORD *)(a4 + 1) = 0LL;
  v26 = 0;
  v27 = *(_QWORD **)a11;
  v75 = 0;
  v28 = (struct _SURFOBJ *)*(unsigned int *)(*(_QWORD *)a11 + 848LL);
  if ( (int)v28 + 4 > 0 )
  {
    v29 = *(_QWORD *)a11;
    v30 = 0;
    while ( 1 )
    {
      v77 = 0LL;
      if ( v26 )
      {
        break;
      }
      v36 = 0LL;
      v37 = a4[62] + a4[63] + a4[64];
      if ( (_DWORD)v28 )
      {
        v38 = (int *)*((_QWORD *)a4 + 33);
        do
        {
          if ( *((_QWORD *)a4 + 33) )
          {
            v39 = *v38;
          }
          else
          {
            v39 = 0;
          }
          v37 += v39;
          v36 = (struct _SURFOBJ *)(unsigned int)((_DWORD)v36 + 1);
          ++v38;
        }
        while ( (unsigned int)v36 < (unsigned int)v28 );
      }
      if ( v37 == v85 )
      {
        if ( v19 )
        {
          left = *a14;
          if ( *a14 <= v19->left )
          {
            left = v19->left;
          }
          v17->rclBounds.left = left;
          right = a14[2];
          if ( right >= v19->right )
          {
            right = v19->right;
          }
          v17->rclBounds.right = right;
          top = a14[1];
          if ( top <= v19->top )
          {
            top = v19->top;
          }
          v17->rclBounds.top = top;
          bottom = a14[3];
          if ( bottom >= v19->bottom )
          {
            bottom = v19->bottom;
          }
          v17->rclBounds.bottom = bottom;
        }
        if ( v17->rclBounds.left < v17->rclBounds.right && v17->rclBounds.top < v17->rclBounds.bottom && v19 )
        {
          v40 = v88;
          ++*((_DWORD *)a3 + 23);
          TextOutBitBlt(a3, v15, v28, v36, v17, v72, v19, v73, v74, v94, v40);
        }
        v17->rclBounds.left = *a14;
        v17->rclBounds.top = a14[1];
        v17->rclBounds.right = a14[2];
        v41 = a14[3];
        v30 = 0;
        v19 = 0LL;
        v82 = 0LL;
        v17->rclBounds.bottom = v41;
        goto LABEL_62;
      }
      v42 = v15;
LABEL_37:
      v43 = (_DWORD *)*((_QWORD *)a4 + 26);
      v44 = v21;
      v45 = v97;
      v46 = v97;
      v47 = &v43[v85];
      while ( v43 < v47 )
      {
        if ( *v43 == v26 )
        {
          *v46++ = *v44;
        }
        ++v44;
        ++v43;
      }
      *((_QWORD *)a4 + 5) = v45;
      v48 = v46 - v45;
      v84 += v48;
      *a4 = v48;
      ESTROBJ::vFontSet((ESTROBJ *)a4, v26);
      if ( v26 )
      {
        v49 = *(_QWORD *)v15;
        if ( *(_DWORD *)(*(_QWORD *)v15 + 308LL) - *(_DWORD *)(*(_QWORD *)v15 + 312LL) == v77[77] - v77[78] )
        {
          v70 = (*(_DWORD *)(v49 + 320) - v77[80]) >> 4;
          v71 = (*(_DWORD *)(v49 + 324) - v77[81]) >> 4;
          v90.x = v70;
          v90.y = v71;
          if ( v71 || v70 )
          {
            ESTROBJ::ptlBaseLineAdjustSet((ESTROBJ *)a4, &v90);
          }
        }
      }
      v50 = *(_OWORD *)(a4 + 3);
      *((_QWORD *)a4 + 7) = v42;
      *(_OWORD *)(a4 + 45) = v50;
      if ( (*(_DWORD *)(*(_QWORD *)v42 + 88LL) & 2) == 0 )
      {
        if ( !(unsigned int)bOutOfBounds((STROBJ *)a4, (__int64 *)v42) )
        {
          v51 = v81;
          if ( (*((_DWORD *)a3 + 28) & 8) != 0 )
          {
            v69 = *((_QWORD *)a3 + 6);
            v51 = v81 | 1;
            v81 |= 1u;
            v52 = *(int (**)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))(v69 + 2864);
          }
          else
          {
            v52 = EngTextOut;
          }
          if ( (v51 & 1) != 0 )
          {
            v81 = v51 & 0xFFFFFFFE;
          }
          v83 = v52;
          if ( PDEVOBJ::bSupportsClearTypeAlways((__int64 (__fastcall *)(struct _SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))v52) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)v42 + 12LL) & 0x10010000) != 0 )
            {
              SURFACE::pdcoAA(a3, v93);
            }
          }
          else
          {
            GrepUpdatePfnTextOutAndSurfaceDcoIfNeeded(v93, v42, a3, &v83);
            v52 = v83;
          }
          v53 = v105;
          v79 = 0;
          v54 = 0;
          v78 = 0;
          v55 = 0;
          v83 = (int (*)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))v105;
          if ( v42 != v80 && (*(_DWORD *)(*((_QWORD *)v86 + 6) + 40LL) & 0x8000) != 0 )
          {
            v56 = UMPDReleaseRFONTSem(v80, 0LL, &v79, &v78, (void **)&v83);
            v54 = v79;
            v30 = v56;
            v55 = v78;
            v53 = (int *)v83;
          }
          v57 = v98;
          if ( v84 != v85 )
          {
            v57 = 0LL;
          }
          v74 = v88;
          v73 = (struct _POINTL *)v94;
          v72 = (struct _XLATEOBJ *)v82;
          v58 = ((__int64 (__fastcall *)(char *, int *, _QWORD, struct _CLIPOBJ *, __int64))v52)(
                  (char *)v86 + 24,
                  a4,
                  *(_QWORD *)v42,
                  v89,
                  v57);
          v15 = v80;
          v76 = v58 != 0 ? v76 : 0;
          if ( v30 )
          {
            UMPDAcquireRFONTSem(v80, 0LL, v54, v55, v53);
            v30 = 0;
            if ( v53 && v53 != v105 )
            {
              Win32FreePool(v53);
            }
          }
          else
          {
            v30 = 0;
          }
          a3 = v86;
          SURFACE::pdcoAA(v86, 0LL);
          v26 = v75;
        }
        v19 = 0LL;
        v82 = 0LL;
        goto LABEL_61;
      }
      PATHMEMOBJ::PATHMEMOBJ((__int64)&v102);
      if ( !v103 )
      {
        EngSetLastError(8u);
        v76 = 0;
        goto LABEL_74;
      }
      v59 = *((_QWORD *)a3 + 6);
      v60 = v104;
      v83 = (int (*)(struct _SURFOBJ *, struct _STROBJ *, struct _FONTOBJ *, struct _CLIPOBJ *, struct _RECTL *, struct _RECTL *, struct _BRUSHOBJ *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))v104;
      v78 = 0;
      v61 = 0;
      v79 = 0;
      v62 = 0;
      v76 = ESTROBJ::bTextToPathWorkhorse((STROBJ *)a4, (struct EPATHOBJ *)&v102);
      if ( !v76 )
      {
        a3 = v86;
        goto LABEL_72;
      }
      if ( _bittest((const signed __int32 *)(v59 + 40), 0xFu) )
      {
        v63 = UMPDReleaseRFONTSem(v80, 0LL, &v78, &v79, (void **)&v83);
        v61 = v78;
        v30 = v63;
        v62 = v79;
        v60 = (int *)v83;
      }
      a3 = v86;
      if ( !_bittest((const signed __int32 *)(*(_QWORD *)v42 + 724LL), 0xFu) )
      {
        *(_OWORD *)&v101.fl = glaSimpleStroke;
        memset(&v101.eMiterLimit, 0, 24);
        v64 = EPATHOBJ_bSimpleStroke(&v102, a13, (CLIPOBJ *)v92, (signed __int64)v86, v89, 0LL, v91, v88, &v101, 0xD0Du);
LABEL_70:
        v76 = v64;
        goto LABEL_71;
      }
      if ( v102.cCurves > 1 )
      {
        v64 = *EPATHOBJ_bSimpleFill(&v96, (__int64)&v102, a13, (__int64)v92, v86, v89, v91, v88, 0xD0Du, 2u);
        goto LABEL_70;
      }
LABEL_71:
      if ( v30 )
      {
        UMPDAcquireRFONTSem(v80, 0LL, v61, v62, v60);
        v30 = 0;
        if ( v60 && v60 != v104 )
        {
          Win32FreePool(v60);
        }
        goto LABEL_73;
      }
LABEL_72:
      v30 = 0;
LABEL_73:
      v15 = v80;
      v26 = v75;
      v19 = v82;
LABEL_74:
      PATHMEMOBJ::~PATHMEMOBJ((__int64)&v102);
LABEL_61:
      v17 = v89;
      *(_OWORD *)(a4 + 3) = *(_OWORD *)(a4 + 45);
LABEL_62:
      v77 = 0LL;
LABEL_11:
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v77);
      v27 = *(_QWORD **)v15;
      ++v26;
      v23 = v87;
      v29 = *(_QWORD *)v15;
      v21 = v95;
      v75 = v26;
      v28 = (struct _SURFOBJ *)*(unsigned int *)(*(_QWORD *)v15 + 848LL);
      if ( v26 >= (int)v28 + 4 )
      {
        v25 = v76;
        v18 = v99;
        goto LABEL_13;
      }
    }
    switch ( v26 )
    {
      case 1:
        if ( v23 || !a4[62] )
        {
          goto LABEL_11;
        }
        v35 = (_DWORD *)v27[91];
        break;
      case 2:
        if ( v23 || !a4[63] )
        {
          goto LABEL_11;
        }
        v35 = (_DWORD *)v27[92];
        break;
      case 3:
        if ( v23 || !a4[64] )
        {
          goto LABEL_11;
        }
        v35 = (_DWORD *)v27[93];
        break;
      default:
        if ( v23 )
        {
          goto LABEL_11;
        }
        v31 = *((_QWORD *)a4 + 33);
        if ( !v31 )
        {
          goto LABEL_11;
        }
        v32 = (unsigned int)(v26 - 4);
        if ( !*(_DWORD *)(v31 + 4 * v32) )
        {
          goto LABEL_11;
        }
        v77 = *(_DWORD **)(*(_QWORD *)(v29 + 752) + 8 * v32);
        goto LABEL_36;
    }
    v77 = v35;
LABEL_36:
    v42 = (struct RFONTOBJ *)&v77;
    goto LABEL_37;
  }
LABEL_13:
  *((_QWORD *)a4 + 7) = v100;
  *((_QWORD *)a4 + 5) = v21;
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v18, v25);
  return v33;
}
