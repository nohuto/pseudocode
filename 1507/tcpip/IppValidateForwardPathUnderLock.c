/*
 * XREFs of IppValidateForwardPathUnderLock @ 0x1C015D7AC
 * Callers:
 *     IppValidatePaths @ 0x1C0082CFC (IppValidatePaths.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015C294 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 */

char __fastcall IppValidateForwardPathUnderLock(__int64 a1, __int64 a2)
{
  int v2; // esi
  _DWORD *v4; // rbx
  _DWORD *v5; // rcx
  int v7; // [rsp+60h] [rbp+8h] BYREF
  _DWORD *v8; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a1 + 4);
  if ( (int)IppFindNextHopAtDpc(
              a1,
              *(char **)(a2 + 32),
              0LL,
              0LL,
              *(_DWORD *)(a2 + 28),
              *(_DWORD *)(a2 + 40),
              0LL,
              &v8,
              &v7,
              0LL) < 0 )
    return 0;
  v4 = v8;
  if ( !v8 )
    return 0;
  v5 = *(_DWORD **)(a2 + 56);
  if ( v8 == v5 )
  {
    if ( *v8 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v8);
    }
    else if ( *v8 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v8);
    }
  }
  else
  {
    if ( *v5 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v5);
    }
    else if ( *v5 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v5);
    }
    *(_QWORD *)(a2 + 56) = v4;
  }
  *(_DWORD *)(a2 + 48) = v2;
  return 1;
}
