/*
 * XREFs of TouchTargetingRankForRect
 * Callers:
 *     ?BasicTargetingHitTest@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@PEAGPEAU3@HPEAUtagRECT@@W4tagTARGETING_PROPERTY@@HKH@Z
 *     ?xxxPointerInsideNCTargeting@@YAXPEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@K@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     TouchTargetingRankForRegion
 * Callees:
 *     ?_TTUpdateRankWithSegment@@YAXJJJJ_NPEAUtagPOINT@@PEAGUtagRECT@@3PEBUtagTOUCHTARGETINGCONTACT@@@Z
 *     _TTPixelsToHm
 *     IntersectRect
 */

__int64 __fastcall TouchTargetingRankForRect(
        RECT *lprcSrc2,
        RECT *lprcSrc1,
        const RECT *a3,
        RECT *a4,
        __int64 a5,
        unsigned int a6)
{
  BOOL v10; // r14d
  LONG right; // r10d
  LONG left; // r13d
  LONG bottom; // r11d
  LONG top; // ecx
  struct tagRECT v16; // xmm1
  LONG v17; // eax
  LONG v18; // r9d
  LONG v19; // edx
  LONG v20; // ecx
  tagRECT v21; // xmm1
  tagRECT v22; // xmm1
  tagRECT v23; // xmm1
  LONG x; // r10d
  LONG y; // r13d
  int v26; // eax
  LONG v27; // r11d
  int v28; // r11d
  int v29; // ecx
  int v30; // eax
  int v31; // r10d
  int v32; // ecx
  int v33; // eax
  int v34; // r10d
  signed int v35; // esi
  int v36; // ecx
  int v37; // ecx
  LONG v38; // esi
  LONG *p_top; // r11
  LONG v40; // edx
  LONG v41; // r8d
  int v42; // edx
  int v43; // ecx
  int v44; // r8d
  int v45; // eax
  bool v46; // zf
  bool v47; // sf
  bool v48; // of
  LONG v49; // eax
  int v50; // r8d
  int v51; // ecx
  int v52; // edx
  int v53; // eax
  LONG *p_right; // r9
  LONG v55; // eax
  LONG v56; // r8d
  int v57; // edx
  int v58; // ecx
  int v59; // r8d
  LONG v60; // r15d
  int v61; // edx
  int v62; // eax
  __int64 v63; // r8
  int v64; // r10d
  int v65; // ecx
  bool v66; // [rsp+20h] [rbp-59h]
  struct tagRECT *v67; // [rsp+38h] [rbp-41h]
  struct tagRECT *p_rcDst; // [rsp+40h] [rbp-39h]
  struct tagTOUCHTARGETINGCONTACT *v69; // [rsp+48h] [rbp-31h]
  unsigned __int16 v70[2]; // [rsp+50h] [rbp-29h] BYREF
  int v71; // [rsp+54h] [rbp-25h]
  LONG v72; // [rsp+58h] [rbp-21h]
  LONG v73; // [rsp+5Ch] [rbp-1Dh]
  struct tagPOINT v74; // [rsp+60h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-9h] BYREF
  struct tagRECT v76; // [rsp+80h] [rbp+7h] BYREF
  bool v77; // [rsp+E0h] [rbp+67h]

  v74 = 0LL;
  v70[0] = 4094;
  rcDst = 0LL;
  if ( !a3[11].top )
  {
    return 4094LL;
  }
  v10 = 1;
  if ( a6 == 4 )
  {
    v77 = 1;
  }
  else
  {
    v77 = 0;
    if ( !IntersectRect(&rcDst, lprcSrc2, a3) )
    {
      return 4094LL;
    }
  }
  if ( a4 && !IntersectRect(lprcSrc2, lprcSrc2, a4) )
  {
    return 4094LL;
  }
  if ( !IntersectRect(lprcSrc2, lprcSrc1, lprcSrc2) )
  {
    return 4094LL;
  }
  right = lprcSrc2->right;
  left = lprcSrc2->left;
  v72 = right;
  if ( left == right )
  {
    return 4094LL;
  }
  bottom = lprcSrc2->bottom;
  top = lprcSrc2->top;
  v73 = bottom;
  v71 = top;
  if ( top == bottom )
  {
    return 4094LL;
  }
  if ( a5 )
  {
    *(_QWORD *)a5 = 0LL;
  }
  if ( !a6 )
  {
    rcDst = *lprcSrc1;
    if ( a4 && !IntersectRect(&rcDst, &rcDst, a4) )
    {
      return 4094LL;
    }
    if ( (int)TTPixelsToHm(rcDst.right - rcDst.left, a3[11].right) > 1400
      && (int)TTPixelsToHm(rcDst.bottom - rcDst.top, a3[11].bottom) > 1400 )
    {
      return 4093LL;
    }
    top = v71;
  }
  v16 = *lprcSrc1;
  v17 = bottom - 1;
  v69 = (struct tagTOUCHTARGETINGCONTACT *)a3;
  v18 = bottom - 1;
  if ( left == right - 1 )
  {
    rcDst = *lprcSrc2;
    p_rcDst = &rcDst;
    v67 = &v76;
    v66 = v77;
    v19 = top;
    v20 = left;
    v76 = v16;
LABEL_24:
    _TTUpdateRankWithSegment(v20, v19, left, v18, v66, &v74, v70, v67, p_rcDst, v69);
    goto LABEL_25;
  }
  v76 = *lprcSrc2;
  rcDst = v16;
  if ( top != v17 )
  {
    _TTUpdateRankWithSegment(
      left,
      top,
      left,
      v18,
      v77,
      &v74,
      v70,
      &rcDst,
      &v76,
      (const struct tagTOUCHTARGETINGCONTACT *)a3);
    v21 = *lprcSrc1;
    v76 = *lprcSrc2;
    rcDst = v21;
    _TTUpdateRankWithSegment(
      v72 - 1,
      v73 - 1,
      v72 - 1,
      v71,
      v77,
      &v74,
      v70,
      &rcDst,
      &v76,
      (const struct tagTOUCHTARGETINGCONTACT *)a3);
    v22 = *lprcSrc1;
    v76 = *lprcSrc2;
    rcDst = v22;
    _TTUpdateRankWithSegment(
      left,
      v73 - 1,
      v72 - 1,
      v73 - 1,
      v77,
      &v74,
      v70,
      &rcDst,
      &v76,
      (const struct tagTOUCHTARGETINGCONTACT *)a3);
    v23 = *lprcSrc1;
    v18 = v71;
    v20 = v72 - 1;
    v69 = (struct tagTOUCHTARGETINGCONTACT *)a3;
    v19 = v71;
    p_rcDst = &v76;
    v67 = &rcDst;
    v66 = v77;
    v76 = *lprcSrc2;
    rcDst = v23;
    goto LABEL_24;
  }
  _TTUpdateRankWithSegment(
    left,
    v17,
    right - 1,
    v18,
    v77,
    &v74,
    v70,
    &rcDst,
    &v76,
    (const struct tagTOUCHTARGETINGCONTACT *)a3);
LABEL_25:
  if ( v70[0] == 4094 || !a5 )
  {
    return v70[0];
  }
  x = v74.x;
  y = v74.y;
  v26 = v74.x - a3[2].left;
  v27 = v74.y;
  *(_DWORD *)a5 = v26;
  v28 = v27 - a3[2].top;
  *(_DWORD *)(a5 + 4) = v28;
  if ( a6 && (_WORD)a6 != 3 )
  {
    if ( a6 == 4 )
    {
      if ( v26 )
      {
        v29 = -v26;
        if ( v26 > 0 )
        {
          v29 = v26;
        }
        v30 = TTPixelsToHm(v29, a3[11].right);
        if ( v30 > v31 )
        {
          return 4094LL;
        }
      }
      if ( v28 )
      {
        v32 = -v28;
        if ( v28 > 0 )
        {
          v32 = v28;
        }
        v33 = TTPixelsToHm(v32, a3[11].bottom);
        goto LABEL_82;
      }
    }
    return v70[0];
  }
  v35 = 200;
  if ( (_WORD)a6 == 3 )
  {
    v35 = HIWORD(a6);
  }
  if ( v26 )
  {
    v36 = -v26;
    if ( v26 > 0 )
    {
      v36 = v26;
    }
    if ( (int)TTPixelsToHm(v36, a3[11].right) > v35 )
    {
      return 4094LL;
    }
  }
  if ( v28 )
  {
    v37 = -v28;
    if ( v28 > 0 )
    {
      v37 = v28;
    }
    if ( (int)TTPixelsToHm(v37, a3[11].bottom) > v35 )
    {
      return 4094LL;
    }
  }
  if ( a6 )
  {
    return v70[0];
  }
  v38 = lprcSrc1->left;
  p_top = &lprcSrc1->top;
  v40 = a3[2].left;
  if ( v40 < lprcSrc1->left )
  {
    v41 = a3[2].top;
    if ( v41 >= *p_top )
    {
      v49 = lprcSrc1->bottom;
      if ( v41 < v49 )
      {
LABEL_63:
        p_right = &lprcSrc1->right;
        goto LABEL_76;
      }
      v50 = v41 - v49 + 1;
      v51 = -v50;
      if ( v50 > 0 )
      {
        v51 = v50;
      }
      v52 = v40 - v38;
      v53 = -v52;
      if ( v52 > 0 )
      {
        v53 = v52;
      }
      v10 = 0;
      v48 = __OFSUB__(v53, v51);
      v46 = v53 == v51;
      v47 = v53 - v51 < 0;
    }
    else
    {
      v42 = v40 - v38;
      v43 = -v42;
      if ( v42 > 0 )
      {
        v43 = v42;
      }
      v44 = v41 - *p_top;
      v45 = -v44;
      if ( v44 > 0 )
      {
        v45 = v44;
      }
      v10 = 0;
      v48 = __OFSUB__(v43, v45);
      v46 = v43 == v45;
      v47 = v43 - v45 < 0;
    }
    LOBYTE(v10) = !(v47 ^ v48 | v46);
    goto LABEL_63;
  }
  p_right = &lprcSrc1->right;
  v55 = lprcSrc1->right;
  if ( v40 < v55 )
  {
    goto LABEL_78;
  }
  v56 = a3[2].top;
  if ( v56 < *p_top )
  {
    v57 = v40 - v55 + 1;
    v58 = -v57;
    if ( v57 > 0 )
    {
      v58 = v57;
    }
    v59 = v56 - *p_top;
LABEL_73:
    v62 = -v59;
    if ( v59 > 0 )
    {
      v62 = v59;
    }
    v10 = v58 > v62;
LABEL_76:
    if ( v10 )
    {
      goto LABEL_77;
    }
LABEL_78:
    v63 = 188LL;
    v64 = y - (*p_top + lprcSrc1->bottom) / 2;
    goto LABEL_79;
  }
  v60 = lprcSrc1->bottom;
  if ( v56 >= v60 )
  {
    v61 = v40 - v55 + 1;
    v58 = -v61;
    if ( v61 > 0 )
    {
      v58 = v61;
    }
    v59 = v56 - v60 + 1;
    goto LABEL_73;
  }
LABEL_77:
  v63 = 184LL;
  v64 = x - (v38 + *p_right) / 2;
LABEL_79:
  v65 = -v64;
  if ( v64 > 0 )
  {
    v65 = v64;
  }
  v33 = TTPixelsToHm(v65, *(LONG *)((char *)&a3->left + v63));
  v34 = 700;
LABEL_82:
  if ( v33 <= v34 )
  {
    return v70[0];
  }
  return 4094LL;
}
