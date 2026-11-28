/*
 * XREFs of PciAcquireSpinLockAtHighLevel @ 0x140010260
 * Callers:
 *     PciDestroyDevice @ 0x1400163D8 (PciDestroyDevice.c)
 *     PciAddDeviceToDeviceList @ 0x140030B6C (PciAddDeviceToDeviceList.c)
 *     ExpressApplyHPXSettings @ 0x140032F0C (ExpressApplyHPXSettings.c)
 *     PciNpemControlRestore @ 0x140039208 (PciNpemControlRestore.c)
 * Callees:
 *     <none>
 */

void __fastcall PciAcquireSpinLockAtHighLevel(PKSPIN_LOCK SpinLock, KIRQL *a2)
{
  *a2 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
