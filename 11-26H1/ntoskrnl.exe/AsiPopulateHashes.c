/*
 * XREFs of AsiPopulateHashes
 * Callers:
 *     ApiSetComposeSchema
 * Callees:
 *     qsort
 */

__int64 __fastcall AsiPopulateHashes(unsigned int *a1)
{
  size_t v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // r8
  unsigned int i; // ebp
  int v6; // r9d
  char *v7; // rdx
  __int64 v8; // r14
  unsigned __int16 *v9; // r10
  int j; // r11d
  unsigned __int16 v11; // cx
  char *v12; // r14
  __int64 k; // rcx
  __int64 v14; // rdx

  v1 = a1[3];
  v3 = 0LL;
  while ( 2 )
  {
    v4 = 0LL;
    for ( i = *((_DWORD *)AsiPrimeArray + v3); (unsigned int)v4 < (unsigned int)v1; *(unsigned int *)((char *)a1 + v8) = v6 )
    {
      v6 = 0;
      v7 = (char *)a1 + a1[4];
      v8 = a1[5] + 8 * v4;
      v9 = (unsigned __int16 *)((char *)a1 + *(unsigned int *)&v7[24 * v4 + 4]);
      for ( j = *(_DWORD *)&v7[24 * v4 + 12] >> 1; j; --j )
      {
        v11 = *v9;
        if ( (unsigned __int16)(*v9 - 65) <= 0x19u )
        {
          v11 += 32;
        }
        ++v9;
        v6 = v11 + i * v6;
      }
      *(unsigned int *)((char *)a1 + v8 + 4) = v4;
      v4 = (unsigned int)(v4 + 1);
    }
    v12 = (char *)a1 + a1[5];
    qsort(v12, v1, 8uLL, AsiSortHashTableHelper);
    for ( k = 0LL; ; k = (unsigned int)v14 )
    {
      v14 = (unsigned int)(k + 1);
      if ( (unsigned int)v14 >= (unsigned int)v1 )
      {
        a1[6] = i;
        return 1LL;
      }
      if ( *(_DWORD *)&v12[8 * k] == *(_DWORD *)&v12[8 * v14] )
      {
        break;
      }
    }
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 < 0x64 )
    {
      continue;
    }
    break;
  }
  return 0LL;
}
