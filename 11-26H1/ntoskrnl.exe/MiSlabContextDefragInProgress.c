/*
 * XREFs of MiSlabContextDefragInProgress
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiSlabContextDefragInProgress(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rax
  unsigned __int64 v7; // rax

  if ( a3 )
  {
    v3 = *(_QWORD *)(a3 + 40);
    if ( v3 )
    {
      *(_QWORD *)(a2 + 48) = v3;
      *(_QWORD *)(a2 + 56) = *(_QWORD *)(a3 + 48);
    }
    else
    {
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( (*(_DWORD *)(a3 + 84) & 1) != 0 )
      {
        v4 = *(_QWORD *)(a2 + 8);
        if ( (v4 & 1) != 0 )
        {
          if ( v4 == 1 )
          {
            return 0LL;
          }
          v5 = v4 ^ (a2 | 1);
        }
        else
        {
          v5 = *(_QWORD *)(a2 + 8);
        }
        while ( v5 )
        {
          *(_DWORD *)(v5 + 92) &= ~0x200u;
          v6 = *(_QWORD **)(v5 + 8);
          if ( v6 )
          {
            v5 = *(_QWORD *)(v5 + 8);
            if ( *v6 )
            {
              do
              {
                v5 = *(_QWORD *)v5;
              }
              while ( *(_QWORD *)v5 );
            }
          }
          else
          {
            do
            {
              v7 = v5;
              v5 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            }
            while ( v5 && *(_QWORD *)v5 != v7 );
          }
        }
      }
    }
    return 0LL;
  }
  return *(_QWORD *)(a2 + 48) || *(_QWORD *)(a2 + 56) != 0LL;
}
