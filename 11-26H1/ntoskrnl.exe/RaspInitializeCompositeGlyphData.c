/*
 * XREFs of RaspInitializeCompositeGlyphData
 * Callers:
 *     RaspLoadCompositeGlyphData
 * Callees:
 *     FioFwReadBytesAtOffset
 *     memmove
 *     memset_0
 *     RaspAllocateMemory
 *     RaspFreeMemory
 */

__int64 __fastcall RaspInitializeCompositeGlyphData(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        unsigned __int16 a6,
        unsigned int a7,
        _WORD *a8,
        _QWORD *a9,
        __int64 *a10)
{
  __int64 *v10; // r13
  __int64 v11; // rbp
  unsigned __int64 v12; // r14
  char *Memory; // rax
  char *v14; // rbx
  __int64 v16; // rcx
  char *v17; // rsi
  char *v18; // r8
  _WORD *v19; // r9
  char *v20; // r14
  __int16 v21; // r15
  char *v22; // rsi
  char *v23; // r12
  int v24; // r10d
  __int64 v25; // rdi
  __int64 v26; // rax
  unsigned __int16 *v27; // rbp
  unsigned __int16 v28; // r8
  __int64 v29; // rdx
  size_t v30; // r8
  __int64 v31; // r9
  __int16 v32; // ax
  __int16 v33; // cx
  __int16 v34; // dx
  unsigned __int16 v35; // r8
  int v36; // r13d
  __int64 v37; // r9
  __int64 v38; // r10
  __int64 v39; // rax
  __int16 v40; // dx
  __int16 v41; // cx
  __int16 v42; // ax
  _WORD *v43; // [rsp+20h] [rbp-58h]
  char *v44; // [rsp+28h] [rbp-50h]
  int v48; // [rsp+A0h] [rbp+28h]
  int v49; // [rsp+A8h] [rbp+30h]

  v10 = a2;
  v11 = a4;
  v12 = a6 + a4 + 8 * (unsigned int)a4 + 2 * (a5 + 41);
  Memory = (char *)RaspAllocateMemory(v12, a10);
  v44 = Memory;
  v14 = Memory;
  if ( !Memory )
  {
    return 3221225626LL;
  }
  memset_0(Memory, 0, v12);
  v16 = 0LL;
  *(_WORD *)v14 = a5;
  do
  {
    *(_DWORD *)&v14[4 * v16 + 2] = *(__int16 *)(a3 + 2 * v16 + 2);
    ++v16;
  }
  while ( v16 != 4 );
  v17 = &v14[2 * a5];
  *(_DWORD *)(v14 + 18) = *(_DWORD *)(v14 + 2);
  *(_QWORD *)(v14 + 26) = v14 + 66;
  *((_WORD *)v14 + 11) = a6;
  *((_WORD *)v14 + 12) = v11;
  if ( a6 )
  {
    *(_QWORD *)(v14 + 34) = v17 + 66;
    FioFwReadBytesAtOffset(a1, a7, a6, v17 + 66);
    v18 = &v17[a6];
  }
  else
  {
    v18 = &v14[2 * a5];
  }
  v19 = *(_WORD **)(v14 + 26);
  v20 = &v18[v11 + 66];
  v49 = 0;
  *(_QWORD *)(v14 + 50) = v20;
  v43 = v19;
  v21 = 0;
  v22 = &v18[4 * (unsigned int)(v11 + 2) + 66 + v11];
  v23 = v18 + 66;
  *(_QWORD *)(v14 + 58) = v22;
  v24 = 0;
  *(_QWORD *)(v14 + 42) = v18 + 66;
  while ( 1 )
  {
    v25 = *v10;
    if ( (__int64 *)*v10 == v10 )
    {
      break;
    }
    if ( *(__int64 **)(v25 + 8) != v10 || (v26 = *(_QWORD *)v25, *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25) )
    {
      __fastfail(3u);
    }
    *v10 = v26;
    *(_QWORD *)(v26 + 8) = v10;
    v27 = *(unsigned __int16 **)(v25 + 16);
    if ( _bittest16((const signed __int16 *)(v25 + 24), 9u) )
    {
      *a8 = *(_WORD *)(v25 + 26);
      *(_DWORD *)(v14 + 18) = *(_DWORD *)(v27 + 1);
    }
    v28 = 0;
    if ( (__int16)*v27 > 0 )
    {
      do
      {
        v29 = v28++;
        *v19++ = *(_WORD *)(*(_QWORD *)(v27 + 13) + 2 * v29) + v24;
      }
      while ( v28 < (__int16)*v27 );
      v10 = a2;
      v43 = v19;
    }
    v30 = v27[12];
    LOWORD(v24) = v30 + v24;
    v48 = v24;
    memmove(v23, *(const void **)(v27 + 21), v30);
    v31 = v27[12];
    v32 = *(_WORD *)(v25 + 24);
    v23 += v31;
    if ( (v32 & 8) != 0 )
    {
      v33 = *(_WORD *)(v25 + 32);
      v34 = v33;
    }
    else if ( (v32 & 0x40) != 0 )
    {
      v33 = *(_WORD *)(v25 + 32);
      v34 = *(_WORD *)(v25 + 34);
    }
    else
    {
      v33 = 0x4000;
      v34 = 0x4000;
    }
    v35 = 0;
    if ( (_WORD)v31 )
    {
      v36 = v49;
      v37 = v33;
      v38 = v34;
      do
      {
        *(_WORD *)v20 = *(_WORD *)(*(_QWORD *)(v27 + 25) + 4LL * v35);
        *(_WORD *)v22 = *(_WORD *)(*(_QWORD *)(v27 + 29) + 4LL * v35);
        *(_WORD *)v20 = v37 * *(__int16 *)v20 / 0x4000;
        v39 = v38 * *(__int16 *)v22 / 0x4000;
        *(_WORD *)v22 = v39;
        if ( !v35 )
        {
          *(_WORD *)v20 -= v21;
          *(_WORD *)v22 -= v36;
          v40 = *(_WORD *)(v25 + 24);
          LOWORD(v39) = *(_WORD *)v22;
          if ( (v40 & 2) != 0 )
          {
            v41 = *(_WORD *)v20;
            if ( (v40 & 1) != 0 )
            {
              *(_WORD *)v20 = *(_WORD *)(v25 + 28) + v41;
              v42 = *(_WORD *)(v25 + 30);
            }
            else
            {
              *(_WORD *)v20 = v41 + *(char *)(v25 + 28);
              v42 = *(char *)(v25 + 29);
            }
            *(_WORD *)v22 += v42;
            LOWORD(v39) = *(_WORD *)v22;
          }
        }
        v21 += *(_WORD *)v20;
        LOWORD(v36) = v39 + v36;
        v20 += 4;
        v22 += 4;
        ++v35;
      }
      while ( v35 < v27[12] );
      v14 = v44;
      v49 = v36;
      v10 = a2;
    }
    RaspFreeMemory((__int64)v27, a10);
    RaspFreeMemory(v25, a10);
    v19 = v43;
    v24 = v48;
  }
  *a9 = v14;
  return 0LL;
}
