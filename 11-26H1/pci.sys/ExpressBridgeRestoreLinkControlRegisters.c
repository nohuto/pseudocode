/*
 * XREFs of ExpressBridgeRestoreLinkControlRegisters
 * Callers:
 *     ExpressBridgePowerUp
 *     ExpressBridgeStart
 * Callees:
 *     PciWriteSlotConfig
 */

void __fastcall ExpressBridgeRestoreLinkControlRegisters(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // si

  v1 = (KSPIN_LOCK *)(a1 + 2520);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2520));
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2504),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
    2u);
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) >= 2 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2514),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 48,
      2u);
  }
  KeReleaseSpinLock(v1, v3);
}
