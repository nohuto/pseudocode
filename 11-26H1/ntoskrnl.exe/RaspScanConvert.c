/*
 * XREFs of RaspScanConvert
 * Callers:
 *     RaspRasterize
 * Callees:
 *     BgpFmRoundUp
 *     BgpGxInitializeRectangle
 *     memset_0
 *     RaspAllocateMemory
 *     RaspCreateSegmentList
 *     RaspDestroySegmentList
 *     RaspFreeMemory
 *     RaspTestIntersection
 */

__int64 __fastcall RaspScanConvert(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 **a6,
        int *a7,
        __int64 *a8)
{
  __int64 *v8; // r15
  unsigned int v9; // r8d
  int v12; // ebx
  char v13; // r14
  int v14; // r13d
  int v15; // eax
  int v16; // r8d
  unsigned int v17; // r10d
  int v18; // r11d
  __int64 v19; // rcx
  unsigned int v20; // eax
  int v21; // r8d
  unsigned int v22; // ecx
  unsigned int v23; // eax
  int v24; // r12d
  unsigned int v25; // ebx
  __int64 Memory; // rax
  __int64 *v27; // rdi
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 *v30; // rbx
  __int64 *v31; // r14
  size_t v32; // rax
  int v33; // r15d
  unsigned int v34; // r9d
  int v35; // r13d
  unsigned int v36; // r15d
  int v37; // r13d
  _QWORD *v38; // rsi
  int v39; // r10d
  _BYTE *v40; // rdx
  int v41; // r8d
  __int64 i; // rcx
  __int64 v43; // rcx
  __int64 v45; // rax
  int v46; // r9d
  int v47; // edx
  int v48; // r8d
  __int64 v49; // rcx
  int v50; // edx
  bool v51; // cc
  int v52; // edx
  unsigned int v53; // ecx
  int v54; // [rsp+30h] [rbp-40h]
  unsigned int v55; // [rsp+30h] [rbp-40h]
  int v56; // [rsp+34h] [rbp-3Ch]
  int v57; // [rsp+38h] [rbp-38h]
  int v58; // [rsp+3Ch] [rbp-34h]
  __int64 v59; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v60; // [rsp+48h] [rbp-28h]
  size_t v61; // [rsp+50h] [rbp-20h]
  unsigned int v62; // [rsp+58h] [rbp-18h] BYREF
  int v63; // [rsp+5Ch] [rbp-14h]
  int v64; // [rsp+60h] [rbp-10h]
  int v65; // [rsp+B0h] [rbp+40h] BYREF
  int v66; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v67; // [rsp+C8h] [rbp+58h] BYREF

  v67 = a4;
  v66 = a3;
  v8 = a8;
  v9 = *(unsigned __int16 *)(a1 + 24);
  v67 = 0;
  v65 = 0;
  v66 = 0;
  v59 = 0LL;
  v12 = RaspCreateSegmentList(a1, a2, v9, &v59, &v67, a8);
  if ( v12 < 0 )
  {
    goto LABEL_33;
  }
  v13 = a5 & 1;
  v14 = BgpFmRoundUp(*(_DWORD *)(a1 + 14));
  v56 = v14;
  v15 = BgpFmRoundUp(*(_DWORD *)(a1 + 6));
  v18 = v14 - v15 + 1;
  if ( v14 == v15 )
  {
    v52 = *(_DWORD *)(17LL * (unsigned int)(v16 - 1) + a2 + 4);
    v53 = (v52 >> 6) | 0xFC000000;
    if ( v52 >= 0 )
    {
      v53 = *(int *)(17LL * (unsigned int)(v16 - 1) + a2 + 4) >> 6;
    }
    v14 = v53 + 1;
    if ( (v52 & 0x20) == 0 )
    {
      v14 = v53;
    }
    v56 = v14;
    v18 = v14;
  }
  v19 = 17LL * v17;
  v20 = *(_DWORD *)(v19 + a2 + 8);
  LODWORD(v19) = *(_DWORD *)(v19 + a2);
  v21 = *(_DWORD *)(17LL * (unsigned int)(v16 - 1) + a2)
      + *(_DWORD *)(17LL * (unsigned int)(v16 - 1) + a2 + 8)
      - v20
      - v19;
  a5 = v20;
  v54 = v19;
  v22 = (v21 >> 6) | 0xFC000000;
  if ( v21 >= 0 )
  {
    v22 = v21 >> 6;
  }
  v23 = v22 + 1;
  if ( (v21 & 0x20) == 0 )
  {
    v23 = v22;
  }
  v63 = 4 * v18;
  v24 = 4 * v23;
  v62 = 4 * v23;
  v64 = 4 * v23;
  if ( v13 )
  {
    v27 = qword_14104AE70;
    v12 = BgpGxInitializeRectangle((int *)&v62, 1, (__int64)qword_14104AE70, 0xC44u);
    if ( v12 < 0 )
    {
      goto LABEL_33;
    }
  }
  else
  {
    v25 = (((4 * v23 * v18) >> 1) & 0x1FFFFFFF) + 72;
    Memory = RaspAllocateMemory(v25, v8);
    v27 = (__int64 *)Memory;
    if ( Memory )
    {
      v12 = BgpGxInitializeRectangle((int *)&v62, 1, Memory, v25);
    }
    else
    {
      v12 = -1073741801;
    }
    if ( v12 < 0 )
    {
      goto LABEL_68;
    }
  }
  memset_0((void *)v27[3], 0, *((unsigned int *)v27 + 3));
  v28 = v59;
  if ( !v59 )
  {
    *a6 = v27;
    *a7 = v14;
    return 0LL;
  }
  if ( v13 )
  {
    if ( v24 <= 104 )
    {
      v31 = qword_14104ACD0;
      v60 = qword_14104ACD0;
      v30 = qword_14104ACD0;
      goto LABEL_15;
    }
    goto LABEL_67;
  }
  v29 = RaspAllocateMemory(4LL * v24, v8);
  v30 = (__int64 *)v29;
  if ( !v29 )
  {
LABEL_67:
    v12 = -1073741670;
LABEL_68:
    if ( !v27 )
    {
      goto LABEL_33;
    }
    v43 = (__int64)v27;
    goto LABEL_32;
  }
  v31 = (__int64 *)v29;
  v60 = (__int64 *)v29;
LABEL_15:
  v57 = v54 + a5;
  v55 = 0;
  a5 = 0;
  if ( v63 <= 0 )
  {
    goto LABEL_30;
  }
  v32 = 4LL * v24;
  v33 = v14 << 6;
  v58 = v14 << 6;
  v61 = v32;
  do
  {
    memset_0(v31, 0, v32);
    v34 = a5;
    v35 = v33;
    v36 = 0;
    v37 = v35 - (a5 >> 2 << 6) - 16 * (a5 & 3);
    if ( !v67 )
    {
      goto LABEL_22;
    }
    do
    {
      v38 = (_QWORD *)(25LL * v36 + v28);
      RaspTestIntersection((__int64)v38, v37, &v65, &v66);
      v39 = v65;
      if ( v65 == 0x7FFFFFFF )
      {
        v28 = v59;
        goto LABEL_20;
      }
      v45 = v38[2];
      v46 = *(_DWORD *)(v45 + 12);
      if ( *(_DWORD *)(v45 + 4) - *(_DWORD *)(*v38 + 12LL) - *(_DWORD *)(*v38 + 4LL) + v46 )
      {
        v47 = *(_DWORD *)(v45 + 4) - *(_DWORD *)(*v38 + 12LL) - *(_DWORD *)(*v38 + 4LL);
      }
      else
      {
        if ( *((_BYTE *)v38 + 24) == 1 )
        {
          goto LABEL_63;
        }
        v47 = *(_DWORD *)(v45 + 4) - *(_DWORD *)(v38[1] + 12LL) - *(_DWORD *)(v38[1] + 4LL);
      }
      if ( v47 + v46 > 0 )
      {
        v48 = 1;
        goto LABEL_40;
      }
      if ( v47 + v46 < 0 )
      {
        v48 = -1;
        goto LABEL_40;
      }
LABEL_63:
      v48 = 0;
LABEL_40:
      v28 = v59;
      v49 = 0LL;
      if ( v24 > 0 )
      {
        while ( 1 )
        {
          v50 = v57 + 16 * v49;
          if ( *(_BYTE *)(25LL * v36 + v28 + 24) == 1 || v66 == 0x7FFFFFFF )
          {
            break;
          }
          if ( v50 >= v39 )
          {
            v51 = v50 <= v66;
LABEL_44:
            if ( v51 )
            {
              *((_DWORD *)v30 + v49) += v48;
            }
          }
          v49 = (unsigned int)(v49 + 1);
          if ( (int)v49 >= v24 )
          {
            goto LABEL_20;
          }
        }
        v51 = v50 <= v39;
        goto LABEL_44;
      }
LABEL_20:
      ++v36;
    }
    while ( v36 < v67 );
    v31 = v60;
    v34 = a5;
LABEL_22:
    v40 = (_BYTE *)(v27[3] + ((unsigned __int64)v55 >> 3));
    v41 = 128 >> (v55 & 7);
    for ( i = 0LL; (int)i < v24; i = (unsigned int)(i + 1) )
    {
      if ( *((_DWORD *)v30 + i) )
      {
        *v40 |= v41;
      }
      if ( (unsigned __int8)v41 >= 2u )
      {
        LOBYTE(v41) = (unsigned __int8)v41 >> 1;
      }
      else
      {
        LOBYTE(v41) = 0x80;
        ++v40;
      }
    }
    v32 = v61;
    v33 = v58;
    v55 += v24;
    a5 = v34 + 1;
  }
  while ( (int)(v34 + 1) < v63 );
  v8 = a8;
  v14 = v56;
LABEL_30:
  v12 = 0;
  *a6 = v27;
  *a7 = v14;
  if ( v31 != qword_14104ACD0 )
  {
    v43 = (__int64)v31;
LABEL_32:
    RaspFreeMemory(v43, v8);
  }
LABEL_33:
  if ( v59 )
  {
    RaspDestroySegmentList(v59, v67, v8);
  }
  return (unsigned int)v12;
}
