/*
 * XREFs of HalpInterruptUpdateLinesPostSwap
 * Callers:
 *     HalpInterruptSwapProcessorIdentifiers
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpInterruptUpdateLinesPostSwap(__int64 a1, int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  int i; // r14d
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r8
  int *v13; // rcx
  int v14; // edi
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  bool v20; // zf
  int v21; // eax

  for ( i = 0; i < *(_DWORD *)(a1 + 24) - *(_DWORD *)(a1 + 20); ++i )
  {
    v10 = *(_QWORD *)(a1 + 40);
    v11 = *(_QWORD *)(a1 + 48);
    v12 = 56LL * i;
    v13 = (int *)(v12 + v10 + 32);
    v14 = *(_DWORD *)(v10 + v12 + 24);
    if ( v14 == 4 )
    {
      if ( *v13 == a2 )
      {
        *v13 = a3;
        v13 = (int *)(v12 + v10 + 32);
      }
    }
    else if ( v14 == 5 && *a4 == 5 )
    {
      v15 = a4[2];
      if ( (v15 & *v13) != 0 )
      {
        v16 = *v13 & ~v15;
        *v13 = v16;
        if ( *a5 == 5 )
        {
          *v13 = a5[2] | v16;
        }
      }
    }
    if ( *a4 == 6 && v14 == 6 )
    {
      v17 = a4[2];
      v18 = 16LL * i;
      if ( *(_BYTE *)(v11 + v18 + 2) )
      {
        if ( *(_DWORD *)(v11 + v18 + 4) == v17 && (*(_DWORD *)(v11 + v18 + 8) & a4[3]) != 0 )
        {
          *(_DWORD *)(v10 + v12 + 36) |= a5[3];
          v21 = ~a4[3];
          v20 = (v21 & *(_DWORD *)(v11 + v18 + 8)) == 0;
          *(_DWORD *)(v11 + v18 + 8) &= v21;
          if ( v20 )
          {
            *(_BYTE *)(v11 + v18 + 2) = 0;
          }
        }
      }
      else if ( v17 == *v13 )
      {
        if ( v17 == a5[2] )
        {
          *(_DWORD *)(v10 + v12 + 36) &= ~a4[3];
          v19 = a5[3] | *(_DWORD *)(v10 + v12 + 36);
        }
        else
        {
          *(_BYTE *)(v11 + v18 + 2) = 1;
          *(_DWORD *)(v11 + v18 + 4) = *v13;
          v20 = (*(_DWORD *)(v10 + v12 + 36) & ~a4[3]) == 0;
          *(_DWORD *)(v11 + v18 + 8) = *(_DWORD *)(v10 + v12 + 36) & ~a4[3];
          if ( v20 )
          {
            *(_BYTE *)(v11 + v18 + 2) = 0;
          }
          *v13 = a5[2];
          v19 = a5[3];
        }
        *(_DWORD *)(v10 + v12 + 36) = v19;
      }
    }
  }
  return 0LL;
}
