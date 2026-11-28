/*
 * XREFs of IppUpdateNeighborReachability @ 0x1400224B8
 * Callers:
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     IppNeighborTimeout @ 0x14012965C (IppNeighborTimeout.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x14001AAFC (IppNotifyNeighborChange.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 */

char __fastcall IppUpdateNeighborReachability(__int64 a1, char a2, char a3)
{
  char result; // al
  bool *v5; // rdi
  bool v6; // al
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+34h] [rbp-14h]

  result = *(_BYTE *)(a1 + 81);
  if ( a2 )
  {
    result |= 4u;
    *(_BYTE *)(a1 + 81) = result;
  }
  v5 = (bool *)(a1 + 80);
  if ( *(_BYTE *)(a1 + 80) == a2 )
  {
    *(_BYTE *)(a1 + 81) = result | 0x80;
    *v5 = a2 == 0;
  }
  else if ( !a3 )
  {
    goto LABEL_6;
  }
  IppInvalidateDestinationCache(**(_QWORD **)(a1 + 8));
  *(_BYTE *)(a1 + 81) &= ~0x40u;
  result = *(_BYTE *)(a1 + 81);
LABEL_6:
  if ( result < 0 )
  {
    v6 = *v5;
    v9 = 9;
    v7[0] = 1LL;
    v8 = 1;
    v7[1] = v5;
    result = IppNotifyNeighborChange(a1, 0, (__int64)v7, 3 - (unsigned int)v6);
    *(_BYTE *)(a1 + 81) &= ~0x80u;
  }
  return result;
}
