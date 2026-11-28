/*
 * XREFs of IppUpdateNeighborReachability @ 0x1C005E9C8
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0039148 (IppUpdateNeighbor.c)
 *     IppNeighborTimeout @ 0x1C00556EC (IppNeighborTimeout.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1C015E4FC (IppConfirmNeighborReachability.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C005C1AC (IppNotifyNeighborChange.c)
 */

__int64 __fastcall IppUpdateNeighborReachability(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+34h] [rbp-14h]

  if ( a2 )
    *(_BYTE *)(a1 + 69) |= 4u;
  if ( *(_BYTE *)(a1 + 68) == a2 )
  {
    v4 = 1;
    v6 = 1;
    v7 = 9;
    *(_BYTE *)(a1 + 68) = a2 == 0;
    _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(a1 + 8) + 4LL));
    *(_BYTE *)(a1 + 69) &= ~0x40u;
    v5 = a1 + 68;
    return IppNotifyNeighborChange(a1, 0, (__int64)&v4);
  }
  else if ( a3 )
  {
    result = *(_QWORD *)(a1 + 8);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)result + 4LL));
    *(_BYTE *)(a1 + 69) &= ~0x40u;
  }
  return result;
}
