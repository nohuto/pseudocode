/*
 * XREFs of IppSetRouteInPath
 * Callers:
 *     IppAllocatePathUnderLock
 *     IppSetNextHopInPathUnderLock
 * Callees:
 *     IppDereferenceRoute
 */

void __fastcall IppSetRouteInPath(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  __int64 v5; // rax
  bool v6; // cl
  unsigned int v7; // ecx

  v2 = *(_DWORD **)(a1 + 184);
  if ( v2 == (_DWORD *)a2 )
  {
    if ( a2 )
    {
      IppDereferenceRoute((volatile signed __int64 *)a2);
    }
  }
  else
  {
    if ( v2 )
    {
      v7 = *(_DWORD *)(a1 + 120);
      if ( v7 )
      {
        if ( !*(_BYTE *)(a1 + 96) )
        {
          if ( !v2[33] && v7 > v2[34] )
          {
            --v2[37];
            ++*(_DWORD *)(*(_QWORD *)(a1 + 184) + 144LL);
            v2 = *(_DWORD **)(a1 + 184);
          }
          *(_BYTE *)(a1 + 96) = 1;
        }
        *(_BYTE *)(a1 + 97) = 0;
        --v2[35];
      }
      IppDereferenceRoute(*(volatile signed __int64 **)(a1 + 184));
    }
    *(_QWORD *)(a1 + 184) = a2;
    if ( a2 && *(_DWORD *)(a1 + 120) )
    {
      ++*(_DWORD *)(a2 + 140);
    }
    v5 = *(_QWORD *)(a1 + 184);
    v6 = 0;
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 160) == 0LL;
    }
    *(_BYTE *)(a1 + 41) = (2 * v6) | *(_BYTE *)(a1 + 41) & 0xFD;
  }
}
