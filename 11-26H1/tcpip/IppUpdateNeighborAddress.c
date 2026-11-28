/*
 * XREFs of IppUpdateNeighborAddress @ 0x140120D38
 * Callers:
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x14001AAFC (IppNotifyNeighborChange.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

int __fastcall IppUpdateNeighborAddress(__int64 a1, const void *a2, unsigned __int16 a3, unsigned __int16 a4)
{
  unsigned int v5; // edi
  void *v6; // rbx
  int result; // eax
  _QWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-38h]
  int v11; // [rsp+34h] [rbp-34h]

  v5 = a4;
  v6 = (void *)(a1 + 168 + a3);
  result = memcmp(v6, a2, a4);
  if ( result )
  {
    v9[0] = 0LL;
    v10 = v5;
    v11 = 0;
    v9[1] = v6;
    memmove(v6, a2, v5);
    return IppNotifyNeighborChange(a1, 0, (__int64)v9, 4u);
  }
  return result;
}
