/*
 * XREFs of ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 * Callers:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?ValidateParents@@YAHPEAUtagWND@@H@Z
 *     xxxInternalInvalidate
 * Callees:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?SmartRectInRegion@@YAIPEAUHRGN__@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     GetAppCompatFlags
 *     InternalInvalidate3
 *     LogicalToPhysicalInPlaceRgnWorker
 *     PhysicalToLogicalInPlaceRect
 *     PhysicalToLogicalInPlaceRgn
 */

_BOOL8 __fastcall InternalInvalidate2(
        struct tagWND *a1,
        __int64 a2,
        unsigned __int64 right,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v5; // esi
  HRGN v6; // r12
  __int64 left; // rdx
  HRGN v8; // r15
  struct tagWND *v9; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  struct tagWND *v14; // rdi
  unsigned int v15; // ebx
  __int64 EmptyRgnPublic; // r15
  LONG v18; // ecx
  LONG v19; // eax
  LONG top; // ecx
  LONG bottom; // eax
  int v22; // eax
  __int64 UserSessionState; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  struct tagWND *v27; // rcx
  struct tagWND *v28; // rdi
  HRGN v29; // r15
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  _BYTE *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  const struct tagWND *v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rax
  int v44; // eax
  bool v45; // cf
  __int64 v46; // rax
  _BYTE *v47; // rcx
  HRGN v48; // rdx
  int v49; // r13d
  int v50; // ebx
  int v51; // eax
  HRGN v52; // rsi
  int v53; // r12d
  int v54; // ebx
  HRGN v55; // rcx
  float *v56; // rax
  int v57; // ecx
  int v58; // r10d
  bool v59; // zf
  __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rax
  __int64 v66; // rdi
  int v67; // eax
  int v68; // esi
  __int64 v69; // rbx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rax
  int v75; // eax
  __int64 v76; // rax
  __int64 v77; // r9
  __int64 Prop; // rax
  __int64 v79; // rcx
  __int64 v80; // rdi
  __int64 v81; // rbx
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // rax
  unsigned int v90; // [rsp+30h] [rbp-51h]
  int v91; // [rsp+30h] [rbp-51h]
  int v92; // [rsp+34h] [rbp-4Dh]
  struct tagRECT v93; // [rsp+38h] [rbp-49h] BYREF
  HRGN v94; // [rsp+48h] [rbp-39h] BYREF
  __int64 v95; // [rsp+50h] [rbp-31h] BYREF
  HRGN v96; // [rsp+58h] [rbp-29h]
  int v97; // [rsp+60h] [rbp-21h]
  HRGN v98; // [rsp+68h] [rbp-19h] BYREF
  HRGN v99; // [rsp+70h] [rbp-11h]
  struct tagRECT v100; // [rsp+78h] [rbp-9h] BYREF

  v5 = a5 | 0x8000;
  v95 = a2;
  v100 = 0LL;
  v6 = (HRGN)a2;
  v96 = (HRGN)right;
  left = *((_QWORD *)a1 + 5);
  v8 = (HRGN)right;
  v9 = a1;
  if ( !*(_QWORD *)(left + 168) )
  {
    v5 = a5;
  }
  v92 = v5 | 0x2000;
  v100 = *(struct tagRECT *)(left + 88);
  if ( (v5 & 1) == 0 )
  {
    goto LABEL_29;
  }
  if ( ((*(_BYTE *)(left + 26) >> 3) & ((v5 & 0x10000) == 0)) != 0 && (*((_DWORD *)a1 + 95) & 0x4000) == 0 )
  {
    right = *((_QWORD *)a1 + 13);
    if ( right )
    {
      v10 = *((_QWORD *)a1 + 3);
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 8);
        if ( v11 )
        {
          if ( right == *(_QWORD *)(v11 + 24) )
          {
            return 1LL;
          }
        }
      }
    }
    if ( (*(_DWORD *)(left + 232) & 2) == 0 )
    {
      return 1LL;
    }
  }
  *((_DWORD *)v9 + 95) &= ~0x4000u;
  v12 = *(unsigned __int8 *)(left + 27);
  LOBYTE(v12) = ~(*(_BYTE *)(left + 26) >> 3) & ~((unsigned __int8)v12 >> 5);
  if ( (v12 & 1) != 0 )
  {
    v93 = *(struct tagRECT *)a4;
    if ( *((_QWORD *)v9 + 13) )
    {
      PhysicalToLogicalInPlaceRect((__int64)v9, &v93.left);
    }
    left = (unsigned int)v100.left;
    right = (unsigned int)v100.right;
    if ( v100.left <= v93.left )
    {
      left = (unsigned int)v93.left;
    }
    v100.left = left;
    if ( v100.right >= v93.right )
    {
      right = (unsigned int)v93.right;
    }
    v100.right = right;
    if ( (int)left < (int)right )
    {
      left = (unsigned int)v100.top;
      right = (unsigned int)v100.bottom;
      if ( v100.top <= v93.top )
      {
        left = (unsigned int)v93.top;
      }
      v100.top = left;
      if ( v100.bottom >= v93.bottom )
      {
        right = (unsigned int)v93.bottom;
      }
      v100.bottom = right;
      if ( (int)left < (int)right )
      {
        v13 = 0;
        goto LABEL_26;
      }
    }
    v100.bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    v100.top = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    v100.right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
    v100.left = _mm_cvtsi128_si32((__m128i)0LL);
  }
  else if ( v100.left < v100.right && v100.top < v100.bottom )
  {
    v13 = 0;
    goto LABEL_26;
  }
  v13 = 1;
