/*
 * XREFs of ExpressRootPortUpdateMaxPayloadSize @ 0x1C00493BC
 * Callers:
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C0036F00 (ExpressBridgeProcessMaxPayloadSize.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C00051B0 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortUpdateMaxPayloadSize(__int64 a1, __int16 a2)
{
  __int64 result; // rax
  __int16 v5; // [rsp+48h] [rbp+10h] BYREF

  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v5,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 8,
    2u);
  v5 ^= (v5 ^ (32 * a2)) & 0xE0;
  result = PciWriteSlotConfig(
             *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
             *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
             (__int64)&v5,
             (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 8,
             2);
  *(_WORD *)(a1 + 1352) = a2;
  return result;
}
