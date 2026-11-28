/*
 * XREFs of ExpressBridgeSaveLinkControlRegisters @ 0x14000D494
 * Callers:
 *     ExpressBridgePowerDown @ 0x14000D558 (ExpressBridgePowerDown.c)
 *     ExpressBridgeStop @ 0x14007DBF4 (ExpressBridgeStop.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

void __fastcall ExpressBridgeSaveLinkControlRegisters(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // si

  v1 = (KSPIN_LOCK *)(a1 + 2520);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2520));
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
    a1 + 2504,
    (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
    2);
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) >= 2 )
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 2514,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 48,
      2);
  KeReleaseSpinLock(v1, v3);
}
