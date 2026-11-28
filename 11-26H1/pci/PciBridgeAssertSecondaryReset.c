/*
 * XREFs of PciBridgeAssertSecondaryReset @ 0x140021014
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1400324E0 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     PciSecondaryBusReset @ 0x14007D2F0 (PciSecondaryBusReset.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciBridgeAssertSecondaryReset(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0;
  PciReadSlotConfig(*(_QWORD *)(v2 + 136), *((_DWORD *)a1 + 2), (unsigned __int8 *)&v5, 0x3Eu, 2u);
  v3 = *a1;
  v5 |= 0x40u;
  PciWriteSlotConfig(*(_QWORD *)(v3 + 136), *((_DWORD *)a1 + 2), (unsigned __int8 *)&v5, 0x3Eu, 2u);
  return ((__int64 (__fastcall *)(__int64, __int64))a1[129])(a1[130], 100LL);
}
