/*
 * XREFs of ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 * Callers:
 *     CalcVisRgn
 * Callees:
 *     ?bSubtract@RGNOBJAPI@@QEAAHPEAU_RECTL@@0H@Z
 *     ?GetTopLevelOrDpiBoundaryWindow@@YAPEBUtagWND@@PEBU1@@Z
 *     ?GetWindowCoordinateSpaceDpi@@YAGPEBUtagWND@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?IsDpiBoundaryBetweenWindows@@YA_NPEBUtagWND@@0@Z
 *     ?ResizeVisExcludeMemory@@YAHPEAU_CalcVisRgnData@@@Z
 *     ?ScaleValueWithSubpixel@@YAXPEAJPEAMM@Z
 *     __security_check_cookie
 *     DpiRectContainsRectWithSubpixel
 *     DpiRectIntersectsRectWithSubpixel
 *     GetMonitorRectForDpi
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     LogicalToPhysicalInPlaceRgnWorker
 *     memset_0
 *     PhysicalToLogicalInPlaceRect
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     PhysicalToLogicalInPlaceRgn
 *     PhysicalToLogicalInPlaceRgnWorker
 */

__int64 __fastcall CalcVisRgnWorker(struct tagWND *a1, HRGN *a2, int a3)
{
  struct tagWND *v3; // r13
  __int64 top; // rdx
  __int64 v5; // rax
  struct tagWND *v6; // r14
  __int64 v7; // rcx
  char *v8; // rdi
  int v9; // ebx
  int v10; // r10d
  __int64 v11; // rcx
  __m128i v12; // xmm2
  struct _RECTL v13; // xmm1
  __m128i v14; // xmm0
  __int64 v15; // r15
  __int64 v16; // rsi
  struct tagWND *v17; // r8
  struct tagWND *v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  int right; // r8d
  LONG v26; // eax
  LONG v27; // eax
  int bottom; // ecx
  __int16 v29; // bx
  __int64 v30; // rbx
  __int32 left; // edx
  __int32 v32; // ecx
  __int32 v33; // edx
  __int32 v34; // ecx
  unsigned int v35; // ebx
  int v37; // ecx
  struct tagWND *v38; // r15
  const struct tagWND **v39; // r11
  int v40; // r9d
  const struct tagWND *v41; // rcx
  struct tagWND *v42; // r14
  __int64 v43; // rbx
  int v44; // esi
  __int64 v45; // rdi
  unsigned int v46; // eax
  bool v47; // zf
  __int64 v48; // rax
  __int64 *v49; // r15
  __int64 v50; // r8
  __int64 v51; // rbx
  int v52; // esi
  __int64 v53; // rdi
  unsigned int v54; // eax
  bool v55; // zf
  __int64 v56; // rax
  __int64 v57; // rax
  char v58; // cl
  __int32 v59; // edx
  __int32 v60; // r8d
  int v61; // ecx
  struct tagWND *v62; // rbx
  int v63; // r12d
  struct tagWND *v64; // r8
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rdx
  unsigned int v68; // eax
  int v69; // esi
  struct tagWND *v70; // rdi
  int v71; // r15d
  BOOL v72; // eax
  BOOL v73; // eax
  struct tagWND *v74; // rdi
  int v75; // esi
  int v76; // r14d
  struct _RECTL *v77; // rdi
  struct tagWND *v78; // r10
  _QWORD *v79; // r12
  const struct tagWND **v80; // rbx
  struct _RECTL *v81; // r13
  const struct tagWND **v82; // r15
  unsigned int v83; // eax
  bool v84; // zf
  int *p_left; // rsi
  const struct tagWND *TopLevelOrDpiBoundaryWindow; // rax
  const struct tagWND *v87; // rax
  __int64 v88; // rax
  int v89; // edx
  int v90; // eax
  float *v91; // rdx
  float v92; // xmm5_4
  float v93; // xmm4_4
  float v94; // xmm5_4
  HRGN *v95; // r12
  __int64 EmptyRgn; // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // r12
  __int64 v101; // rsi
  __int64 v102; // rbx
  const struct tagWND *v103; // r9
  float *v104; // rax
  __int64 v105; // r11
  float *v106; // rdx
  __int64 v107; // r11
  int v108; // r9d
  float v109; // xmm0_4
  __int64 v110; // rax
  int v111; // ecx
  int v112; // edx
  struct tagWND *v113; // rsi
  struct tagWND *v114; // r15
  __int16 WindowCoordinateSpaceDpi; // bx
  __int64 v116; // rbx
  int v117; // [rsp+38h] [rbp-D0h]
  struct tagWND *v118; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v119; // [rsp+48h] [rbp-C0h]
  struct tagWND *v120; // [rsp+50h] [rbp-B8h]
  __m128i v121; // [rsp+58h] [rbp-B0h] BYREF
  struct tagWND *v122; // [rsp+68h] [rbp-A0h]
  HRGN *v123; // [rsp+70h] [rbp-98h]
  int v124; // [rsp+78h] [rbp-90h]
  __int128 v125; // [rsp+80h] [rbp-88h] BYREF
  __int128 v126; // [rsp+90h] [rbp-78h]
  struct tagWND *v127; // [rsp+A0h] [rbp-68h]
  __m128i v128; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v129; // [rsp+B8h] [rbp-50h] BYREF
  char v130[40]; // [rsp+C0h] [rbp-48h] BYREF
  int v131; // [rsp+E8h] [rbp-20h]
  struct _RECTL v132; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v133; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v134[240]; // [rsp+118h] [rbp+10h] BYREF
  struct _RECTL v135; // [rsp+208h] [rbp+100h] BYREF

  v3 = a1;
  LODWORD(v119) = a3;
  v123 = a2;
  v118 = a1;
  v124 = 0;
  v132 = 0LL;
  memset_0(v134, 0, sizeof(v134));
  v5 = *((_QWORD *)v3 + 13);
  v6 = 0LL;
  v127 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  if ( !v5
    || (v7 = *((_QWORD *)v3 + 3)) != 0 && (top = *(_QWORD *)(v7 + 8)) != 0 && v5 == *(_QWORD *)(top + 24)
    || (v8 = (char *)v3 + 40,
        top = *(_DWORD *)(*(_QWORD *)(v5 + 40) + 288LL) >> 8,
        LOWORD(top) = (*(_DWORD *)(*((_QWORD *)v3 + 5) + 288LL) >> 8) ^ top,
        (top & 0x1FF) == 0) )
  {
    v9 = 0;
    v8 = (char *)v3 + 40;
    v117 = 0;
    goto LABEL_7;
  }
  WindowCoordinateSpaceDpi = GetWindowCoordinateSpaceDpi(v3);
  if ( WindowCoordinateSpaceDpi != (unsigned __int16)GetWindowCoordinateSpaceDpi(*((const struct tagWND **)v3 + 13)) )
  {
LABEL_263:
    v9 = 1;
    v117 = 1;
    goto LABEL_7;
  }
  v117 = 0;
  v116 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)v8 + 256LL));
  if ( v116 )
  {
    GetMonitorRectForDpi(&v121, v116, (*(_DWORD *)(*(_QWORD *)v8 + 288LL) >> 8) & 0x1FF);
    if ( *(_QWORD *)(*(_QWORD *)(v116 + 40) + 28LL) == v121.m128i_i64[0] )
    {
      v9 = 0;
      v117 = 0;
      goto LABEL_7;
    }
    goto LABEL_263;
  }
  v9 = 0;
