/*
 * XREFs of HvTrimHive
 * Callers:
 *     CmpTrimHive
 * Callees:
 *     HvpGetCellMap
 *     MiDeprioritizeVirtualAddresses
 *     MiGetAnyMultiplexedVm
 */

void __fastcall HvTrimHive(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // ebx
  __int64 CellMap; // rax
  char *AnyMultiplexedVm; // rax
  __int64 v8; // r10

  v4 = a2;
  if ( (*(_DWORD *)(a1 + 160) & 0x2000000) == 0 && a2 < a3 )
  {
    do
    {
      CellMap = HvpGetCellMap(a1, v4);
      if ( (*(_DWORD *)(CellMap + 20) & 2) == 0 )
      {
        *(_DWORD *)(CellMap + 20) |= 4u;
        if ( (*(_DWORD *)(CellMap + 20) & 1) != 0 && (*(_DWORD *)(CellMap + 20) & 8) != 0 )
        {
          AnyMultiplexedVm = MiGetAnyMultiplexedVm(3);
          MiDeprioritizeVirtualAddresses(
            *(_QWORD *)(v8 + 8) & 0xFFFFFFFFFFFFFFF0uLL,
            (unsigned __int64)*(unsigned int *)(v8 + 16) >> 12,
            (__int64)AnyMultiplexedVm,
            24);
        }
      }
      v4 += 4096;
    }
    while ( v4 < a3 );
  }
}
