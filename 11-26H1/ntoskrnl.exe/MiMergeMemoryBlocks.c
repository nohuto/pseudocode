/*
 * XREFs of MiMergeMemoryBlocks
 * Callers:
 *     MiPerformMemoryChange
 * Callees:
 *     memmove
 */

ULONG_PTR *__fastcall MiMergeMemoryBlocks(__int64 a1, __int64 a2, __int64 **a3, int a4, int a5)
{
  ULONG_PTR v6; // r12
  ULONG_PTR v8; // rdx
  __int64 v9; // r15
  _DWORD *v10; // rdi
  __int64 **v11; // rdx
  unsigned __int64 *v12; // r11
  char v13; // al
  unsigned __int64 v14; // rsi
  __int64 v15; // r14
  __int64 v16; // rbp
  unsigned __int64 v17; // r9
  char v18; // r10
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 *v24; // rcx
  _QWORD *v25; // r8
  __int64 *v26; // r9
  unsigned __int64 v27; // r10
  unsigned int v28; // r12d
  ULONG_PTR *result; // rax
  _QWORD *v30; // [rsp+80h] [rbp+8h]
  int v31; // [rsp+88h] [rbp+10h]
  char v34; // [rsp+A0h] [rbp+28h]

  v6 = *(unsigned int *)(a2 + 16);
  v8 = *(unsigned int *)(a1 + 16);
  v31 = *(_DWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  if ( a5 )
  {
    v9 = a2 + 16LL * *(unsigned int *)(a2 + 16) + 32;
    v10 = (_DWORD *)(a1 + 16 * (v8 + 2));
  }
  else
  {
    v10 = 0LL;
    v9 = 0LL;
  }
  if ( (unsigned int)v8 < *((_DWORD *)a3 + 4) + (int)v6 )
  {
    KeBugCheckEx(0x1Au, 0x40F00uLL, v8, v6, *((unsigned int *)a3 + 4));
  }
  v11 = (__int64 **)*a3;
  v12 = (unsigned __int64 *)(a1 + 32);
  v13 = 0;
  v14 = 0LL;
  v30 = 0LL;
  v15 = 0LL;
  v34 = 0;
  v16 = 0LL;
  if ( *a3 == (__int64 *)a3 )
  {
    goto LABEL_58;
  }
  do
  {
    v17 = (unsigned __int64)v11[2];
    v18 = 0;
    v19 = (unsigned __int64)v11[3];
    v20 = 0LL;
    while ( (unsigned int)v15 < (unsigned int)v6 )
    {
      if ( v18 )
      {
        v18 = 0;
      }
      else
      {
        v21 = 16LL * (unsigned int)v15;
        v30 = (_QWORD *)(v21 + a2 + 32);
        v14 = *(_QWORD *)(v21 + a2 + 32);
        v20 = *(_QWORD *)(v21 + a2 + 40);
        v13 = v34;
      }
      if ( a4 )
      {
        if ( v14 > v17 )
        {
          break;
        }
LABEL_14:
        *v12 = v14;
        v12[1] = v20;
        if ( v10 )
        {
          *(_QWORD *)v10 = *(_QWORD *)v9;
          v10 += 2;
        }
        v16 = (unsigned int)(v16 + 1);
        v12 += 2;
        if ( !v18 )
        {
          goto LABEL_26;
        }
        v14 += v20;
        v20 = *v30 + v30[1] - v14;
        v13 = v34;
      }
      else
      {
        if ( v17 < v14 || v17 >= v20 + v14 )
        {
          goto LABEL_14;
        }
        if ( v17 != v14 )
        {
          v20 = v17 - v14;
          v18 = 1;
          goto LABEL_14;
        }
        v22 = *(_QWORD *)(a1 + 24);
        if ( v19 < v20 )
        {
          v20 -= v19;
          v34 = 1;
          v14 += v19;
          *(_QWORD *)(a1 + 24) = v22 - v19;
          goto LABEL_14;
        }
        if ( v19 == v20 )
        {
          v34 = 1;
          *(_QWORD *)(a1 + 24) = v22 - v19;
        }
        else
        {
          v17 += v20;
          *(_QWORD *)(a1 + 24) = v22 - v20;
          v19 -= v20;
        }
LABEL_26:
        v30 += 2;
        v23 = v9 + 8;
        v15 = (unsigned int)(v15 + 1);
        if ( !v9 )
        {
          v23 = 0LL;
        }
        v9 = v23;
        v13 = v34;
        if ( v34 )
        {
          goto LABEL_32;
        }
      }
    }
    if ( v13 )
    {
LABEL_32:
      v13 = 0;
      v34 = 0;
      goto LABEL_57;
    }
    if ( a4 )
    {
      v24 = 0LL;
      *(_QWORD *)(a1 + 24) += v11[3];
      v25 = 0LL;
      if ( v12 != (unsigned __int64 *)(a1 + 32) )
      {
        v24 = v12 - 2;
        if ( (__int64 *)(*(v12 - 2) + *(v12 - 1)) != v11[2]
          || v9 && (*(v10 - 2) != *((_DWORD *)v11 + 8) || *((_BYTE *)v10 - 4) != *((_BYTE *)v11 + 36)) )
        {
          v24 = 0LL;
        }
      }
      if ( (_DWORD)v15 != (_DWORD)v6 && (__int64 *)((char *)v11[3] + (_QWORD)v11[2]) == (__int64 *)*v30 )
      {
        v25 = v30;
        if ( v9 )
        {
          if ( *(_DWORD *)v9 != *((_DWORD *)v11 + 8) || *(_BYTE *)(v9 + 4) != *((_BYTE *)v11 + 36) )
          {
            v25 = 0LL;
          }
        }
      }
      if ( v24 )
      {
        v26 = v11[3];
        v27 = v24[1];
        if ( v25 )
        {
          v15 = (unsigned int)(v15 + 1);
          v24[1] = (unsigned __int64)v26 + v27 + v25[1];
          if ( v9 )
          {
            v9 += 8LL;
          }
        }
        else
        {
          v24[1] = (unsigned __int64)v26 + v27;
        }
      }
      else
      {
        *(_OWORD *)v12 = *((_OWORD *)v11 + 1);
        if ( v25 )
        {
          v15 = (unsigned int)(v15 + 1);
          v12[1] += v25[1];
          v30 += 2;
        }
        if ( v10 )
        {
          *v10 = *((_DWORD *)v11 + 8);
          *((_BYTE *)v10 + 4) = *((_BYTE *)v11 + 36);
          v10 += 2;
        }
        v12 += 2;
        v16 = (unsigned int)(v16 + 1);
      }
      v13 = v34;
    }
LABEL_57:
    v11 = (__int64 **)*v11;
  }
  while ( v11 != a3 );
LABEL_58:
  v28 = v6 - v15;
  if ( v28 )
  {
    memmove(v12, (const void *)(a2 + 16 * v15 + 32), 16LL * v28);
    if ( v10 )
    {
      memmove(v10, (const void *)(a2 + 8 * (v15 + 2 * (*(unsigned int *)(a2 + 16) + 2LL))), 8LL * v28);
    }
    v16 = v28 + (unsigned int)v16;
  }
  result = &MiSystemPartition;
  *(_QWORD *)(a1 + 8) = 1LL;
  *(_QWORD *)a1 = &MiSystemPartition;
  if ( (_DWORD)v16 != v31 && v9 )
  {
    result = (ULONG_PTR *)memmove(
                            (void *)(a1 + 16 * ((unsigned int)v16 + 2LL)),
                            (const void *)(a1 + 16LL * *(unsigned int *)(a1 + 16) + 32),
                            8 * v16);
  }
  *(_DWORD *)(a1 + 16) = v16;
  return result;
}
