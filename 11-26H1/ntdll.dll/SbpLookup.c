/*
 * XREFs of SbpLookup
 * Callers:
 *     SbpResolveBasedOnName
 * Callees:
 *     _strnicmp
 */

__int64 __fastcall SbpLookup(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // r8
  unsigned int v3; // edi
  unsigned int v6; // ebp
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned int *v10; // r9
  unsigned int i; // eax
  unsigned __int16 *v12; // r8
  int v13; // r11d
  int v14; // r10d

  v2 = *(unsigned int *)(a1 + 60);
  v3 = 0;
  v6 = *(unsigned __int16 *)(v2 + a1 + 6);
  v7 = *(unsigned __int16 *)(v2 + a1 + 20) + v2 + a1 + 24;
  while ( v3 < v6 )
  {
    if ( !strnicmp(".sb_data", (const char *)v7, 8uLL) )
    {
      v8 = a1 + *(unsigned int *)(v7 + 12);
      v9 = v8 + *(unsigned int *)(v7 + (*(_DWORD *)(v7 + 16) < *(_DWORD *)(v7 + 8) ? 8 : 0) + 8);
      while ( v8 < v9 )
      {
        if ( *(_DWORD *)v8 == 1165184107 )
        {
          v10 = *(unsigned int **)(v8 + 16);
          if ( v10 )
          {
            for ( i = 0; i < *v10; ++i )
            {
              v12 = a2;
              do
              {
                v13 = *(unsigned __int16 *)((char *)v12 + *(_QWORD *)&v10[4 * i + 2] - (_QWORD)a2);
                v14 = *v12 - v13;
                if ( v14 )
                {
                  break;
                }
                ++v12;
              }
              while ( v13 );
              if ( !v14 )
              {
                _mm_lfence();
                return *(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL * i + 16);
              }
            }
          }
        }
        v8 += 40LL;
      }
      return 0LL;
    }
    ++v3;
    v7 += 40LL;
  }
  return 0LL;
}