LABEL_7:
  v10 = v119;
  v11 = *(_QWORD *)v8;
  if ( (v119 & 1) != 0 )
  {
    v13 = *(struct _RECTL *)(v11 + 88);
    v132 = v13;
    v12 = (__m128i)v13;
    v132.bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v13, 12));
    v14 = (__m128i)v13;
LABEL_9:
    v132.top = _mm_cvtsi128_si32(_mm_srli_si128(v14, 4));
    v132.right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v13, 8));
    v132.left = _mm_cvtsi128_si32(v12);
    goto LABEL_10;
  }
  v132 = *(struct _RECTL *)(v11 + 104);
  v24 = *(_DWORD *)(v11 + 88);
  right = v132.right;
  top = (unsigned int)_mm_cvtsi128_si32((__m128i)v132);
  if ( (int)top <= v24 )
  {
    top = (unsigned int)v24;
  }
  v132.left = top;
  if ( v132.right >= *(_DWORD *)(v11 + 96) )
  {
    right = *(_DWORD *)(v11 + 96);
  }
  v132.right = right;
  if ( (int)top >= right )
  {
    goto LABEL_35;
  }
  v26 = *(_DWORD *)(v11 + 92);
  top = (unsigned int)v132.top;
  if ( v132.top <= v26 )
  {
    top = (unsigned int)v26;
  }
  v132.top = top;
  v27 = *(_DWORD *)(v11 + 100);
  bottom = v132.bottom;
  if ( v132.bottom >= v27 )
  {
    bottom = v27;
  }
  v132.bottom = bottom;
  if ( (int)top >= bottom )
  {
LABEL_35:
    v12 = 0LL;
    v13 = 0LL;
    v132 = 0LL;
    v132.bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    v14 = 0LL;
    goto LABEL_9;
  }
