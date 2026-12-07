/*
 * XREFs of SepCreateSidValuesBlock
 * Callers:
 *     SepSetTokenUserAndGroups
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     RtlCopySid
 */

__int64 __fastcall SepCreateSidValuesBlock(_QWORD *a1, PSID *a2, unsigned int a3, __int64 a4, int a5, unsigned int a6)
{
  _QWORD *v9; // rsi
  int v11; // edx
  unsigned int v12; // r14d
  SIZE_T v13; // r12
  char *Pool2; // rax
  char *v15; // rdi
  unsigned int v16; // eax
  unsigned int v17; // ebx
  unsigned __int8 *v18; // r12
  PSID *v19; // r8
  unsigned int v20; // [rsp+20h] [rbp-38h]

  v9 = a1;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v11 = a5;
  *a1 = 0LL;
  if ( a6 >= a3 )
  {
    v12 = a3;
  }
  else
  {
    _mm_lfence();
    v12 = a3 - 1;
    v11 = a5 - 4 * *(unsigned __int8 *)(*(_QWORD *)(a4 + 16LL * a6) + 1LL) - 8;
  }
  v13 = (((v11 + 7) & 0xFFFFFFF8) + ((4 * *((unsigned __int8 *)*a2 + 1) + 11) & 0xFFFFFFFC) + 27) & 0xFFFFFFFC;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v13, 'vSeS');
  v15 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset_0(Pool2, 0, v13);
  v16 = a3 + 1;
  *(_DWORD *)v15 = v13;
  v17 = 0;
  *((_QWORD *)v15 + 1) = 1LL;
  v20 = v16;
  v18 = (unsigned __int8 *)(v15 + 24);
  if ( !v16 )
  {
    goto LABEL_16;
  }
  do
  {
    if ( v17 )
    {
      if ( v17 - 1 == a6 )
      {
        goto LABEL_14;
      }
      v19 = (PSID *)(a4 + 16LL * (v17 - 1));
    }
    else
    {
      v19 = a2;
    }
    RtlCopySid(4 * *((unsigned __int8 *)*v19 + 1) + 8, v18, *v19);
    v18 += (4LL * v18[1] + 8) & 0xFFFFFFFCLL;
LABEL_14:
    ++v17;
  }
  while ( v17 < v20 );
  v9 = a1;
LABEL_16:
  *v9 = v15;
  *((_DWORD *)v15 + 4) = v12 + 1;
  return 0LL;
}