LABEL_26:
  if ( v13 )
  {
    return 1LL;
  }
  if ( (unsigned __int64)v6 <= 1 )
  {
    goto LABEL_28;
  }
  v22 = SmartRectInRegion((__int64)v6, &v100);
  if ( v22 == 1 )
  {
    if ( (v5 & 0x8000) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v12, left, right, a4);
      SetRectRgnIndirect(*(_QWORD *)(UserSessionState + 64496), (__int64)&v100);
      v27 = 0LL;
      v28 = v9;
      do
      {
        v29 = *(HRGN *)(*((_QWORD *)v28 + 5) + 168LL);
        v94 = v29;
        if ( v29 )
        {
          if ( v27 )
          {
            v75 = PhysicalToLogicalInPlaceRgn(v27, (__int64 *)&v94);
            v29 = v94;
            v91 = v75;
          }
          else
          {
            v91 = 0;
          }
          v60 = *(_QWORD *)(W32GetUserSessionState(v27, v24, v25, v26) + 64496);
          v65 = W32GetUserSessionState(v62, v61, v63, v64);
          GreCombineRgn(*(_QWORD *)(v65 + 64496), v60, (__int64)v29, 1LL);
          if ( v91 )
          {
            GreDeleteObject((__int64)v29);
          }
        }
        v27 = v28;
        v28 = (struct tagWND *)*((_QWORD *)v28 + 13);
      }
      while ( v28 );
      v30 = *(_QWORD *)(W32GetUserSessionState(v27, v24, v25, v26) + 64496);
      v35 = W32GetUserSessionState(v32, v31, v33, v34);
      if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v35 + 64496), v30, (__int64)v6, 1LL) == 1 )
      {
        return 1LL;
      }
      v8 = v96;
    }
    goto LABEL_28;
  }
  if ( !v22 )
  {
    return 1LL;
  }
  v44 = v22 - 2;
  if ( v44 )
  {
    if ( v44 == 1 )
    {
      return 0LL;
    }
  }
  else
  {
    v45 = (GetAppCompatFlags(*((struct tagTHREADINFO **)v9 + 2)) & 0x10000) != 0;
    v46 = 1LL;
    if ( v45 )
    {
      v46 = (__int64)v6;
    }
    v6 = (HRGN)v46;
    v95 = v46;
  }
