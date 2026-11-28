/*
 * XREFs of PciIsUnconfiguredBridge @ 0x1C000F9BC
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0047168 (PciAllocBridgeSubtree.c)
 * Callees:
 *     PciReadBusNumsRaw @ 0x1C000FAB4 (PciReadBusNumsRaw.c)
 */

bool __fastcall PciIsUnconfiguredBridge(int a1, int a2, int a3)
{
  bool result; // al
  char v4; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v5[23]; // [rsp+31h] [rbp-17h] BYREF
  char v6; // [rsp+68h] [rbp+20h] BYREF

  PciReadBusNumsRaw(a1, a2, a3, (unsigned int)&v6, (__int64)&v4, (__int64)v5);
  result = 0;
  if ( !v6 && !v4 )
    return v5[0] == 0;
  return result;
}
