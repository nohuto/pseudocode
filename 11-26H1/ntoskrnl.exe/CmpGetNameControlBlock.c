/*
 * XREFs of CmpGetNameControlBlock
 * Callers:
 *     CmpCreateKeyControlBlock
 *     CmRenameKey
 * Callees:
 *     CmpAllocatePool
 *     CmpHashUnicodeComponent
 *     CmpLockNameHashEntryExclusive
 *     CmpUnlockNameHashEntry
 *     RtlUpcaseUnicodeChar
 */

_DWORD *__fastcall CmpGetNameControlBlock(unsigned __int16 *a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  unsigned __int16 v4; // dx
  char v5; // r15
  unsigned __int16 v6; // si
  __int64 v7; // rdi
  WCHAR v8; // ax
  unsigned __int16 v9; // cx
  WCHAR v10; // ax
  __int64 i; // rdi
  WCHAR *v12; // rdx
  unsigned __int16 *v13; // r8
  _DWORD *v14; // r13
  unsigned __int16 v15; // r12
  unsigned __int16 v16; // bp
  __int16 v17; // cx
  WCHAR v18; // ax
  _DWORD *Pool; // rax
  int v20; // eax
  __int64 v21; // rdi
  WCHAR v22; // cx
  char *v23; // rdx
  unsigned int v25; // edi
  unsigned int v26; // r12d
  __int64 v27; // rbp
  WCHAR v28; // ax
  unsigned int j; // ebp
  unsigned int v30; // eax
  unsigned int v31; // ecx
  WCHAR v32; // ax
  WCHAR *v33; // [rsp+70h] [rbp+8h]
  unsigned __int16 *v34; // [rsp+78h] [rbp+10h]
  char v35; // [rsp+80h] [rbp+18h]
  __int64 v36; // [rsp+88h] [rbp+20h]

  if ( a2 )
  {
    v3 = *a2;
  }
  else
  {
    v3 = CmpHashUnicodeComponent(a1);
  }
  v4 = *a1;
  v5 = 1;
  v6 = *a1 >> 1;
  if ( *a1 >> 1 )
  {
    v7 = 0LL;
    do
    {
      v8 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v7);
      if ( v8 >= 0x61u )
      {
        if ( v8 > 0x7Au )
        {
          v10 = RtlUpcaseUnicodeChar(v8);
          v9 = *a1;
        }
        else
        {
          v10 = v8 - 32;
          v9 = v4;
        }
        if ( v10 > 0xFFu )
        {
          v6 = v9;
          v5 = 0;
        }
      }
      else
      {
        v9 = v4;
      }
      v7 = (unsigned int)(v7 + 1);
      v4 = v9;
    }
    while ( (unsigned int)v7 < v9 >> 1 );
  }
  CmpLockNameHashEntryExclusive(v3);
  v36 = 16LL
      * (((unsigned __int16)((101027 * (v3 ^ (v3 >> 9))) >> 9) ^ (unsigned __int16)(-30045 * (v3 ^ (v3 >> 9)))) & 0x7FF);
  for ( i = *(_QWORD *)((char *)CmpNameCacheTable + v36 + 8); i; i = *(_QWORD *)(i + 8) )
  {
    if ( v3 == *(_DWORD *)i && v6 == *(_WORD *)(i + 16) )
    {
      v12 = (WCHAR *)*((_QWORD *)a1 + 1);
      v13 = (unsigned __int16 *)(i + 18);
      v14 = (_DWORD *)(i - 8);
      v33 = v12;
      v34 = (unsigned __int16 *)(i + 18);
      if ( (*(_DWORD *)(i + 4) & 1) == 0 )
      {
        for ( j = 0; j < *(unsigned __int16 *)(i + 16) >> 1; ++j )
        {
          v30 = *v12;
          if ( v30 < 0x61 )
          {
            v31 = *v12;
          }
          else if ( v30 > 0x7A )
          {
            v32 = RtlUpcaseUnicodeChar(v30);
            v12 = v33;
            v13 = v34;
            v31 = v32;
          }
          else
          {
            v31 = v30 - 32;
          }
          if ( v31 != *v13 )
          {
            goto LABEL_29;
          }
          ++v12;
          ++v13;
          v33 = v12;
          v34 = v13;
        }
LABEL_20:
        if ( *(_QWORD *)v14 == -1LL )
        {
          v14 = 0LL;
        }
        else
        {
          ++*(_QWORD *)v14;
        }
LABEL_36:
        CmpUnlockNameHashEntry(v3);
        return v14;
      }
      v15 = v6;
      v16 = *a1 >> 1;
      while ( v16 && v15 )
      {
        v17 = *(unsigned __int8 *)v13;
        v18 = *v12;
        v35 = *(_BYTE *)v13;
        if ( *v12 != v17 )
        {
          if ( v18 >= 0x61u )
          {
            if ( v18 > 0x7Au )
            {
              v18 = RtlUpcaseUnicodeChar(v18);
              v12 = v33;
              v13 = v34;
              LOBYTE(v17) = v35;
            }
            else
            {
              v18 -= 32;
            }
          }
          if ( v18 != (unsigned __int8)v17 )
          {
            goto LABEL_29;
          }
        }
        ++v12;
        v13 = (unsigned __int16 *)((char *)v13 + 1);
        --v16;
        v33 = v12;
        v34 = v13;
        --v15;
      }
      if ( v16 == v15 )
      {
        goto LABEL_20;
      }
    }
LABEL_29:
    ;
  }
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, v6 + 26LL, 0x624E4D43u);
  v14 = Pool;
  if ( Pool )
  {
    v20 = Pool[3];
    if ( v5 )
    {
      v21 = 0LL;
      for ( v14[3] = v20 | 1; (unsigned int)v21 < v6; v21 = (unsigned int)(v21 + 1) )
      {
        v22 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v21);
        if ( v22 >= 0x61u )
        {
          if ( v22 > 0x7Au )
          {
            LOBYTE(v22) = RtlUpcaseUnicodeChar(v22);
          }
          else
          {
            LOBYTE(v22) = v22 - 32;
          }
        }
        *((_BYTE *)v14 + v21 + 26) = v22;
      }
    }
    else
    {
      v25 = 0;
      v26 = v6 >> 1;
      v14[3] = v20 & 0xFFFFFFFE;
      if ( v26 )
      {
        do
        {
          v27 = v25;
          v28 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v25);
          if ( v28 >= 0x61u )
          {
            if ( v28 > 0x7Au )
            {
              v28 = RtlUpcaseUnicodeChar(v28);
            }
            else
            {
              v28 -= 32;
            }
          }
          ++v25;
          *((_WORD *)v14 + v27 + 13) = v28;
        }
        while ( v25 < v26 );
      }
    }
    v23 = (char *)CmpNameCacheTable;
    v14[2] = v3;
    *(_QWORD *)v14 = 1LL;
    *((_WORD *)v14 + 12) = v6;
    *((_QWORD *)v14 + 2) = *(_QWORD *)&v23[v36 + 8];
    *(_QWORD *)&v23[v36 + 8] = v14 + 2;
    goto LABEL_36;
  }
  CmpUnlockNameHashEntry(v3);
  return 0LL;
}
