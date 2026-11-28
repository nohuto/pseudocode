/*
 * XREFs of IppSetRouteInPath @ 0x14001A5F0
 * Callers:
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 *     IppSetNextHopInPathUnderLock @ 0x14001AC5C (IppSetNextHopInPathUnderLock.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 */

__int64 __fastcall IppSetRouteInPath(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  bool v6; // cl
  unsigned int v7; // ecx

  result = *(_QWORD *)(a1 + 184);
  if ( (_DWORD *)result == a2 )
  {
    if ( a2 )
      return IppDereferenceRoute(a2);
  }
  else
  {
    if ( result )
    {
      v7 = *(_DWORD *)(a1 + 120);
      if ( v7 )
      {
        if ( !*(_BYTE *)(a1 + 96) )
        {
          if ( !*(_DWORD *)(result + 132) && v7 > *(_DWORD *)(result + 136) )
          {
            --*(_DWORD *)(result + 148);
            ++*(_DWORD *)(*(_QWORD *)(a1 + 184) + 144LL);
            result = *(_QWORD *)(a1 + 184);
          }
          *(_BYTE *)(a1 + 96) = 1;
        }
        *(_BYTE *)(a1 + 97) = 0;
        --*(_DWORD *)(result + 140);
      }
      IppDereferenceRoute(*(PVOID *)(a1 + 184));
    }
    *(_QWORD *)(a1 + 184) = a2;
    if ( a2 && *(_DWORD *)(a1 + 120) )
      ++a2[35];
    v5 = *(_QWORD *)(a1 + 184);
    v6 = 0;
    if ( v5 )
      v6 = *(_QWORD *)(v5 + 160) == 0LL;
    result = *(unsigned __int8 *)(a1 + 41);
    LOBYTE(result) = (2 * v6) | result & 0xFD;
    *(_BYTE *)(a1 + 41) = result;
  }
  return result;
}