LABEL_10:
  v15 = (__int64)v3;
  v16 = *((_QWORD *)v3 + 13);
  v17 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)v3 + 3) + 8LL) + 24LL);
  v120 = v17;
  v18 = (struct tagWND *)*((_QWORD *)v17 + 13);
  v122 = v18;
  if ( !v16 )
  {
    goto LABEL_55;
  }
  if ( (struct tagWND *)v16 == v18 )
  {
    if ( (*(_WORD *)(*(_QWORD *)v8 + 42LL) & 0x2FFF) != 0x29D )
    {
      goto LABEL_55;
    }
    goto LABEL_67;
  }
  while ( 1 )
  {
    if ( *(struct tagWND **)(v16 + 104) == v18 && (*(_WORD *)(*(_QWORD *)(v16 + 40) + 42LL) & 0x2FFF) != 0x29D )
    {
      goto LABEL_55;
    }
    if ( (v10 & 0x1004000) != 0 && (*(_WORD *)(*(_QWORD *)(v16 + 40) + 42LL) & 0x2FFF) == 0x29D )
    {
      break;
    }
    if ( (v10 & 0x4000) != 0 )
    {
      v37 = *(_DWORD *)(*(_QWORD *)(v15 + 40) + 24LL);
      if ( ((v37 & 0x80000) != 0 || (v37 & 0x20000000) != 0) && ((v37 & 0x2000000) == 0 || (struct tagWND *)v16 == v17) )
      {
        break;
      }
    }
    if ( (v10 & 0x8000000) != 0
      && (*(_WORD *)(*(_QWORD *)(v16 + 40) + 42LL) & 0x2FFF) == 0x29D
      && (unsigned int)IsWindowDesktopComposed(v16) )
    {
      v17 = v120;
      LOWORD(v10) = v119;
      break;
    }
    v19 = v124;
    v20 = *(_QWORD *)(v16 + 40);
    if ( *(_QWORD *)(v20 + 168) )
    {
      v19 = 1;
    }
    v124 = v19;
    if ( !v9 )
    {
      v21 = *(_QWORD *)(v16 + 104);
      if ( !v21
        || (v22 = *(_QWORD *)(v16 + 24)) != 0 && (v23 = *(_QWORD *)(v22 + 8)) != 0 && v21 == *(_QWORD *)(v23 + 24)
        || (((unsigned __int16)(*(_DWORD *)(v20 + 288) >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v21 + 40)
                                                                                            + 288LL) >> 8)) & 0x1FF) == 0 )
      {
        v121 = *(__m128i *)(v20 + 104);
LABEL_43:
        PhysicalToLogicalInPlaceRect(v15, v121.m128i_i32);
        goto LABEL_44;
      }
      v29 = GetWindowCoordinateSpaceDpi((const struct tagWND *)v16);
      if ( v29 != (unsigned __int16)GetWindowCoordinateSpaceDpi(*(const struct tagWND **)(v16 + 104))
        || (v30 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v16 + 40) + 256LL))) != 0
        && (GetMonitorRectForDpi(&v128, v30, (*(_DWORD *)(*(_QWORD *)(v16 + 40) + 288LL) >> 8) & 0x1FF),
            *(_QWORD *)(*(_QWORD *)(v30 + 40) + 28LL) != v128.m128i_i64[0]) )
      {
        v9 = 1;
        v117 = 1;
        v121 = *(__m128i *)(*(_QWORD *)(v16 + 40) + 104LL);
        goto LABEL_141;
      }
      v9 = v117;
    }
    v121 = *(__m128i *)(*(_QWORD *)(v16 + 40) + 104LL);
    if ( !v9 )
    {
      goto LABEL_43;
    }
LABEL_141:
    if ( DpiRectContainsRectWithSubpixel(
           (const struct tagRECT *)&v121,
           (const float *)(v16 + 224),
           (const struct tagWND *)v16,
           (const struct tagRECT *)&v132,
           (float *)v3 + 56,
           v3) )
    {
      goto LABEL_142;
    }
    LogicalToPhysicalInPlaceRectWithSubpixel((const struct tagWND *)v16, v121.m128i_i32, 0LL);
    PhysicalToLogicalInPlaceRectWithSubpixel(v3, v121.m128i_i32, 0LL);
