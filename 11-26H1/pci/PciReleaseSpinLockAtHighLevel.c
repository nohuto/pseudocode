/*
 * XREFs of PciReleaseSpinLockAtHighLevel @ 0x1400037D0
 * Callers:
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 *     ExpressRestorePortRegisters @ 0x140006FB4 (ExpressRestorePortRegisters.c)
 *     PciDestroyDevice @ 0x1400163D8 (PciDestroyDevice.c)
 *     PciEtwLogDeviceRecentConfigSpaceAccessEntries @ 0x140022544 (PciEtwLogDeviceRecentConfigSpaceAccessEntries.c)
 *     PciAddDeviceToDeviceList @ 0x140030B6C (PciAddDeviceToDeviceList.c)
 *     ExpressApplyHPXSettings @ 0x140032F0C (ExpressApplyHPXSettings.c)
 *     PciNpemControlRestore @ 0x140039208 (PciNpemControlRestore.c)
 * Callees:
 *     <none>
 */

void __fastcall PciReleaseSpinLockAtHighLevel(KSPIN_LOCK *a1, KIRQL a2)
{
  KeReleaseSpinLockFromDpcLevel(a1);
  KeLowerIrql(a2);
}
