/*
 * XREFs of CmpConstructNameFromKeyNodes
 * Callers:
 *     CmpConstructName
 *     CmpConstructNameWithStatus
 * Callees:
 *     CmpAllocatePool
 *     CmpCopyCompressedName
 *     CmSiFreeMemory
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpConstructNameFromKeyNodes(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rbp
  int v6; // ebx
  struct _PRIVILEGE_SET *v7; // r15
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 *v11; // rdx
  __int64 v12; // rax
  int v13; // ecx
  unsigned int v14; // ebx
  _WORD *Pool; // rax
  _WORD *v17; // r14
  unsigned __int16 v18; // bx
  __int64 v19; // rax
  unsigned __int16 v20; // si
  __int16 v21; // ax
  unsigned __int16 v22; // bx
  unsigned __int16 v23; // ax
  __int64 j; // rdi
  const void *v25; // rdx
  ULONG_PTR v26; // rcx
  unsigned int v27; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v29; // r9
  __int64 v30; // rax
  __int64 k; // rdx
  __int64 v32; // rcx
  __int64 i; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rdx
  void *v37; // rcx
  __int128 v38; // [rsp+20h] [rbp-48h]
  __int128 v39; // [rsp+30h] [rbp-38h]
  __int64 v40; // [rsp+70h] [rbp+8h] BYREF

  v38 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  HvpGetCellContextInitialize((__int64)&v40);
  v4 = *(__int16 *)(v3 + 2);
  _mm_lfence();
  if ( (int)v4 >= 2 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v3 + 24) + 8 * v4 - 16);
  }
  else
  {
    v5 = *(_QWORD *)(v3 + 8 * v4 + 8);
  }
  v6 = *(__int16 *)(v5 + 66);
  v7 = 0LL;
  if ( v6 < 2
    || (v7 = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v6 - 1), 0x35364D43u)) != 0LL )
  {
    v8 = v5;
    v9 = 0;
    *((_QWORD *)&v39 + 1) = v7;
    do
    {
      do
      {
        v10 = v8;
        v11 = (__int64 *)(v8 + 72);
        if ( (*(_DWORD *)(v8 + 184) & 0x40000) == 0 )
        {
          break;
        }
        v8 = *v11;
      }
      while ( *v11 );
      v12 = *(_QWORD *)(v10 + 80);
      v13 = *(unsigned __int16 *)(v12 + 24);
      if ( (*(_DWORD *)(v12 + 12) & 1) != 0 )
      {
        v13 *= 2;
      }
      v8 = *v11;
      v9 += v13 + 2;
    }
    while ( *v11 );
    if ( v9 <= 0xFFFF )
    {
      Pool = CmpAllocatePool(POOL_FLAG_PAGED, v9 + 16LL, 0x624E4D43u);
      v17 = Pool;
      if ( Pool )
      {
        *Pool = v9;
        Pool[1] = v9;
        *((_QWORD *)Pool + 1) = Pool + 8;
        v18 = (unsigned __int16)v9 >> 1;
        do
        {
          while ( (*(_DWORD *)(v5 + 184) & 0x40000) != 0 && *(_QWORD *)(v5 + 72) )
          {
            v5 = *(_QWORD *)(v5 + 72);
          }
          v19 = *(_QWORD *)(v5 + 80);
          v20 = *(_WORD *)(v19 + 24);
          if ( (*(_DWORD *)(v19 + 12) & 1) == 0 )
          {
            v20 >>= 1;
          }
          v21 = *(_WORD *)(v5 + 66);
          v22 = v18 - v20;
          if ( v21 )
          {
            for ( i = *(_QWORD *)(v5 + 192); i; --v21 )
            {
              v34 = *(_QWORD *)(i + 16);
              if ( v21 >= 2 )
              {
                *((_QWORD *)v7 + v21 - 2) = v34;
              }
              else
              {
                *((_QWORD *)&v38 + v21 + 1) = v34;
                v7 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v39 + 1);
              }
              i = *(_QWORD *)(i + 24);
            }
          }
          else
          {
            *((_QWORD *)&v38 + 1) = v5;
          }
          v23 = *(_WORD *)(v5 + 66);
          for ( j = 0LL; (v23 & 0x8000u) == 0; --v23 )
          {
            if ( v23 >= 2u )
            {
              j = *((_QWORD *)v7 + v23 - 2);
            }
            else
            {
              j = *((_QWORD *)&v38 + v23 + 1);
            }
            if ( *(_QWORD *)(j + 200) )
            {
              break;
            }
            if ( *(_DWORD *)(j + 40) != -1 )
            {
              break;
            }
          }
          v25 = *(const void **)(j + 200);
          if ( v25 )
          {
            v35 = *((_QWORD *)v17 + 1);
            if ( v25 == (const void *)1 )
            {
              v36 = *(_QWORD *)(j + 80);
              v37 = (void *)(v35 + 2LL * v22);
              if ( (*(_DWORD *)(v36 + 12) & 1) != 0 )
              {
                CmpCopyCompressedName((unsigned __int64)v37, 2 * v20, v36 + 26, v20);
              }
              else
              {
                memmove(v37, (const void *)(v36 + 26), 2LL * v20);
              }
            }
            else
            {
              memmove((void *)(v35 + 2LL * v22), v25, 2LL * v20);
            }
          }
          else
          {
            v26 = *(_QWORD *)(j + 32);
            v27 = *(_DWORD *)(j + 40);
            if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
            {
              CellFlat = HvpGetCellFlat(v26, v27, (unsigned int *)&v40);
            }
            else
            {
              CellFlat = HvpGetCellPaged(v26, v27, &v40);
            }
            v29 = CellFlat;
            v30 = *((_QWORD *)v17 + 1);
            if ( (*(_BYTE *)(v29 + 2) & 0x20) != 0 )
            {
              for ( k = 0LL; (unsigned int)k < v20; k = (unsigned int)(k + 1) )
              {
                *(_WORD *)(v30 + 2LL * v22 + 2 * k) = *(unsigned __int8 *)(v29 + k + 76);
              }
            }
            else
            {
              memmove((void *)(v30 + 2LL * v22), (const void *)(v29 + 76), 2LL * v20);
            }
            v32 = *(_QWORD *)(j + 32);
            if ( (*(_BYTE *)(v32 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v32, (__int64)&v40);
            }
            else
            {
              HvpReleaseCellPaged(v32, (unsigned int *)&v40);
            }
          }
          v18 = v22 - 1;
          *(_WORD *)(*((_QWORD *)v17 + 1) + 2LL * v18) = 92;
          v5 = *(_QWORD *)(v5 + 72);
        }
        while ( v5 );
        v14 = 0;
        *a2 = v17;
      }
      else
      {
        v14 = -1073741670;
      }
    }
    else
    {
      v14 = -1073741811;
    }
  }
  else
  {
    v7 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v39 + 1);
    v14 = -1073741670;
  }
  if ( v7 )
  {
    CmSiFreeMemory(v7);
  }
  return v14;
}