LABEL_44:
    left = v132.left;
    v32 = v132.right;
    if ( v132.left <= v121.m128i_i32[0] )
    {
      left = v121.m128i_i32[0];
    }
    v132.left = left;
    if ( v132.right >= v121.m128i_i32[2] )
    {
      v32 = v121.m128i_i32[2];
    }
    v132.right = v32;
    if ( left >= v32 )
    {
      goto LABEL_54;
    }
    v33 = v132.top;
    v34 = v132.bottom;
    if ( v132.top <= v121.m128i_i32[1] )
    {
      v33 = v121.m128i_i32[1];
    }
    v132.top = v33;
    if ( v132.bottom >= v121.m128i_i32[3] )
    {
      v34 = v121.m128i_i32[3];
    }
    v132.bottom = v34;
    if ( v33 >= v34 )
    {
LABEL_54:
      v132 = 0LL;
      goto LABEL_55;
    }
LABEL_142:
    v121 = *(__m128i *)(*(_QWORD *)(v16 + 40) + 88LL);
    if ( !v9 )
    {
      PhysicalToLogicalInPlaceRect(v15, v121.m128i_i32);
      goto LABEL_144;
    }
    if ( !DpiRectContainsRectWithSubpixel(
            (const struct tagRECT *)&v121,
            (const float *)(v16 + 224),
            (const struct tagWND *)v16,
            (const struct tagRECT *)&v132,
            (float *)v3 + 56,
            v3) )
    {
      LogicalToPhysicalInPlaceRectWithSubpixel((const struct tagWND *)v16, v121.m128i_i32, 0LL);
      PhysicalToLogicalInPlaceRectWithSubpixel(v3, v121.m128i_i32, 0LL);
LABEL_144:
      v59 = v132.left;
      v60 = v132.right;
      if ( v132.left <= v121.m128i_i32[0] )
      {
        v59 = v121.m128i_i32[0];
      }
      v132.left = v59;
      if ( v132.right >= v121.m128i_i32[2] )
      {
        v60 = v121.m128i_i32[2];
      }
      v132.right = v60;
      if ( v59 >= v60 )
      {
        goto LABEL_54;
      }
      top = (unsigned int)v132.top;
      v61 = v132.bottom;
      if ( v132.top <= v121.m128i_i32[1] )
      {
        top = v121.m128i_u32[1];
      }
      v132.top = top;
      if ( v132.bottom >= v121.m128i_i32[3] )
      {
        v61 = v121.m128i_i32[3];
      }
      v132.bottom = v61;
      if ( (int)top >= v61 )
      {
        goto LABEL_54;
      }
    }
    v17 = v120;
    v15 = v16;
    v16 = *(_QWORD *)(v16 + 104);
    v10 = v119;
LABEL_67:
    v18 = v122;
    if ( (struct tagWND *)v16 == v122 )
    {
      goto LABEL_68;
    }
  }
  v18 = v122;
LABEL_68:
  v38 = (struct tagWND *)*((_QWORD *)v3 + 13);
  *((_QWORD *)&v126 + 1) = v134;
  v39 = (const struct tagWND **)v134;
  v40 = 0;
  *(_QWORD *)&v126 = v134;
  v41 = (const struct tagWND *)(v10 & 0x10);
  *(_QWORD *)((char *)&v125 + 4) = 0x1E00000000LL;
  v42 = v3;
