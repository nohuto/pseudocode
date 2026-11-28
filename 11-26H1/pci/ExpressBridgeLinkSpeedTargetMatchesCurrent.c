/*
 * XREFs of ExpressBridgeLinkSpeedTargetMatchesCurrent @ 0x1400327AC
 * Callers:
 *     ExpressBridgeSetTargetLinkSpeed @ 0x140032880 (ExpressBridgeSetTargetLinkSpeed.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

bool __fastcall ExpressBridgeLinkSpeedTargetMatchesCurrent(__int64 a1, __int16 a2)
{
  unsigned __int16 v4; // ax

  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2512),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 18,
    2u);
  v4 = *(_WORD *)(a1 + 2512) & 0xF;
  return v4 && v4 <= 7u && v4 == (unsigned __int16)(a2 + 1);
}
