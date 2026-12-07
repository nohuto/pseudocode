/*
 * XREFs of EtwpAllocateEventNameFilter
 * Callers:
 *     EtwpAllocateFilter
 * Callees:
 *     EtwpFreeEventNameFilter
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     strnlen
 */

__int64 __fastcall EtwpAllocateEventNameFilter(_DWORD *a1, unsigned int **a2)
{
  int v2; // ebp
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v5; // r13d
  __int64 v6; // r12
  __int64 v7; // r14
  unsigned int *Pool2; // rbx
  char *v9; // rdi
  char v10; // al
  __int64 v11; // rax
  unsigned int v12; // esi
  unsigned int v13; // r15d
  unsigned int v14; // r14d
  unsigned int v15; // edi
  char *v16; // rbp
  unsigned int v17; // r9d
  __int64 v18; // r8
  unsigned __int8 *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r10
  __int64 v26; // rbp
  unsigned int v27; // r11d
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 result; // rax
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // r8
  char *v37; // [rsp+78h] [rbp+20h]

  if ( *a2 )
  {
    return 3221225485LL;
  }
  v2 = a1[2];
  if ( (unsigned int)(v2 - 24) > 0xFE8 )
  {
    return 3221225485LL;
  }
  v3 = *(_QWORD *)a1;
  v4 = *(unsigned __int16 *)(*(_QWORD *)a1 + 18LL);
  if ( !(_WORD)v4 )
  {
    return 3221225485LL;
  }
  v5 = *(unsigned __int16 *)(*(_QWORD *)a1 + 18LL);
  v6 = (unsigned int)(v2 - 20);
  if ( (unsigned int)v6 < 2 * v4 )
  {
    return 3221225485LL;
  }
  v7 = (unsigned int)(24 * v4);
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 + v6 + 40, 'FwtE');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v9 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 'FwtE');
  if ( !v9 )
  {
    ExFreePoolWithTag(Pool2, 0);
    return 3221225495LL;
  }
  *(_BYTE *)Pool2 = *(_BYTE *)(v3 + 17);
  v10 = *(_BYTE *)(v3 + 16);
  if ( !v10 )
  {
    v10 = -1;
  }
  *((_BYTE *)Pool2 + 1) = v10;
  v11 = *(_QWORD *)v3;
  if ( !*(_QWORD *)v3 )
  {
    v11 = -1LL;
  }
  *((_QWORD *)Pool2 + 1) = v11;
  *((_QWORD *)Pool2 + 2) = *(_QWORD *)(v3 + 8);
  v37 = (char *)Pool2 + v7 + 40;
  memmove(v37, (const void *)(v3 + 20), (unsigned int)v6);
  *((_QWORD *)Pool2 + 4) = v9;
  Pool2[7] = 1024;
  Pool2[6] = 0;
  if ( (v9 + 256 >= v9 ? 0x20 : 0) != 0 )
  {
    memset64(v9, (unsigned __int64)(Pool2 + 6) | 1, (v9 + 256 >= v9 ? 0x100 : 0) / 8uLL);
  }
  v12 = 0;
  v13 = v2 - 21;
  v14 = 0;
  while ( v14 < v5 )
  {
    if ( v12 >= v13 )
    {
      goto LABEL_28;
    }
    v15 = v6 - v12;
    v16 = &v37[v12];
    v17 = v16 ? strnlen(&v37[v12], v15) : 0;
    if ( v17 + 1 > v15 || v17 == -1 )
    {
      goto LABEL_28;
    }
    v18 = v17;
    v19 = (unsigned __int8 *)&v37[v12];
    v20 = 314159LL;
    if ( v17 >= 8 )
    {
      do
      {
        v18 -= 8LL;
        v21 = v19[6]
            + 37 * (v19[5] + 37 * (v19[4] + 37 * (v19[3] + 37 * (v19[2] + 37 * (v19[1] + 37 * (*v19 + 37 * v20))))));
        v22 = v19[7];
        v19 += 8;
        v20 = v22 + 37 * v21;
      }
      while ( v18 >= 8 );
    }
    v23 = v18 - 1;
    if ( !v23 )
    {
      goto LABEL_25;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      goto LABEL_24;
    }
    v32 = v24 - 1;
    if ( !v32 )
    {
      goto LABEL_39;
    }
    v33 = v32 - 1;
    if ( !v33 )
    {
      goto LABEL_38;
    }
    v34 = v33 - 1;
    if ( !v34 )
    {
      goto LABEL_37;
    }
    v35 = v34 - 1;
    if ( !v35 )
    {
      goto LABEL_36;
    }
    if ( v35 == 1 )
    {
      v20 = *v19++ + 37 * v20;
LABEL_36:
      v20 = *v19++ + 37 * v20;
LABEL_37:
      v20 = *v19++ + 37 * v20;
LABEL_38:
      v20 = *v19++ + 37 * v20;
LABEL_39:
      v20 = *v19++ + 37 * v20;
LABEL_24:
      v20 = *v19++ + 37 * v20;
LABEL_25:
      v20 = *v19 + 37 * v20;
    }
    v25 = 3LL * v14;
    *(_QWORD *)&Pool2[2 * v25 + 12] = v20;
    *(_QWORD *)&Pool2[2 * v25 + 14] = v16;
    v26 = (__int64)&Pool2[6 * v14 + 10];
    v27 = Pool2[7];
    v28 = v20 & (-1LL << (v27 & 0x1F));
    v29 = (37
         * (37
          * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v28 + BYTE1(v28)) + BYTE2(v28)) + BYTE3(v28)) + BYTE4(v28))
           + BYTE5(v28))
          + BYTE6(v28))
         + HIBYTE(v28)
         - 877075889) & ((v27 >> 5) - 1);
    v12 += v17 + 1;
    v30 = *((_QWORD *)Pool2 + 4);
    ++v14;
    *(_QWORD *)&Pool2[2 * v25 + 10] = *(_QWORD *)(v30 + 8 * v29);
    *(_QWORD *)(v30 + 8LL * (unsigned int)v29) = v26;
    ++Pool2[6];
  }
  if ( v12 != (_DWORD)v6 )
  {
LABEL_28:
    EtwpFreeEventNameFilter(Pool2);
    return 3221225485LL;
  }
  result = 0LL;
  *a2 = Pool2;
  return result;
}
