/*
 * XREFs of MiCopyOnWriteReturnCharges
 * Callers:
 *     MiCopyOnWrite
 * Callees:
 *     MiReleaseLockedVaLeafCharges
 *     MiUnlockPageTableCharges
 */

void __fastcall MiCopyOnWriteReturnCharges(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 88) )
  {
    MiReleaseLockedVaLeafCharges(*(_QWORD *)(a1 + 72), *(_QWORD *)(a1 + 40), 1);
    MiUnlockPageTableCharges(48 * (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
  }
}
