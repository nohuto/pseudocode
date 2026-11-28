/*
 * XREFs of PciDoeInterface_ResetDoeInstances @ 0x14007B2E0
 * Callers:
 *     <none>
 * Callees:
 *     PciDoeLockInstances @ 0x14007A6E8 (PciDoeLockInstances.c)
 *     PciDoeResetAllInstances @ 0x14007ADD0 (PciDoeResetAllInstances.c)
 *     PciDoeUnlockInstances @ 0x14007AF18 (PciDoeUnlockInstances.c)
 */

void __fastcall PciDoeInterface_ResetDoeInstances(__int64 a1)
{
  PciDoeLockInstances(*(_QWORD *)(a1 + 16));
  PciDoeResetAllInstances(*(_QWORD *)(a1 + 16));
  PciDoeUnlockInstances(*(_QWORD *)(a1 + 16));
}
