/*
 * XREFs of ExpressPcIsDevicePresentInSlot @ 0x140036BC0
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x140036C10 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

bool __fastcall ExpressPcIsDevicePresentInSlot(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v1 + 136LL),
    *(_DWORD *)(v1 + 8),
    (unsigned __int8 *)&v3,
    *(unsigned __int8 *)(v1 + 929) + 26,
    2u);
  return (v3 & 0x40) != 0;
}