LABEL_69:
  if ( v38 != v18 )
  {
    if ( (v10 & 0x4000) == 0
      || (top = *((_QWORD *)v42 + 5), (*(_BYTE *)(top + 27) & 0x20) == 0)
      || (*(_DWORD *)(top + 24) & 0x2000000) != 0 && v38 != v17 )
    {
      if ( !(_DWORD)v41 )
      {
        goto LABEL_135;
      }
      v51 = *((_QWORD *)v38 + 14);
      if ( (struct tagWND *)v51 == v42 )
      {
        goto LABEL_135;
      }
      v52 = 0;
      while ( 1 )
      {
        if ( !v51 || (struct tagWND *)v51 == v42 )
        {
          v17 = v120;
          LOWORD(v10) = v119;
          if ( v52 )
          {
            v117 = 1;
          }
LABEL_135:
          v57 = *((_QWORD *)v38 + 5);
          v42 = v38;
          v38 = (struct tagWND *)*((_QWORD *)v38 + 13);
          v58 = *(_BYTE *)(v57 + 31);
          v18 = v122;
          v41 = (const struct tagWND *)(v58 & 4);
          goto LABEL_69;
        }
        v53 = *(_QWORD *)(v51 + 40);
        if ( !v52 )
        {
          top = *((_QWORD *)v3 + 5);
          v54 = *(_DWORD *)(top + 288);
          if ( *(_QWORD *)(top + 256) == *(_QWORD *)(v53 + 256) )
          {
            v55 = (((unsigned __int16)(v54 >> 8) ^ (unsigned __int16)(*(_DWORD *)(v53 + 288) >> 8)) & 0x1FF) == 0;
          }
          else
          {
            if ( (v54 & 0xF) != 2 )
            {
LABEL_119:
              v52 = 1;
              goto LABEL_114;
            }
            v55 = (*(_DWORD *)(v53 + 288) & 0xF) == 2;
          }
          if ( !v55 )
          {
            goto LABEL_119;
          }
        }
LABEL_114:
        if ( (*(_BYTE *)(v53 + 31) & 0x10) != 0 && (*(_BYTE *)(v53 + 26) & 8) == 0 && (*(_BYTE *)(v53 + 24) & 0x20) == 0 )
        {
          if ( v52 )
          {
            v73 = DpiRectIntersectsRectWithSubpixel(
                    (__int128 *)(v53 + 88),
                    (__int128 *)(v51 + 224),
                    (const struct tagWND *)v51,
                    (__int64 *)&v132.left,
                    (__int128 *)v3 + 14,
                    v3);
            v40 = DWORD1(v125);
            v39 = (const struct tagWND **)v126;
            if ( !v73 )
            {
              goto LABEL_115;
            }
          }
          else if ( v132.left >= *(_DWORD *)(v53 + 96)
                 || *(_DWORD *)(v53 + 88) >= v132.right
                 || v132.top >= *(_DWORD *)(v53 + 100)
                 || *(_DWORD *)(v53 + 92) >= v132.bottom )
          {
            goto LABEL_115;
          }
          if ( *(_DWORD *)(v53 + 88) < *(_DWORD *)(v53 + 96) && *(_DWORD *)(v53 + 92) < *(_DWORD *)(v53 + 100) )
          {
            if ( v40 == DWORD2(v125) )
            {
              if ( !(unsigned int)ResizeVisExcludeMemory((struct _CalcVisRgnData *)&v125) )
              {
                goto LABEL_182;
              }
              v40 = DWORD1(v125);
              v39 = (const struct tagWND **)v126;
            }
            v56 = v40++;
            DWORD1(v125) = v40;
            v39[v56] = (const struct tagWND *)v51;
          }
        }
LABEL_115:
        v51 = *(_QWORD *)(v51 + 88);
      }
    }
  }
  if ( (v10 & 8) == 0 )
  {
    goto LABEL_98;
  }
  v43 = *((_QWORD *)v3 + 14);
  if ( !v43 )
  {
    goto LABEL_98;
  }
  v44 = 0;
  while ( 2 )
  {
    if ( v43 )
    {
      v45 = *(_QWORD *)(v43 + 40);
      if ( v44 )
      {
LABEL_75:
        if ( (*(_BYTE *)(v45 + 31) & 0x10) != 0 && (*(_BYTE *)(v45 + 26) & 8) == 0 && (*(_BYTE *)(v45 + 24) & 0x20) == 0 )
        {
          if ( v44 )
          {
            v72 = DpiRectIntersectsRectWithSubpixel(
                    (__int128 *)(v45 + 88),
                    (__int128 *)(v43 + 224),
                    (const struct tagWND *)v43,
                    (__int64 *)&v132.left,
                    (__int128 *)v3 + 14,
                    v3);
            v40 = DWORD1(v125);
            v39 = (const struct tagWND **)v126;
            if ( v72 )
            {
LABEL_88:
              if ( *(_DWORD *)(v45 + 88) < *(_DWORD *)(v45 + 96) && *(_DWORD *)(v45 + 92) < *(_DWORD *)(v45 + 100) )
              {
                if ( v40 == DWORD2(v125) )
                {
                  if ( !(unsigned int)ResizeVisExcludeMemory((struct _CalcVisRgnData *)&v125) )
                  {
                    goto LABEL_182;
                  }
                  v40 = DWORD1(v125);
                  v39 = (const struct tagWND **)v126;
                }
                v48 = v40++;
                DWORD1(v125) = v40;
                v39[v48] = (const struct tagWND *)v43;
              }
            }
          }
          else if ( v132.left < *(_DWORD *)(v45 + 96)
                 && *(_DWORD *)(v45 + 88) < v132.right
                 && v132.top < *(_DWORD *)(v45 + 100)
                 && *(_DWORD *)(v45 + 92) < v132.bottom )
          {
            goto LABEL_88;
          }
        }
        v43 = *(_QWORD *)(v43 + 88);
        continue;
      }
      top = *((_QWORD *)v3 + 5);
      v46 = *(_DWORD *)(top + 288);
      if ( *(_QWORD *)(top + 256) == *(_QWORD *)(v45 + 256) )
      {
        v41 = (const struct tagWND *)(*(_DWORD *)(v45 + 288) >> 8);
        LOWORD(v41) = (v46 >> 8) ^ (unsigned __int16)v41;
        v47 = ((unsigned __int16)v41 & 0x1FF) == 0;
LABEL_79:
        if ( v47 )
        {
          goto LABEL_75;
        }
      }
      else if ( (v46 & 0xF) == 2 )
      {
        v47 = (*(_DWORD *)(v45 + 288) & 0xF) == 2;
        goto LABEL_79;
      }
      v44 = 1;
      goto LABEL_75;
    }
    break;
  }
  if ( v44 )
  {
    v117 = 1;
  }
