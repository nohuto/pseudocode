/*
 * XREFs of PfpFileBuildReadList
 * Callers:
 *     PfpFileBuildReadSupport
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PfpFileBuildReadList(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int v7; // r9d
  __int64 v8; // r8
  __int64 v9; // r10
  unsigned int i; // edx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  _DWORD *v13; // rax
  unsigned int j; // r11d
  __int64 v15; // r8
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rcx
  _QWORD *Pool2; // rax

  if ( (*(_DWORD *)a2 & 1) != 0 && !a3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'LRfP');
    if ( Pool2 )
    {
      *Pool2 = 0LL;
      Pool2[1] = 1LL;
      Pool2[2] = 0LL;
      *a4 = Pool2;
      return 0LL;
    }
    return 3221225626LL;
  }
  v7 = *(_DWORD *)(a2 + 16);
  v8 = 0LL;
  if ( v7 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    for ( i = 0; i < v7; ++i )
    {
      v11 = 2LL * i;
      v8 = (unsigned int)((*(_DWORD *)(v9 + 8 * v11 + 8) >> 12) + v8 + 2);
    }
  }
  v12 = 8 * v8 + 16;
  if ( v12 <= 0xFFFFFFFF )
  {
    v13 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v12, 'LRfP');
    if ( v13 )
    {
      *(_OWORD *)v13 = 0LL;
      if ( (*(_DWORD *)a2 & 1) != 0 )
      {
        v13[3] = 1;
      }
      for ( j = 0; j < *(_DWORD *)(a2 + 16); ++j )
      {
        v15 = *(_QWORD *)(a2 + 24);
        v16 = *(_QWORD *)(v15 + 16LL * j) & 0xFFFFFFFFFFFFF000uLL;
        if ( (*(_BYTE *)(*(_QWORD *)a1 + 80LL) & 2) == 0 )
        {
          v16 = *(_QWORD *)(v15 + 16LL * j);
        }
        v17 = *(_QWORD *)(v15 + 16LL * j) + *(unsigned int *)(v15 + 16LL * j + 8);
        while ( v16 < v17 )
        {
          *(_QWORD *)&v13[2 * v13[2]++ + 4] = v16;
          v16 += 4096LL;
        }
      }
      *a4 = v13;
      return 0LL;
    }
    return 3221225626LL;
  }
  return 3221225621LL;
}
