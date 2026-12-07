/*
 * XREFs of IppUpdateNeighborAddress
 * Callers:
 *     IppSetAllNeighborParametersHelper
 *     IppUpdateNeighbor
 * Callees:
 *     IppNotifyNeighborChange
 *     memcmp
 *     memmove
 */

void __fastcall IppUpdateNeighborAddress(__int64 a1, const void *a2, unsigned __int16 a3, unsigned __int16 a4)
{
  unsigned int v5; // edi
  void *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF

  v5 = a4;
  v6 = (void *)(a1 + 168 + a3);
  if ( memcmp(v6, a2, a4) )
  {
    memmove(v6, a2, v5);
    IppNotifyNeighborChange(a1, 0, (__int64)&v8, 4, 0LL, (__int64)v6, v5);
  }
}