LABEL_98:
  if ( v40 <= 0 )
  {
    if ( *(char *)(*((_QWORD *)v3 + 5) + 19LL) < 0 )
    {
      v132 = 0LL;
    }
    v49 = (__int64 *)v123;
    if ( (unsigned int)SetOrCreateRectRgnIndirectPublic((__int64)v123, (__int64)&v132) )
    {
      v6 = v127;
      v120 = v127;
      goto LABEL_103;
    }
LABEL_182:
    v6 = v127;
LABEL_55:
    v133 = 0LL;
    SetOrCreateRectRgnIndirectPublic((__int64)v123, (__int64)&v133);
    v35 = 0;
    goto LABEL_56;
  }
  v75 = 0;
  v76 = 0;
  LODWORD(v120) = 0;
  if ( v40 > 30 )
  {
    v121.m128i_i64[0] = Win32AllocPoolWithQuotaZInit(16LL * v40, 1769370453LL);
    v77 = (struct _RECTL *)v121.m128i_i64[0];
    if ( !v121.m128i_i64[0] )
    {
      goto LABEL_182;
    }
    v40 = DWORD1(v125);
    v39 = (const struct tagWND **)v126;
  }
  else
  {
    v77 = &v135;
    v121.m128i_i64[0] = (__int64)&v135;
  }
  if ( v40 <= 0 )
  {
    goto LABEL_206;
  }
  v78 = v118;
  v79 = 0LL;
  v80 = v39;
  v81 = v77;
  v82 = v39;
  v128.m128i_i64[0] = (unsigned int)v40;
  while ( 2 )
  {
    v17 = (struct tagWND *)v79;
    v41 = (const struct tagWND *)*((_QWORD *)*v80 + 5);
    if ( *((_QWORD *)v41 + 21) )
    {
      ++v75;
      *v82 = *v80;
      LODWORD(v120) = v75;
      ++v82;
    }
    else
    {
      ++v76;
      v79 = (_QWORD *)((char *)v79 + 1);
      *v81++ = *(struct _RECTL *)((char *)v41 + 88);
      if ( v117 )
      {
        top = *((_QWORD *)v78 + 5);
        v41 = (const struct tagWND *)*((_QWORD *)*v80 + 5);
        v83 = *(_DWORD *)(top + 288);
        if ( *(_QWORD *)(top + 256) == *((_QWORD *)v41 + 32) )
        {
          v41 = (const struct tagWND *)(*((_DWORD *)v41 + 72) >> 8);
          LOWORD(v41) = (v83 >> 8) ^ (unsigned __int16)v41;
          v84 = ((unsigned __int16)v41 & 0x1FF) == 0;
          goto LABEL_198;
        }
        if ( (v83 & 0xF) != 2 )
        {
          goto LABEL_199;
        }
        v84 = (*((_DWORD *)v41 + 72) & 0xF) == 2;
LABEL_198:
        if ( !v84 )
        {
LABEL_199:
          p_left = &v77[(_QWORD)v17].left;
          TopLevelOrDpiBoundaryWindow = GetTopLevelOrDpiBoundaryWindow(*v80);
          if ( TopLevelOrDpiBoundaryWindow )
          {
            v104 = (float *)*((_QWORD *)TopLevelOrDpiBoundaryWindow + 27);
            if ( v104 )
            {
              ScaleValueWithSubpixel(p_left, 0LL, *v104);
              ScaleValueWithSubpixel(p_left + 1, v106, *(float *)(*(_QWORD *)(v105 + 216) + 20LL));
              v108 = (int)(float)((float)((float)((float)p_left[2] * **(float **)(v107 + 216)) + 0.0) + 0.5);
              p_left[2] = v108;
              v109 = (float)((float)((float)p_left[3] * *(float *)(*(_QWORD *)(v107 + 216) + 20LL)) + 0.0) + 0.5;
              p_left[3] = (int)v109;
              v110 = *(_QWORD *)(v107 + 216);
              v111 = (int)*(float *)(v110 + 48);
              v112 = (int)*(float *)(v110 + 52);
              *p_left += v111;
              p_left[2] = v108 + v111;
              p_left[1] += v112;
              p_left[3] = (int)v109 + v112;
            }
          }
          v87 = GetTopLevelOrDpiBoundaryWindow(v118);
          v41 = v87;
          if ( v87 )
          {
            v88 = *((_QWORD *)v87 + 27);
            if ( v88 )
            {
              v89 = (int)*(float *)(v88 + 52);
              v90 = (int)*(float *)(v88 + 48);
              p_left[3] -= v89;
              p_left[1] -= v89;
              *p_left -= v90;
              p_left[2] -= v90;
              ScaleValueWithSubpixel(p_left, 0LL, 1.0 / **((float **)v41 + 27));
              ScaleValueWithSubpixel(p_left + 1, v91, v92);
              p_left[2] = (int)(float)((float)((float)((float)p_left[2] * v93) + 0.0) + 0.5);
              p_left[3] = (int)(float)((float)((float)((float)p_left[3] * v94) + 0.0) + 0.5);
            }
          }
          v75 = (int)v120;
          v78 = v118;
        }
      }
    }
    ++v80;
    if ( --v128.m128i_i64[0] )
    {
      continue;
    }
    break;
  }
  v3 = v118;
