/*
 * XREFs of PciPreScanAddBridgeWindowRequirements @ 0x140024F38
 * Callers:
 *     PciPreScanUpdateParent @ 0x140087A14 (PciPreScanUpdateParent.c)
 * Callees:
 *     PciPreScanAddBridgeWindowRequirement @ 0x14006FEEC (PciPreScanAddBridgeWindowRequirement.c)
 */

__int64 __fastcall PciPreScanAddBridgeWindowRequirements(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9

  PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(a1 + 104) + 176LL, *(_QWORD *)(a2 + 104) + 176LL, a2, a1);
  PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(v3 + 104) + 112LL, *(_QWORD *)(v2 + 104) + 112LL, v2, v3);
  return PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(v5 + 104) + 144LL, *(_QWORD *)(v4 + 104) + 144LL, v4, v5);
}