LABEL_28:
  if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 27LL) & 0x10) == 0
    || (v76 = W32GetUserSessionState(v12, left, right, a4),
        Prop = GetProp((__int64)v9, *(unsigned __int16 *)(v76 + 42542), 1LL, v77),
        (v80 = Prop) == 0) )
  {
LABEL_29:
    if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 31LL) & 2) == 0 )
    {
      InternalInvalidate3(v9, (__int64)v6, v5, a4);
    }
    v14 = (struct tagWND *)*((_QWORD *)v9 + 14);
    v15 = v5;
    if ( !v14
      || (a4 = *((_QWORD *)v9 + 5),
          left = *(unsigned __int8 *)(a4 + 31),
          (((v5 & 0x40) == 0) & (unsigned __int8)~((unsigned __int8)left >> 5)) == 0)
      || (v5 & 0x80u) == 0 && (left & 2) != 0 )
    {
LABEL_32:
      if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 31LL) & 2) != 0 )
      {
        InternalInvalidate3(v9, (__int64)v6, v15, a4);
      }
      if ( (v15 & 0x2000) == 0 )
      {
        return 1LL;
      }
      v36 = (_BYTE *)*((_QWORD *)v9 + 5);
      if ( (v36[24] & 0x20) != 0 )
      {
        return 1LL;
      }
      if ( (v36[26] & 8) != 0 )
      {
        return 1LL;
      }
      if ( (v36[31] & 4) == 0 )
      {
        return 1LL;
      }
      if ( (v15 & 8) == 0 )
      {
        v37 = *((_QWORD *)v9 + 13);
        if ( !v37
          || (*(_BYTE *)(*(_QWORD *)(v37 + 40) + 31LL) & 2) == 0
          && (GetAppCompatFlags(*((struct tagTHREADINFO **)v9 + 2)) & 0x4000) == 0 )
        {
          return 1LL;
        }
      }
      v38 = W32GetUserSessionState(v36, left, right, a4);
      SetRectRgnIndirect(*(_QWORD *)(v38 + 64496), (__int64)&v100);
      if ( (v15 & 0x8000) != 0 )
      {
        v40 = 0LL;
        do
        {
          v66 = *(_QWORD *)(*((_QWORD *)v9 + 5) + 168LL);
          v95 = v66;
          if ( v66 )
          {
            if ( v40 )
            {
              v67 = LogicalToPhysicalInPlaceRgnWorker(v40, &v95, 0);
              v66 = v95;
              v68 = v67;
            }
            else
            {
              v68 = 0;
            }
            v69 = *(_QWORD *)(W32GetUserSessionState(v40, v39, v41, v42) + 64496);
            v74 = W32GetUserSessionState(v71, v70, v72, v73);
            GreCombineRgn(*(_QWORD *)(v74 + 64496), v69, v66, 1LL);
            if ( v68 )
            {
              GreDeleteObject(v66);
            }
          }
          v40 = v9;
          v9 = (struct tagWND *)*((_QWORD *)v9 + 13);
        }
        while ( v9 );
      }
      v43 = W32GetUserSessionState(v40, v39, v41, v42);
      return (unsigned int)GreCombineRgn((__int64)v96, (__int64)v96, *(_QWORD *)(v43 + 64496), 4LL) != 1;
    }
    EmptyRgnPublic = 0LL;
    v93 = 0LL;
    if ( (v5 & 1) != 0 )
    {
      v92 = v5 | 0x2404;
    }
    v18 = *(_DWORD *)(a4 + 104);
    if ( v100.left > v18 )
    {
      v18 = v100.left;
    }
    v93.left = v18;
    v19 = *(_DWORD *)(a4 + 112);
    if ( v100.right < v19 )
    {
      v19 = v100.right;
    }
    v93.right = v19;
    if ( v18 >= v19 )
    {
      goto LABEL_51;
    }
    top = *(_DWORD *)(a4 + 108);
    if ( v100.top > top )
    {
      top = v100.top;
    }
    v93.top = top;
    bottom = *(_DWORD *)(a4 + 116);
    if ( v100.bottom < bottom )
    {
      bottom = v100.bottom;
    }
    v93.bottom = bottom;
    if ( top >= bottom )
    {
LABEL_51:
      v15 = v5;
      goto LABEL_32;
    }
    v15 = v5;
    v90 = v5;
    while ( 1 )
    {
      if ( !v14 )
      {
        if ( EmptyRgnPublic )
        {
          GreDeleteObject(EmptyRgnPublic);
        }
        goto LABEL_32;
      }
      v47 = (_BYTE *)*((_QWORD *)v14 + 5);
      if ( (v47[31] & 0x10) == 0 )
      {
        goto LABEL_79;
      }
      if ( (v47[27] & 0x20) != 0 || (v47[26] & 8) != 0 )
      {
        v97 = 1;
        if ( EmptyRgnPublic || (EmptyRgnPublic = CreateEmptyRgnPublic()) != 0 )
        {
          v48 = v96;
          if ( v6 != (HRGN)1 )
          {
            v48 = v6;
          }
          GreCombineRgn(EmptyRgnPublic, (__int64)v48, 0LL, 5LL);
        }
      }
      else
      {
        v97 = 0;
      }
      v94 = v96;
      v98 = v6;
      v49 = PhysicalToLogicalInPlaceRect((__int64)v14, &v93.left);
      v50 = PhysicalToLogicalInPlaceRgn(v14, (__int64 *)&v98);
      v51 = PhysicalToLogicalInPlaceRgn(v14, (__int64 *)&v94);
      v52 = v98;
      v53 = v51;
      v99 = v94;
      LODWORD(v98) = InternalInvalidate2(v14, v98, v94, &v93, v92);
      if ( v50 )
      {
        GreDeleteObject((__int64)v52);
      }
      if ( v53 )
      {
        if ( (unsigned int)LogicalToPhysicalInPlaceRgnWorker(v14, (__int64 *)&v94, 0) )
        {
          GreCombineRgn((__int64)v96, (__int64)v94, 0LL, 5LL);
          GreDeleteObject((__int64)v94);
        }
        GreDeleteObject((__int64)v99);
      }
      if ( v49
        && (*(_DWORD *)(*((_QWORD *)v14 + 5) + 232LL) & 2) != 0
        && *((_QWORD *)v14 + 27)
        && (unsigned int)IsWindowDesktopComposed((__int64)v14) )
      {
        v56 = (float *)*((_QWORD *)v14 + 27);
        right = (unsigned int)(int)v56[13];
        v57 = (int)v56[12];
        v58 = (int)(float)((float)v93.top * v56[5]);
        left = (unsigned int)(int)(float)((float)v93.bottom * v56[5]);
        a4 = (unsigned int)(int)(float)((float)v93.right * *v56);
        v93.left = v57 + (int)(float)((float)v93.left * *v56);
        v93.right = a4 + v57;
        v93.bottom = left + right;
        v93.top = right + v58;
      }
      v54 = v97;
      v6 = (HRGN)v95;
      if ( v97 && EmptyRgnPublic )
      {
        v55 = v96;
        if ( v95 != 1 )
        {
          v55 = (HRGN)v95;
        }
        GreCombineRgn((__int64)v55, EmptyRgnPublic, 0LL, 5LL);
      }
      if ( (_DWORD)v98 )
      {
        v15 = v90;
        goto LABEL_79;
      }
      v59 = v54 == 0;
      v15 = v90;
      if ( v59 )
      {
        if ( (v90 & 0x12) == 0 )
        {
          if ( EmptyRgnPublic )
          {
            GreDeleteObject(EmptyRgnPublic);
          }
          return 0LL;
        }
        v14 = (struct tagWND *)*((_QWORD *)v14 + 11);
        v15 = v90 & 0xFFFFF3D2;
        v92 &= 0xFFFFD3D2;
        v90 &= 0xFFFFF3D2;
      }
      else
      {
LABEL_79:
        v14 = (struct tagWND *)*((_QWORD *)v14 + 11);
      }
    }
  }
  v81 = *(_QWORD *)(Prop + 40);
  if ( v81 || (v81 = CreateEmptyRgnPublic()) != 0 )
  {
    v82 = W32GetUserSessionState(v79, left, right, a4);
    SetRectRgnIndirect(*(_QWORD *)(v82 + 64496), (__int64)&v100);
    if ( v81 != 1 )
    {
      v87 = W32GetUserSessionState(v84, v83, v85, v86);
      GreCombineRgn(v81, v81, *(_QWORD *)(v87 + 64496), 2LL);
    }
  }
  else
  {
    v81 = 1LL;
    v89 = W32GetUserSessionState(v79, left, right, a4);
    SetRectRgnIndirect(*(_QWORD *)(v89 + 64496), (__int64)&v100);
  }
  *(_QWORD *)(v80 + 40) = v81;
  v88 = W32GetUserSessionState(v84, v83, v85, v86);
  return (unsigned int)GreCombineRgn((__int64)v8, (__int64)v8, *(_QWORD *)(v88 + 64496), 4LL) != 1;
}