LABEL_206:
  v95 = v123;
  EmptyRgn = (__int64)*v123;
  if ( !*v123 )
  {
    EmptyRgn = CreateEmptyRgn(v41, top, v17);
    *v95 = (HRGN)EmptyRgn;
  }
  if ( v76 )
  {
    RGNOBJAPI::RGNOBJAPI((__int64)&v129, EmptyRgn, 0LL, 0LL);
    if ( v129 )
    {
      if ( (unsigned int)RGNOBJAPI::bSubtract((RGNOBJAPI *)&v129, &v132, v77, v76) )
      {
        RGNOBJ::iComplexity((RGNOBJ *)&v129);
      }
      else if ( v129 )
      {
        RGNOBJ::vSet((__int64)&v129);
      }
    }
    if ( !v131 )
    {
      RGNOBJ::UpdateUserRgn((__int64)&v129);
    }
    if ( v129 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v129 + 12));
    }
    PopThreadGuardedObject((__int64)v130);
  }
  else
  {
    SetRectRgnIndirect(EmptyRgn, (__int64)&v132);
  }
  v6 = v127;
  v120 = v127;
  if ( !v127 )
  {
    v6 = (struct tagWND *)CreateEmptyRgn(v98, v97, v99);
    v120 = v6;
  }
  v49 = (__int64 *)v123;
  v100 = v75;
  if ( v75 > 0 )
  {
    v101 = v126;
    v102 = 0LL;
    do
    {
      SetRectRgnIndirect((__int64)v6, *(_QWORD *)(*(_QWORD *)(v101 + 8 * v102) + 40LL) + 88LL);
      GreCombineRgn(
        (__int64)v6,
        (__int64)v6,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v101 + 8 * v102) + 40LL) + 168LL),
        1LL);
      if ( v117 && IsDpiBoundaryBetweenWindows(v3, *(const struct tagWND **)(v101 + 8 * v102)) )
      {
        v118 = v6;
        v113 = 0LL;
        if ( (unsigned int)LogicalToPhysicalInPlaceRgnWorker(v103, (__int64 *)&v118, 1) )
        {
          v113 = v118;
        }
        v114 = 0LL;
        if ( (unsigned int)PhysicalToLogicalInPlaceRgnWorker(v3, (__int64 *)&v118, 1) )
        {
          v114 = v118;
        }
        if ( v118 != v6 )
        {
          GreCombineRgn((__int64)v6, (__int64)v118, 0LL, 5LL);
        }
        if ( v113 )
        {
          GreDeleteObject((__int64)v113);
        }
        if ( v114 )
        {
          GreDeleteObject((__int64)v114);
        }
        v49 = (__int64 *)v123;
        v101 = v126;
      }
      if ( (unsigned int)GreCombineRgn(*v49, *v49, (__int64)v6, 4LL) == 1 )
      {
        break;
      }
      ++v102;
    }
    while ( v102 < v100 );
    v77 = (struct _RECTL *)v121.m128i_i64[0];
  }
  if ( v77 != &v135 )
  {
    Win32FreePool(v77);
  }
