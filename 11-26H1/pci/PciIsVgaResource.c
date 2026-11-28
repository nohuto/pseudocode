/*
 * XREFs of PciIsVgaResource @ 0x14009C7BC
 * Callers:
 *     PciBridgeProcessStartResources @ 0x14007242C (PciBridgeProcessStartResources.c)
 *     PciProcessStartResources @ 0x14009C500 (PciProcessStartResources.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsVgaResource(__int64 a1)
{
  __int64 v2; // rdx

  if ( *(_BYTE *)a1 == 3 )
    return *(_QWORD *)(a1 + 4) == 655360LL && *(_DWORD *)(a1 + 12) == 0x20000;
  if ( *(_BYTE *)a1 != 1 )
    return 0;
  v2 = *(_QWORD *)(a1 + 4);
  if ( v2 == 944 )
    return *(_DWORD *)(a1 + 12) == 12;
  if ( v2 != 960 )
    return 0;
  return *(_DWORD *)(a1 + 12) == 32;
}
