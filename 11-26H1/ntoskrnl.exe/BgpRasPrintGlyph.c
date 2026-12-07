/*
 * XREFs of BgpRasPrintGlyph
 * Callers:
 *     BgpTxtDisplayCharacter
 *     BgpTxtDisplayString
 * Callees:
 *     __security_check_cookie
 *     BgpFmRoundUp
 *     BgpFwAllocateMemory
 *     BgpGxCopyRectangle
 *     DbgPrintEx
 *     memset_0
 *     RaspAddCacheEntry
 *     RaspAntiAlias
 *     RaspDestroyCachedBitmap
 *     RaspFreeMemory
 *     RaspRasterize
 *     RaspRectangleCreate
 */

__int64 __fastcall BgpRasPrintGlyph(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int a4,
        int a5,
        char a6,
        unsigned int *a7,
        int a8,
        __int64 *a9)
{
  int v11; // edi
  unsigned int *v12; // r12
  __int64 *v13; // r13
  __int64 v14; // rsi
  int v15; // edx
  _BYTE *Memory; // rbx
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 **v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // ecx
  bool v22; // r14
  __int64 v23; // rdx
  int v24; // ecx
  __int64 v25; // rcx
  unsigned int v26; // esi
  __int64 v27; // rdx
  int v28; // r9d
  unsigned int v29; // r15d
  int v30; // eax
  unsigned int v31; // r15d
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  unsigned int *v35; // rcx
  int v36; // eax
  int v39; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v40; // [rsp+58h] [rbp-A8h]
  int v41; // [rsp+5Ch] [rbp-A4h]
  _DWORD *v42; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  unsigned int *v44; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v46; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v47; // [rsp+88h] [rbp-78h]
  unsigned int *v48; // [rsp+90h] [rbp-70h]
  __int128 *v49; // [rsp+98h] [rbp-68h]
  __int64 v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int *v52; // [rsp+B0h] [rbp-50h]
  __int128 v53; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-38h]
  _BYTE v55[80]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v56; // [rsp+120h] [rbp+20h] BYREF
  __int128 v57; // [rsp+130h] [rbp+30h]
  __int128 v58; // [rsp+140h] [rbp+40h]
  __int128 v59; // [rsp+150h] [rbp+50h]
  __int64 v60; // [rsp+160h] [rbp+60h]
  char v61[8]; // [rsp+1F8h] [rbp+F8h]

  v48 = (unsigned int *)a2;
  v49 = (__int128 *)a1;
  v40 = a4;
  v52 = a7;
  memset_0(&v56, 0, 0x48uLL);
  v43 = 0LL;
  memset_0(v55, 0, 0x46uLL);
  v39 = 0;
  v11 = 0;
  v54 = 0LL;
  v12 = 0LL;
  v46 = 0LL;
  v47 = 0;
  v13 = (__int64 *)&v53;
  v51 = 0LL;
  v61[0] = a6 & 1;
  *a7 = 0;
  LODWORD(v42) = 0;
  v45 = 0LL;
  if ( a9 )
  {
    v13 = a9;
  }
  v44 = 0LL;
  v53 = 0LL;
  if ( a3 >= 0x20u )
  {
    v14 = *(_QWORD *)(a2 + 8);
    v15 = *(_DWORD *)(a2 + 16);
    Memory = 0LL;
    v17 = (__int64 *)RaspBitmapCache;
    v50 = v14;
    while ( v17 != &RaspBitmapCache )
    {
      if ( *((_WORD *)v17 + 30) == a3
        && *((_DWORD *)v17 + 10) == v15
        && *((_DWORD *)v17 + 9) == *(_DWORD *)(v14 + 40)
        && v17[3] == v14 )
      {
        v18 = *v17;
        if ( *(__int64 **)(*v17 + 8) != v17
          || (v19 = (__int64 **)v17[1], *v19 != v17)
          || (*v19 = (__int64 *)v18,
              *(_QWORD *)(v18 + 8) = v19,
              v20 = RaspBitmapCache,
              *(__int64 **)(RaspBitmapCache + 8) != &RaspBitmapCache) )
        {
          __fastfail(3u);
        }
        *v17 = RaspBitmapCache;
        Memory = v17;
        v17[1] = (__int64)&RaspBitmapCache;
        *(_QWORD *)(v20 + 8) = v17;
        RaspBitmapCache = (__int64)v17;
        break;
      }
      v17 = (__int64 *)*v17;
    }
    v21 = 0;
    v22 = 0;
    v41 = 0;
    if ( !Memory )
    {
      if ( (dword_140EF4910 & 4) != 0 )
      {
        v21 = 1;
        v41 = 1;
      }
      else if ( !*v13 )
      {
        v22 = (*(_BYTE *)(a2 + 20) & 1) == 0;
      }
      v11 = RaspRasterize(a2, a3, 1LL, (int)&RaspBitmapCache, v21, &v45, &v42, &v39, v13);
      if ( v11 < 0 )
      {
        goto LABEL_56;
      }
      if ( v22 )
      {
        Memory = (_BYTE *)BgpFwAllocateMemory(0x46uLL);
        if ( !Memory )
        {
          v11 = -1073741801;
          goto LABEL_49;
        }
      }
      else
      {
        Memory = v55;
      }
      v23 = v13[2];
      v24 = *(_DWORD *)(v14 + 40);
      *((_DWORD *)Memory + 10) = *(_DWORD *)(a2 + 16);
      *((_DWORD *)Memory + 11) = (_DWORD)v42;
      *((_DWORD *)Memory + 12) = v39;
      *((_DWORD *)Memory + 13) = 4;
      *((_DWORD *)Memory + 14) = 4;
      *((_QWORD *)Memory + 2) = v45;
      *((_WORD *)Memory + 30) = a3;
      *((_DWORD *)Memory + 9) = v24;
      *((_QWORD *)Memory + 3) = v14;
      *(_QWORD *)(Memory + 62) = v23;
    }
    v25 = *(unsigned int *)(a2 + 16);
    v26 = *((_DWORD *)Memory + 11);
    v42 = (_DWORD *)*((_QWORD *)Memory + 2);
    v27 = *(_QWORD *)(a2 + 8);
    v39 = *v42 / *((_DWORD *)Memory + 14);
    v29 = BgpFmRoundUp(
            ((*(__int16 *)(v50 + 86) * v25 * *(unsigned int *)(v27 + 96)) << 6)
          / (72LL
           * *(unsigned __int16 *)(v27 + 120)))
        + a5;
    v30 = *((_DWORD *)Memory + 12);
    if ( v30 < 0 || v30 <= v29 )
    {
      v31 = v29 - v30;
    }
    else
    {
      v31 = 0;
      DbgPrintEx(0x65u, 0, "BGFX internal font error char %x!\n", *((unsigned __int16 *)Memory + 30));
      v28 = v39;
    }
    if ( *(_DWORD *)v49 < v28 + v31 || *((_DWORD *)v49 + 1) < v26 + v40 )
    {
      v11 = -2147483643;
    }
    else
    {
      if ( v61[0] )
      {
        v12 = (unsigned int *)&v56;
        v32 = v49[1];
        v56 = *v49;
        v33 = v49[2];
        v57 = v32;
        v34 = v49[3];
        v58 = v33;
        *(_QWORD *)&v33 = *((_QWORD *)v49 + 8);
        v35 = v48;
        v59 = v34;
        v60 = v33;
        if ( (v48[5] & 1) != 0 )
        {
          v26 = DWORD1(v56);
        }
        else
        {
          DWORD1(v56) = v26;
        }
        LODWORD(v56) = v28;
        *((_QWORD *)&v57 + 1) += v31 * v26 * (DWORD2(v56) >> 3);
      }
      else
      {
        v46 = __PAIR64__(v28, v26);
        v47 = v26;
        v36 = RaspRectangleCreate((int *)&v46, 32, &v44, v13);
        v12 = v44;
        v11 = v36;
        if ( v36 < 0 )
        {
          goto LABEL_56;
        }
        v35 = v48;
      }
      RaspAntiAlias((__int64)v42, (__int64)v12, *((_DWORD *)Memory + 13), *((_DWORD *)Memory + 14), v35);
      if ( !v61[0] )
      {
        v43 = __PAIR64__(v31, v40);
        BgpGxCopyRectangle((__int64)v49, v12, &v43, &v51);
      }
      *v52 = v26;
      if ( v22 )
      {
        RaspAddCacheEntry(&RaspBitmapCache, Memory);
      }
      if ( v11 >= 0 )
      {
        if ( v22 )
        {
          goto LABEL_47;
        }
        goto LABEL_46;
      }
    }
LABEL_56:
    if ( v22 )
    {
      if ( Memory )
      {
        RaspDestroyCachedBitmap((__int64)Memory);
      }
      goto LABEL_47;
    }
LABEL_46:
    if ( !v41 )
    {
LABEL_49:
      if ( v45 )
      {
        RaspFreeMemory(v45, v13);
      }
      goto LABEL_51;
    }
LABEL_47:
    if ( v11 >= 0 || Memory )
    {
      goto LABEL_51;
    }
    goto LABEL_49;
  }
LABEL_51:
  if ( !v61[0] && v12 )
  {
    RaspFreeMemory((__int64)v12, v13);
  }
  v13[2] = 0LL;
  return (unsigned int)v11;
}
