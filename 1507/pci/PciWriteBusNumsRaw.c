/*
 * XREFs of PciWriteBusNumsRaw @ 0x1C000FE28
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0047168 (PciAllocBridgeSubtree.c)
 *     PciCommitBridgeSubtree @ 0x1C00474F4 (PciCommitBridgeSubtree.c)
 *     PciSpreadBridgesHotplug @ 0x1C0047760 (PciSpreadBridgesHotplug.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x1C000FEAC (PciWriteConfigRaw.c)
 */

__int64 PciWriteBusNumsRaw(__int64 a1, __int64 a2, __int64 a3, char a4, ...)
{
  unsigned int v4; // ebx
  unsigned int v7; // [rsp+50h] [rbp+18h]
  char v8; // [rsp+58h] [rbp+20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+28h] BYREF
  va_list va; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v9 = va_arg(va1, _QWORD);
  v8 = a4;
  v7 = a3;
  v4 = a2;
  PciWriteConfigRaw(a1, a2, a3, &v8, 24, 1);
  PciWriteConfigRaw(a1, v4, v7, (__int64 *)va, 25, 1);
  return PciWriteConfigRaw(a1, v4, v7, va1, 26, 1);
}
