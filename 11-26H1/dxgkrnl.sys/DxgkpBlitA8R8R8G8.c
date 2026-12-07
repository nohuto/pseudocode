/*
 * XREFs of ?DxgkpBlitA8R8R8G8@@YAJPEAEJJJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@0JPEBUtagRECT@@PEAU2@3@Z
 * Callers:
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkpConvertRects@@YAXJJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBUtagRECT@@IPEAU2@2@Z
 *     ?DxgkpGetBilinearLineFromSource@@YAXPEAEJJPEAU_PIXEL@@PEAU_UFIXPOINT_PIXEL@@JJJ@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkpBlitA8R8R8G8(
        unsigned __int8 *a1,
        int a2,
        int a3,
        unsigned int a4,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION a5,
        unsigned __int8 *a6,
        int a7,
        const struct tagRECT *a8,
        struct tagRECT *a9,
        struct tagRECT *a10)
{
  int v10; // r13d
  int v11; // ebp
  LONG right; // r12d
  LONG left; // r11d
  LONG bottom; // r14d
  LONG top; // r10d
  LONG v16; // edi
  LONG v17; // esi
  LONG v18; // r8d
  int v19; // r10d
  LONG v20; // r15d
  unsigned int v21; // r11d
  __int64 v22; // rcx
  unsigned __int8 *v23; // rax
  unsigned __int8 *v24; // rbx
  int v25; // edi
  int v26; // r8d
  int v27; // r15d
  LONG v28; // ecx
  LONG v29; // r9d
  int v30; // edi
  LONG v31; // r8d
  unsigned __int8 *v32; // r15
  int v33; // ecx
  SIZE_T v34; // rax
  struct _UFIXPOINT_PIXEL *v35; // rax
  LONG v36; // ebx
  struct _UFIXPOINT_PIXEL *v37; // r8
  LONG v38; // ecx
  struct _UFIXPOINT_PIXEL *v39; // rdi
  unsigned __int8 *v40; // rdx
  int v41; // r8d
  unsigned __int8 *v42; // r10
  LONG v43; // edx
  struct _UFIXPOINT_PIXEL *j; // r9
  __int64 v45; // rcx
  int v46; // ecx
  struct _UFIXPOINT_PIXEL *v47; // rsi
  struct _UFIXPOINT_PIXEL *v49; // rdx
  int v50; // r12d
  int v51; // r9d
  unsigned __int8 *v52; // r11
  int v53; // esi
  unsigned __int8 *i; // rcx
  int v55; // r10d
  int v56; // edx
  LONG v57; // ecx
  unsigned __int8 *v58; // r11
  unsigned int v59; // r9d
  LONG v60; // r12d
  unsigned int v61; // r8d
  unsigned int v62; // r9d
  __int64 v63; // rdx
  int v64; // r8d
  __int64 v65; // rdx
  unsigned int v66; // edx
  unsigned int v67; // r8d
  unsigned int v68; // r11d
  __int64 v69; // rdx
  LONG v70; // r9d
  unsigned int v71; // r8d
  __int64 v72; // rcx
  unsigned int v73; // edi
  unsigned __int8 *v74; // rbp
  __int64 v75; // r14
  unsigned int v76; // edx
  unsigned int v77; // r10d
  unsigned int v78; // r9d
  __int64 v79; // rdx
  unsigned __int8 *v80; // rbp
  LONG v81; // r8d
  int v82; // edx
  __int64 v83; // rcx
  int v84; // [rsp+50h] [rbp-98h]
  int v85; // [rsp+50h] [rbp-98h]
  LONG v86; // [rsp+54h] [rbp-94h]
  LONG v87; // [rsp+54h] [rbp-94h]
  int v88; // [rsp+58h] [rbp-90h]
  int v89; // [rsp+5Ch] [rbp-8Ch]
  int v90; // [rsp+60h] [rbp-88h]
  LONG v91; // [rsp+64h] [rbp-84h]
  int v92; // [rsp+64h] [rbp-84h]
  int v93; // [rsp+64h] [rbp-84h]
  int v94; // [rsp+68h] [rbp-80h]
  LONG v95; // [rsp+6Ch] [rbp-7Ch]
  int v96; // [rsp+6Ch] [rbp-7Ch]
  int v97; // [rsp+70h] [rbp-78h]
  unsigned int v98; // [rsp+70h] [rbp-78h]
  unsigned __int8 *v99; // [rsp+78h] [rbp-70h]
  unsigned __int8 *v100; // [rsp+78h] [rbp-70h]
  unsigned __int8 *v101; // [rsp+78h] [rbp-70h]
  int v102; // [rsp+80h] [rbp-68h]
  struct _UFIXPOINT_PIXEL *v103; // [rsp+80h] [rbp-68h]
  int v104; // [rsp+88h] [rbp-60h]
  struct _UFIXPOINT_PIXEL *v105; // [rsp+90h] [rbp-58h]
  struct _UFIXPOINT_PIXEL *v106; // [rsp+90h] [rbp-58h]
  unsigned int v108; // [rsp+130h] [rbp+48h]

  v10 = a2;
  v11 = a3;
  right = a9->right;
  left = a9->left;
  if ( a9->left == right
    || (bottom = a9->bottom, top = a9->top, top == bottom)
    || (v16 = a8->right, v91 = a8->left, a8->left == v16)
    || (v86 = a8->bottom, v95 = a8->top, v95 == v86) )
  {
    DxgkpConvertRects(a2, a3, a5, a8, 1u, a9, a10);
    return 0LL;
  }
  if ( a5 == D3DKMDT_VPPR_IDENTITY )
  {
    goto LABEL_71;
  }
  if ( a5 != D3DKMDT_VPPR_ROTATE90 )
  {
    if ( a5 == D3DKMDT_VPPR_ROTATE180 )
    {
      v18 = a2 - right;
      right = v11 - top;
      v20 = a2 - left;
      v17 = v11 - bottom;
      v19 = -a4;
      v21 = -4;
      v22 = a2 - 1;
      v23 = &a1[a4 * (v11 - 1)];
      goto LABEL_8;
    }
    if ( a5 == D3DKMDT_VPPR_ROTATE270 )
    {
      v10 = a3;
      v11 = a2;
      v17 = a9->left;
      v20 = a3 - top;
      v18 = a3 - bottom;
      v19 = 4;
      v94 = 4;
      v21 = -a4;
      v24 = &a1[a4 * (v10 - 1)];
      goto LABEL_9;
    }
LABEL_71:
    v17 = a9->top;
    v19 = a4;
    v94 = a4;
    v20 = a9->right;
    v24 = a1;
    v21 = 4;
    v18 = a9->left;
    right = a9->bottom;
    goto LABEL_9;
  }
  v17 = a2 - right;
  v18 = a9->top;
  v19 = -4;
  right = a2 - left;
  v10 = v11;
  v11 = a2;
  v20 = a9->bottom;
  v21 = a4;
  v22 = a2 - 1;
  v23 = a1;
LABEL_8:
  v94 = v19;
  v24 = &v23[4 * v22];
LABEL_9:
  v25 = v16 - v91;
  v87 = v86 - v95;
  v26 = v25 * v18;
  v27 = v25 * v20;
  v88 = v25;
  v99 = v24;
  v108 = v21;
  v104 = v26 / v10;
  v89 = (v26 - v26 % v10 + v25 - 1) / v25;
  v28 = a8->left;
  v29 = v91 + v26 / v10;
  a10->left = v29;
  v30 = (v27 - 1 - (v27 - 1) % v10 + v10) / v25;
  v90 = v30;
  v92 = v87 * v17;
  v31 = v87 * v17 / v11 + v95;
  v84 = v87 * v17 % v11;
  a10->top = v31;
  v97 = (v10 + v27 - 1) / v10;
  a10->right = v97 + v28;
  v102 = v87 * right;
  a10->bottom = v95 + (v11 + v87 * right - 1) / v11;
  v32 = &a6[4 * v29 + a7 * v31];
  v33 = v88;
  if ( a5 == D3DKMDT_VPPR_IDENTITY && v88 == v10 )
  {
    if ( v87 == v11 )
    {
      v73 = 4 * (v30 - v89);
      v74 = &v24[v19 * v17 + v89 * v21];
      if ( v17 < right )
      {
        v75 = v19;
        do
        {
          memmove(v32, v74, v73);
          v32 += a7;
          v74 += v75;
          ++v17;
        }
        while ( v17 < right );
      }
      return 0LL;
    }
  }
  else if ( v87 == v11 )
  {
    v80 = &v24[v19 * v17];
    if ( v17 < right )
    {
      v106 = (struct _UFIXPOINT_PIXEL *)v19;
      do
      {
        DxgkpGetBilinearLineFromSource(v80, v21, v10, (struct _PIXEL *)v32, 0LL, v33, v89, v30);
        ++v17;
        v80 = &v80[(_QWORD)v106];
        v32 += a7;
        v21 = v108;
        v33 = v88;
      }
      while ( v17 < right );
    }
    return 0LL;
  }
  v34 = 16 * (2 * (v97 - v104) + 2LL);
  if ( !is_mul_ok(2 * (v97 - v104) + 2LL, 0x10uLL) )
  {
    v34 = -1LL;
  }
  v35 = (struct _UFIXPOINT_PIXEL *)operator new[](v34, 0x4B677844u, POOL_FLAG_PAGED);
  v36 = 0;
  v105 = v35;
  v37 = v35;
  if ( v35 )
  {
    v38 = a10->right - a10->left;
    v39 = (struct _UFIXPOINT_PIXEL *)((char *)v35 + 16 * v38 + 16);
    *((_OWORD *)v35 + v38) = 0LL;
    *((_OWORD *)v35 + v38 + (__int64)(a10->right - a10->left) + 1) = 0LL;
    if ( v87 <= v11 )
    {
      v50 = v94;
      v98 = (unsigned __int16)((v87 << 16) / v11);
      v96 = (v87 + v92 - v84 - 1) / v87;
      v51 = v87 + v92 - v84 - 1 - (v87 + v92 - v84 - 1) % v87;
      v52 = &v99[v96 * v94];
      v101 = v52;
      v93 = (v102 - 1 - (v102 - 1) % v11 + v11) / v87;
      v85 = v51 % v11;
      v53 = v51 % v11;
      if ( v51 % v11 > 0 )
      {
        DxgkpGetBilinearLineFromSource(&v52[-v94], v108, v10, 0LL, v39, v88, v89, v90);
        v81 = 0;
        if ( a10->right - a10->left > 0 )
        {
          v82 = (unsigned __int16)((v53 << 16) / v11) >> 8;
          do
          {
            v83 = v81++;
            v83 *= 2LL;
            *((_DWORD *)v39 + 2 * v83 + 3) = v82 * (*((_DWORD *)v39 + 2 * v83 + 3) >> 8);
            *((_DWORD *)v39 + 2 * v83 + 2) = v82 * (*((_DWORD *)v39 + 2 * v83 + 2) >> 8);
            *((_DWORD *)v39 + 2 * v83 + 1) = v82 * (*((_DWORD *)v39 + 2 * v83 + 1) >> 8);
            *((_DWORD *)v39 + 2 * v83) = v82 * (*((_DWORD *)v39 + 2 * v83) >> 8);
          }
          while ( v81 < a10->right - a10->left );
        }
      }
      else
      {
        memset(v39, 0, 16LL * (a10->right - a10->left));
      }
      v47 = v105;
      for ( i = v101; ; v101 = i )
      {
        DxgkpGetBilinearLineFromSource(i, v108, v10, 0LL, v105, v88, v89, v90);
        v55 = v96;
        if ( v96 >= v93 )
        {
          break;
        }
        v56 = v87 + v85;
        v57 = a10->right - a10->left;
        v85 = v56;
        if ( v56 < v11 )
        {
          v70 = 0;
          if ( v57 > 0 )
          {
            v71 = v98 >> 8;
            do
            {
              v72 = v70++;
              v72 *= 16LL;
              *(_DWORD *)((char *)v39 + v72 + 12) += v71 * (*(_DWORD *)((char *)v105 + v72 + 12) >> 8);
              *(_DWORD *)((char *)v39 + v72 + 8) += v71 * (*(_DWORD *)((char *)v105 + v72 + 8) >> 8);
              *(_DWORD *)((char *)v39 + v72 + 4) += v71 * (*(_DWORD *)((char *)v105 + v72 + 4) >> 8);
              *(_DWORD *)((char *)v39 + v72) += v71 * (*(_DWORD *)((char *)v105 + v72) >> 8);
            }
            while ( v70 < a10->right - a10->left );
          }
        }
        else
        {
          v58 = v32;
          v85 = v56 - v11;
          v59 = (unsigned __int16)(((v56 - v11) << 16) / v11);
          if ( v57 > 0 )
          {
            v60 = 0;
            v61 = (v98 - v59) >> 8;
            v62 = v59 >> 8;
            do
            {
              v63 = v60++;
              v63 *= 2LL;
              v58[3] = (*((_DWORD *)v39 + 2 * v63 + 3) + 0x8000 + v61 * (*((_DWORD *)v105 + 2 * v63 + 3) >> 8)) >> 16;
              v58[2] = (*((_DWORD *)v39 + 2 * v63 + 2) + 0x8000 + v61 * (*((_DWORD *)v105 + 2 * v63 + 2) >> 8)) >> 16;
              v58[1] = (*((_DWORD *)v39 + 2 * v63 + 1) + 0x8000 + v61 * (*((_DWORD *)v105 + 2 * v63 + 1) >> 8)) >> 16;
              *v58 = (*((_DWORD *)v39 + 2 * v63) + 0x8000 + v61 * (*((_DWORD *)v105 + 2 * v63) >> 8)) >> 16;
              v58 += 4;
              *((_DWORD *)v39 + 2 * v63 + 3) = v62 * (*((_DWORD *)v105 + 2 * v63 + 3) >> 8);
              *((_DWORD *)v39 + 2 * v63 + 2) = v62 * (*((_DWORD *)v105 + 2 * v63 + 2) >> 8);
              *((_DWORD *)v39 + 2 * v63 + 1) = v62 * (*((_DWORD *)v105 + 2 * v63 + 1) >> 8);
              *((_DWORD *)v39 + 2 * v63) = v62 * (*((_DWORD *)v105 + 2 * v63) >> 8);
            }
            while ( v60 < a10->right - a10->left );
            v50 = v94;
          }
          v56 = v85;
          v32 += a7;
        }
        ++v96;
        if ( v55 + 1 >= v93 && !v56 )
        {
          break;
        }
        i = &v101[v50];
      }
      if ( v85 && a10->right - a10->left > 0 )
      {
        v64 = (unsigned __int16)(((v11 - v85) << 16) / v11) >> 8;
        do
        {
          v65 = v36++;
          v65 *= 2LL;
          v32[3] = (unsigned int)(*((_DWORD *)v39 + 2 * v65 + 3) + 0x8000 + v64 * (*((_DWORD *)v105 + 2 * v65 + 3) >> 8)) >> 16;
          v32[2] = (unsigned int)(*((_DWORD *)v39 + 2 * v65 + 2) + 0x8000 + v64 * (*((_DWORD *)v105 + 2 * v65 + 2) >> 8)) >> 16;
          v32[1] = (unsigned int)(*((_DWORD *)v39 + 2 * v65 + 1) + 0x8000 + v64 * (*((_DWORD *)v105 + 2 * v65 + 1) >> 8)) >> 16;
          *v32 = (unsigned int)(*((_DWORD *)v39 + 2 * v65) + 0x8000 + v64 * (*((_DWORD *)v105 + 2 * v65) >> 8)) >> 16;
          v32 += 4;
        }
        while ( v36 < a10->right - a10->left );
      }
    }
    else
    {
      v103 = v35;
      v40 = &v99[v94 * v17];
      v100 = v40;
      if ( v84 )
      {
        DxgkpGetBilinearLineFromSource(&v40[-v94], v108, v10, 0LL, v39, v88, v89, v90);
        v37 = v105;
      }
      DxgkpGetBilinearLineFromSource(v100, v108, v10, 0LL, v37, v88, v89, v90);
      v41 = v87 * v17 % v11;
      while ( v17 < right )
      {
        v42 = v32;
        if ( v41 && v41 < v11 )
        {
          v66 = (unsigned __int16)((v41 << 16) / (unsigned int)v11);
          if ( a10->right - a10->left <= 0 )
          {
            j = v103;
          }
          else
          {
            j = v103;
            v67 = v66 >> 8;
            v68 = (0x10000 - v66) >> 8;
            do
            {
              v69 = v36++;
              v69 *= 2LL;
              v42[3] = (v67 * (*((_DWORD *)v39 + 2 * v69 + 3) >> 8)
                      + 0x8000
                      + v68 * (*((_DWORD *)v103 + 2 * v69 + 3) >> 8)) >> 16;
              v42[2] = (v68 * (*((_DWORD *)v103 + 2 * v69 + 2) >> 8)
                      + 0x8000
                      + v67 * (*((_DWORD *)v39 + 2 * v69 + 2) >> 8)) >> 16;
              v42[1] = (v68 * (*((_DWORD *)v103 + 2 * v69 + 1) >> 8)
                      + 0x8000
                      + v67 * (*((_DWORD *)v39 + 2 * v69 + 1) >> 8)) >> 16;
              *v42 = (v68 * (*((_DWORD *)v103 + 2 * v69) >> 8) + 0x8000 + v67 * (*((_DWORD *)v39 + 2 * v69) >> 8)) >> 16;
              v42 += 4;
            }
            while ( v36 < a10->right - a10->left );
            v41 = v84;
            v36 = 0;
          }
        }
        else
        {
          v43 = 0;
          for ( j = v103; v43 < a10->right - a10->left; v42 += 4 )
          {
            v45 = v43++;
            v45 *= 2LL;
            v42[3] = (unsigned int)(*((_DWORD *)v103 + 2 * v45 + 3) + 0x8000) >> 16;
            v42[2] = (unsigned int)(*((_DWORD *)v103 + 2 * v45 + 2) + 0x8000) >> 16;
            v42[1] = (unsigned int)(*((_DWORD *)v103 + 2 * v45 + 1) + 0x8000) >> 16;
            *v42 = (unsigned int)(*((_DWORD *)v103 + 2 * v45) + 0x8000) >> 16;
          }
        }
        v32 += a7;
        v46 = v41 - v11;
        if ( v41 < v11 )
        {
          v46 = v41 - v11 + v87;
        }
        v84 = v46;
        v41 = v46;
        if ( v46 < v11 )
        {
          v49 = v39;
          ++v17;
          v103 = v39;
          v39 = j;
          if ( v17 < right || v46 )
          {
            v100 += v94;
            DxgkpGetBilinearLineFromSource(v100, v108, v10, 0LL, v49, v88, v89, v90);
            v41 = v84;
          }
        }
      }
      if ( v41 )
      {
        v76 = (unsigned __int16)((v41 << 16) / v11);
        if ( a10->right - a10->left > 0 )
        {
          v77 = v76 >> 8;
          v78 = (0x10000 - v76) >> 8;
          do
          {
            v79 = v36++;
            v79 *= 2LL;
            v32[3] = (v77 * (*((_DWORD *)v39 + 2 * v79 + 3) >> 8) + 0x8000 + v78
                                                                           * (*((_DWORD *)v103 + 2 * v79 + 3) >> 8)) >> 16;
            v32[2] = (v78 * (*((_DWORD *)v103 + 2 * v79 + 2) >> 8) + 0x8000 + v77
                                                                            * (*((_DWORD *)v39 + 2 * v79 + 2) >> 8)) >> 16;
            v32[1] = (v78 * (*((_DWORD *)v103 + 2 * v79 + 1) >> 8) + 0x8000 + v77
                                                                            * (*((_DWORD *)v39 + 2 * v79 + 1) >> 8)) >> 16;
            *v32 = (v78 * (*((_DWORD *)v103 + 2 * v79) >> 8) + 0x8000 + v77 * (*((_DWORD *)v39 + 2 * v79) >> 8)) >> 16;
            v32 += 4;
          }
          while ( v36 < a10->right - a10->left );
        }
      }
      v47 = v105;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v47);
    return 0LL;
  }
  WdLogSingleEntry1(6LL, -1073741670LL);
  WdLogGlobalForLineNumber = 692;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate line buffer for DxgkpBlitA8R8R8G8, returning 0x%I64x!",
    -1073741670LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225626LL;
}
