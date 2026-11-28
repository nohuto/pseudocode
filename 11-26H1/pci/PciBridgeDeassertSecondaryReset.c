/*
 * XREFs of PciBridgeDeassertSecondaryReset @ 0x140021098
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1400324E0 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     PciSecondaryBusReset @ 0x14007D2F0 (PciSecondaryBusReset.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciBridgeDeassertSecondaryReset(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned int v4; // edx
  __int64 result; // rax
  __int16 v6; // [rsp+40h] [rbp+8h] BYREF
  __int16 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a1;
  v6 = 0;
  PciReadSlotConfig(*(_QWORD *)(v2 + 136), *((_DWORD *)a1 + 2), (unsigned __int8 *)&v6, 0x3Eu, 2u);
  v3 = *a1;
  v4 = *((_DWORD *)a1 + 2);
  v6 &= ~0x40u;
  PciWriteSlotConfig(*(_QWORD *)(v3 + 136), v4, (unsigned __int8 *)&v6, 0x3Eu, 2u);
  result = ((__int64 (__fastcall *)(__int64, __int64))a1[129])(a1[130], 100LL);
  if ( a1[126] )
  {
    ((void (__fastcall *)(__int64, __int64))a1[129])(a1[130], 200LL);
    v7 = 256;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1[126] + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1[126] + 8) + 8LL),
      (unsigned __int8 *)&v7,
      *(unsigned __int8 *)(*(_QWORD *)(a1[126] + 8) + 929LL) + 26,
      2u);
    return ((__int64 (__fastcall *)(__int64, __int64))a1[129])(a1[130], 200LL);
  }
  return result;
}
