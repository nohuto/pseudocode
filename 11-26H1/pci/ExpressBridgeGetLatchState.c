/*
 * XREFs of ExpressBridgeGetLatchState @ 0x1400326C0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

bool __fastcall ExpressBridgeGetLatchState(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v1 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 16) + 1008LL) + 8LL);
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v1 + 136LL),
    *(_DWORD *)(v1 + 8),
    (unsigned __int8 *)&v3,
    *(unsigned __int8 *)(v1 + 929) + 26,
    2u);
  return (v3 & 0x20) == 0;
}
