/*
 * XREFs of IppUpdateNeighborReachability
 * Callers:
 *     IppNeighborTimeout
 *     IppResolveNeighbor
 *     IppUpdateNeighbor
 * Callees:
 *     IppInvalidateDestinationCache
 *     IppNotifyNeighborChange
 */

void __fastcall IppUpdateNeighborReachability(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // al
  bool *v5; // rdi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_BYTE *)(a1 + 81);
  if ( (_BYTE)a2 )
  {
    v3 |= 4u;
    *(_BYTE *)(a1 + 81) = v3;
  }
  v5 = (bool *)(a1 + 80);
  if ( *(_BYTE *)(a1 + 80) == (_BYTE)a2 )
  {
    *(_BYTE *)(a1 + 81) = v3 | 0x80;
    *v5 = (_BYTE)a2 == 0;
  }
  else if ( !(_BYTE)a3 )
  {
    goto LABEL_6;
  }
  IppInvalidateDestinationCache(**(_QWORD **)(a1 + 8), a2, a3);
  *(_BYTE *)(a1 + 81) &= ~0x40u;
  v3 = *(_BYTE *)(a1 + 81);
LABEL_6:
  if ( v3 < 0 )
  {
    IppNotifyNeighborChange(a1, 0, (__int64)&v6, 3 - *v5, 1LL, (__int64)v5, 0x900000001LL);
    *(_BYTE *)(a1 + 81) &= ~0x80u;
  }
}
