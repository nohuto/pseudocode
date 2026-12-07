/*
 * XREFs of RtlpInsertEnvironmentHashTableEntry
 * Callers:
 *     RtlpScanEnvironment
 *     RtlQueryEnvironmentVariable
 * Callees:
 *     RtlpAllocateEnvironmentHashTable
 *     RtlpFindEnvironmentHashEntry
 *     RtlpSysVolFree
 */

__int64 __fastcall RtlpInsertEnvironmentHashTableEntry(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // rbp
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  char *v9; // r8
  char v10; // cl
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned int v13; // ecx
  __int64 v14; // r15
  _QWORD **v15; // r13
  _QWORD *v16; // r12
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rcx
  void *v19; // rcx
  char *EnvironmentHashTable; // [rsp+28h] [rbp-40h]
  int v22; // [rsp+80h] [rbp+18h]

  v2 = (_QWORD *)a2;
  if ( RtlpFindEnvironmentHashEntry(a1, *(unsigned __int16 **)(a2 + 16), *(_QWORD *)(a2 + 32)) )
  {
    return 3221225525LL;
  }
  v5 = (unsigned int)(2 * (*(_DWORD *)(a1 + 4) >> 5));
  if ( *(_DWORD *)a1 >= (unsigned int)v5 )
  {
    if ( (unsigned int)v5 < 4 )
    {
      v5 = 4LL;
    }
    EnvironmentHashTable = (char *)RtlpAllocateEnvironmentHashTable(8LL * (unsigned int)v5);
    v9 = EnvironmentHashTable;
    if ( EnvironmentHashTable )
    {
      if ( (((_DWORD)v5 - 1) & (unsigned int)v5) != 0 )
      {
        v10 = -1;
        do
        {
          ++v10;
          LODWORD(v5) = (unsigned int)v5 >> 1;
        }
        while ( (_DWORD)v5 );
        v5 = (unsigned int)(1 << v10);
      }
      if ( (unsigned int)v5 > 0x4000000 )
      {
        v5 = 0x4000000LL;
      }
      v11 = 0LL;
      v12 = (unsigned int)v5;
      if ( EnvironmentHashTable > &EnvironmentHashTable[8 * v5] )
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        memset64(EnvironmentHashTable, a1 | 1, v12);
      }
      v13 = *(_DWORD *)(a1 + 4);
      if ( v13 >> 5 )
      {
        v14 = -1LL << (v13 & 0x1F);
        v22 = 0;
        do
        {
          v15 = (_QWORD **)(*(_QWORD *)(a1 + 8) + 8 * v11);
          while ( 1 )
          {
            v16 = *v15;
            if ( ((unsigned __int8)*v15 & 1) != 0 )
            {
              break;
            }
            *v15 = (_QWORD *)*v16;
            v17 = v16[1] & v14;
            v9 = EnvironmentHashTable;
            v18 = (HIBYTE(v17)
                 - 877075889
                 + 37
                 * (37
                  * (37
                   * (37
                    * (37
                     * (37 * (37 * (unsigned __int8)v17 + (unsigned __int8)((unsigned __int16)(v16[1] & v14) >> 8))
                      + (unsigned __int8)(((_DWORD)v16[1] & (unsigned int)v14) >> 16))
                     + (((_DWORD)v16[1] & (unsigned int)v14) >> 24))
                    + BYTE4(v17))
                   + BYTE5(v17))
                  + BYTE6(v17))) & (unsigned int)(v5 - 1);
            *v16 = *(_QWORD *)&EnvironmentHashTable[8 * v18];
            *(_QWORD *)&EnvironmentHashTable[8 * v18] = v16;
          }
          v11 = (unsigned int)(v22 + 1);
          v22 = v11;
        }
        while ( (unsigned int)v11 < *(_DWORD *)(a1 + 4) >> 5 );
      }
      v19 = *(void **)(a1 + 8);
      *(_QWORD *)(a1 + 8) = v9;
      *(_DWORD *)(a1 + 4) = (32 * v5) | *(_DWORD *)(a1 + 4) & 0x1F;
      if ( v19 )
      {
        RtlpSysVolFree(v19);
      }
      v2 = (_QWORD *)a2;
    }
  }
  v6 = v2[1] & (-1LL << (*(_DWORD *)(a1 + 4) & 0x1F));
  v7 = (37
      * (37
       * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v6 + BYTE1(v6)) + BYTE2(v6)) + BYTE3(v6)) + BYTE4(v6))
        + BYTE5(v6))
       + BYTE6(v6))
      + HIBYTE(v6)
      - 877075889) & (unsigned int)((*(_DWORD *)(a1 + 4) >> 5) - 1);
  v8 = *(_QWORD *)(a1 + 8);
  *v2 = *(_QWORD *)(v8 + 8 * v7);
  *(_QWORD *)(v8 + 8 * v7) = v2;
  ++*(_DWORD *)a1;
  return 0LL;
}
