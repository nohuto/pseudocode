/*
 * XREFs of KiAssignFixedSubNodes
 * Callers:
 *     KiPerformAutomaticGroupConfiguration
 * Callees:
 *     <none>
 */

char __fastcall KiAssignFixedSubNodes(__int64 a1, __int64 a2, unsigned __int16 a3, char a4, __int64 a5, __int64 a6)
{
  char v6; // r13
  unsigned __int16 v7; // r15
  __int64 i; // rdx
  unsigned __int16 j; // dx
  __int64 v12; // rcx
  unsigned __int16 k; // r8
  __int64 v14; // r9
  char v15; // cl
  unsigned int v16; // ebp
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // ax
  __int64 v19; // rdx
  __int64 v20; // rax

  v6 = a4;
  v7 = KiSubNodeCount;
  for ( i = 0LL; i != 32; ++i )
  {
    *(_DWORD *)(a5 + 4 * i) = KiMaximumGroupSize;
    *(_WORD *)(a6 + 2 * i) = 0;
  }
  for ( j = 0; j < v7; *(_BYTE *)(*(_QWORD *)(a1 + 8 * v12) + 5LL) &= ~1u )
  {
    v12 = j++;
    *(_WORD *)(*(_QWORD *)(a1 + 8 * v12) + 6LL) = -1;
  }
  for ( k = 0; k < v7; ++k )
  {
    v14 = *(_QWORD *)(a1 + 8LL * k);
    v15 = *(_BYTE *)(v14 + 5);
    if ( (v15 & 4) != 0 )
    {
      if ( k >= a3 )
      {
        if ( !a3 )
        {
          goto LABEL_18;
        }
        v16 = KiMaximumGroupSize;
        v17 = 32;
        v18 = 0;
        do
        {
          if ( *(_DWORD *)(a5 + 4LL * v18) >= (unsigned int)*(unsigned __int8 *)(v14 + 4)
            && *(unsigned __int16 *)(a6 + 2LL * v18) < v16 )
          {
            v16 = *(unsigned __int16 *)(a6 + 2LL * v18);
            v17 = v18;
          }
          ++v18;
        }
        while ( v18 < a3 );
        v6 = a4;
        if ( v17 == 32 )
        {
LABEL_18:
          if ( !v6 )
          {
            return 0;
          }
          if ( !*(_WORD *)v14 )
          {
            if ( (v15 & 1) == 0 )
            {
              do
              {
                --k;
              }
              while ( (*(_BYTE *)(*(_QWORD *)(a1 + 8LL * k) + 5LL) & 1) == 0 );
            }
            v19 = *(_QWORD *)(a1 + 8LL * k);
            v20 = *(unsigned __int16 *)(v19 + 6);
            *(_BYTE *)(v19 + 5) &= ~1u;
            *(_WORD *)(v19 + 6) = -1;
            --*(_WORD *)(a6 + 2 * v20);
            *(_DWORD *)(a5 + 4LL * (unsigned int)v20) += *(unsigned __int8 *)(v19 + 4);
          }
        }
        else
        {
          *(_WORD *)(v14 + 6) = v17;
          *(_BYTE *)(v14 + 5) = v15 | 1;
          ++*(_WORD *)(a6 + 2LL * v17);
          *(_DWORD *)(a5 + 4LL * v17) -= *(unsigned __int8 *)(v14 + 4);
        }
      }
      else
      {
        *(_WORD *)(v14 + 6) = k;
        *(_BYTE *)(v14 + 5) = v15 | 1;
        ++*(_WORD *)(a6 + 2LL * k);
        *(_DWORD *)(a5 + 4LL * k) -= *(unsigned __int8 *)(*(_QWORD *)(a1 + 8LL * k) + 4LL);
      }
    }
  }
  return 1;
}
