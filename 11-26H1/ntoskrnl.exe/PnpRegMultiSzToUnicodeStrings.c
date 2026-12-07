/*
 * XREFs of PnpRegMultiSzToUnicodeStrings
 * Callers:
 *     PiInitCacheGroupInformation
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PnpFreeUnicodeStringList
 */

__int64 __fastcall PnpRegMultiSzToUnicodeStrings(_DWORD *a1, _QWORD *a2, unsigned int *a3)
{
  _QWORD *v3; // r14
  __int64 v6; // rdi
  _WORD *v7; // rcx
  unsigned int v8; // edx
  _WORD *v9; // rdi
  unsigned int v10; // eax
  unsigned int v11; // r13d
  PVOID Pool2; // rax
  unsigned int v13; // esi
  _WORD *v14; // rbx
  _WORD *v15; // rbp
  unsigned int v16; // r15d
  PVOID v17; // rax
  _QWORD *v18; // r14
  _QWORD *v19; // rcx
  unsigned int v20; // ebx
  PVOID v21; // rax
  _QWORD *v22; // rdi

  v3 = a2;
  if ( a1[1] != 7 )
  {
    return 3221225485LL;
  }
  v6 = (unsigned int)a1[3];
  v7 = (_WORD *)((char *)a1 + (unsigned int)a1[2]);
  v8 = 0;
  v9 = (_WORD *)((char *)v7 + v6);
  while ( v7 != v9 )
  {
    if ( !*v7 )
    {
      ++v8;
      if ( v7 + 1 == v9 || !v7[1] )
      {
        break;
      }
    }
    ++v7;
  }
  v10 = v8 + 1;
  if ( v7 != v9 )
  {
    v10 = v8;
  }
  v11 = v10;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v10, 'uspP');
  *v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v13 = 0;
  v14 = (_WORD *)((char *)a1 + (unsigned int)a1[2]);
  v15 = v14;
  while ( v14 != v9 )
  {
    if ( !*v14 )
    {
      v16 = (_DWORD)v14 - (_DWORD)v15 + 2;
      v17 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'uspP');
      v18 = (_QWORD *)*v3;
      v18[2 * v13 + 1] = v17;
      if ( !v17 )
      {
        v19 = v18;
LABEL_22:
        PnpFreeUnicodeStringList(v19, v13);
        return 3221225626LL;
      }
      memmove(v17, v15, v16);
      WORD1(v18[2 * v13]) = v16;
      v15 = v14 + 1;
      LOWORD(v18[2 * v13]) = v16 - 2;
      if ( v14 + 1 == v9 || !*v15 )
      {
        goto LABEL_28;
      }
      v3 = a2;
      ++v13;
    }
    ++v14;
  }
  v20 = (_DWORD)v14 - (_DWORD)v15;
  v21 = ExAllocatePool2(POOL_FLAG_PAGED, v20 + 2LL, 'uspP');
  v22 = (_QWORD *)*v3;
  *(_QWORD *)(*v3 + 16LL * v13 + 8) = v21;
  if ( !v21 )
  {
    v19 = v22;
    goto LABEL_22;
  }
  if ( v20 )
  {
    memmove(v21, v15, v20);
  }
  *(_WORD *)(v22[2 * v13 + 1] + 2 * ((unsigned __int64)v20 >> 1)) = 0;
  LOWORD(v22[2 * v13]) = v20;
  WORD1(v22[2 * v13]) = v20 + 2;
LABEL_28:
  *a3 = v11;
  return 0LL;
}
