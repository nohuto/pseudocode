/*
 * XREFs of ExpressBridgeGetDevicePresenceState @ 0x14000D2E0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

bool __fastcall ExpressBridgeGetDevicePresenceState(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v1 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 16) + 1008LL) + 8LL);
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v1 + 136LL),
    *(unsigned int *)(v1 + 8),
    &v3,
    (unsigned int)*(unsigned __int8 *)(v1 + 929) + 26,
    2);
  return (v3 & 0x40) != 0;
}
