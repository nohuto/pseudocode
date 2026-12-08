/*
 * XREFs of IopChangeInterfaceType
 * Callers:
 *     IoReportResourceUsageInternal
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PnpDetermineResourceListSize
 */

char __fastcall IopChangeInterfaceType(__int64 a1, int **a2)
{
  char v4; // bl
  int v5; // r8d
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  int *v9; // rdi
  SIZE_T v10; // rbp
  int *Pool2; // rax
  int *v12; // rsi
  unsigned int v13; // r8d
  _DWORD *i; // rax
  int v15; // edx
  _DWORD *j; // rcx
  __int64 v17; // rax

  if ( !a1 )
  {
    return 0;
  }
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 4) )
  {
    *(_DWORD *)(a1 + 4) = 1;
    v4 = 1;
  }
  v5 = *(_DWORD *)(a1 + 28);
  v6 = a1 + 32;
  while ( --v5 >= 0 )
  {
    v7 = v6 + 8;
    v8 = v6 + ((32LL * *(unsigned int *)(v6 + 4)) | 8);
    v6 = v8;
    while ( v7 < v8 )
    {
      if ( *(_BYTE *)(v7 + 1) == 0xF0 && !*(_DWORD *)(v7 + 8) )
      {
        *(_DWORD *)(v7 + 8) = 1;
        v4 = 1;
      }
      v7 += 32LL;
    }
  }
  if ( v4 )
  {
    v9 = *a2;
    if ( *a2 )
    {
      v10 = (unsigned int)PnpDetermineResourceListSize((PCM_RESOURCE_LIST)*a2);
      Pool2 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, v10, '  pP');
      v12 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, v9, v10);
        v13 = 0;
        for ( i = v12 + 1; v13 < *v9; i = j )
        {
          if ( !*i )
          {
            *i = 1;
          }
          v15 = i[3];
          for ( j = i + 4; v15; --v15 )
          {
            v17 = 0LL;
            if ( *(_BYTE *)j == 5 )
            {
              v17 = (unsigned int)j[1];
            }
            j = (_DWORD *)((char *)j + v17 + 20);
          }
          ++v13;
        }
        *a2 = v12;
      }
      else
      {
        return 0;
      }
    }
  }
  return v4;
}