LABEL_103:
  v50 = *(_QWORD *)(*((_QWORD *)v3 + 5) + 168LL);
  if ( v50 )
  {
    GreCombineRgn(*v49, *v49, v50, 1LL);
  }
  if ( v124 )
  {
    v62 = (struct tagWND *)*((_QWORD *)v3 + 13);
    v63 = 0;
    v64 = v3;
    if ( v62 != v122 )
    {
      while ( 2 )
      {
        v65 = *((_QWORD *)v62 + 5);
        v118 = *(struct tagWND **)(v65 + 168);
        if ( !v118 )
        {
LABEL_161:
          v64 = v62;
          v62 = (struct tagWND *)*((_QWORD *)v62 + 13);
          if ( v62 == v122 )
          {
            goto LABEL_162;
          }
          continue;
        }
        break;
      }
      v66 = *((_QWORD *)v64 + 5);
      if ( (*(_BYTE *)(v66 + 26) & 8) != 0 && (*(_DWORD *)(v66 + 232) & 2) == 0 )
      {
        v63 = 1;
        goto LABEL_229;
      }
      if ( (v119 & 0x1000000) != 0 )
      {
        v63 = 1;
        goto LABEL_229;
      }
      if ( v63 )
      {
LABEL_229:
        if ( (*(_WORD *)(v65 + 42) & 0x2FFF) == 0x29D )
        {
LABEL_162:
          v6 = v120;
          goto LABEL_106;
        }
      }
      v67 = *((_QWORD *)v3 + 5);
      v68 = *(_DWORD *)(v67 + 288);
      if ( *(_QWORD *)(v67 + 256) == *(_QWORD *)(v65 + 256) )
      {
        if ( (((unsigned __int16)(v68 >> 8) ^ (unsigned __int16)(*(_DWORD *)(v65 + 288) >> 8)) & 0x1FF) == 0 )
        {
          goto LABEL_168;
        }
LABEL_185:
        v74 = 0LL;
        if ( (unsigned int)LogicalToPhysicalInPlaceRgnWorker(v62, (__int64 *)&v118, 1) )
        {
          v74 = v118;
        }
        v69 = PhysicalToLogicalInPlaceRgnWorker(v3, (__int64 *)&v118, 1);
        if ( v69 && v74 )
        {
          GreDeleteObject((__int64)v74);
          v70 = v118;
          v71 = GreCombineRgn(*v49, *v49, (__int64)v118, 1LL);
LABEL_170:
          GreDeleteObject((__int64)v70);
LABEL_171:
          if ( v71 == 1 )
          {
            goto LABEL_162;
          }
          v49 = (__int64 *)v123;
          goto LABEL_161;
        }
      }
      else
      {
        if ( (v68 & 0xF) != 2 || (*(_DWORD *)(v65 + 288) & 0xF) != 2 )
        {
          goto LABEL_185;
        }
LABEL_168:
        v69 = PhysicalToLogicalInPlaceRgn(v64, (__int64 *)&v118);
      }
      v70 = v118;
      v71 = GreCombineRgn(*v49, *v49, (__int64)v118, 1LL);
      if ( v69 )
      {
        goto LABEL_170;
      }
      goto LABEL_171;
    }
  }
LABEL_106:
  v35 = 1;
LABEL_56:
  if ( v6 )
  {
    GreDeleteObject((__int64)v6);
  }
  if ( (_DWORD)v125 )
  {
    Win32FreePool((void *)v126);
  }
  return v35;
}
