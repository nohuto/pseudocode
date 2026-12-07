/*
 * XREFs of CmpDoesKeyHaveOpenSubkeys
 * Callers:
 *     CmpPerformUnloadKey
 *     CmpTryToRundownHive
 *     CmRestoreKey
 * Callees:
 *     CmpCleanUpKCBCacheTable
 */

bool __fastcall CmpDoesKeyHaveOpenSubkeys(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // r9d
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 i; // rax
  int v7; // eax
  int v9; // r8d
  int v10; // r10d
  __int64 v11; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  CmpCleanUpKCBCacheTable(v1);
  if ( *(_QWORD *)a1 != 1LL && ((*(_DWORD *)(a1 + 184) & 0x40000) == 0 || *(_QWORD *)a1 != 2LL) )
  {
    v3 = *(_DWORD *)(v1 + 1656);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v1 + 1648);
      v5 = 0LL;
      while ( 2 )
      {
        for ( i = *(_QWORD *)(v4 + 24 * v5 + 16); i; i = *(_QWORD *)(i + 8) )
        {
          v9 = *(unsigned __int16 *)(i - 4);
          v10 = *(unsigned __int16 *)(a1 + 12);
          if ( (unsigned __int16)v10 < (unsigned __int16)v9 )
          {
            v11 = i - 16;
            do
            {
              v11 = *(_QWORD *)(v11 + 72);
              --v9;
            }
            while ( v9 != v10 );
            if ( v11 == a1 )
            {
              v7 = 1;
              return v7 != 0;
            }
          }
        }
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 < v3 )
        {
          continue;
        }
        break;
      }
    }
  }
  v7 = 0;
  return v7 != 0;
}
