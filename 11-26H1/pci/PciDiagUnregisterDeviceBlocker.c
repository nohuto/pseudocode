/*
 * XREFs of PciDiagUnregisterDeviceBlocker @ 0x140016360
 * Callers:
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciDevice_Stop @ 0x140079190 (PciDevice_Stop.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x14009A830 (PciDiagRebuildSleepstudyTreeWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall PciDiagUnregisterDeviceBlocker(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  __int64 v4; // rsi

  v1 = (KSPIN_LOCK *)(a1 + 2176);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2176));
  v4 = *(_QWORD *)(a1 + 2192);
  *(_QWORD *)(a1 + 2192) = 0LL;
  KeReleaseSpinLock(v1, v3);
  if ( v4 )
    SleepstudyHelperDestroyBlocker(v4);
}
