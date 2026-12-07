/*
 * XREFs of PciDoeInterface_ResetDoeInstances
 * Callers:
 *     <none>
 * Callees:
 *     PciDoeLockInstances
 *     PciDoeResetAllInstances
 *     PciDoeUnlockInstances
 */

void __fastcall PciDoeInterface_ResetDoeInstances(__int64 a1)
{
  PciDoeLockInstances(*(_QWORD *)(a1 + 16));
  PciDoeResetAllInstances(*(_QWORD *)(a1 + 16));
  PciDoeUnlockInstances(*(_QWORD *)(a1 + 16));
}
