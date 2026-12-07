/*
 * XREFs of PopPowerButtonTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KxReleaseSpinLock
 *     PopQueueWorkItem
 */

void __fastcall PopPowerButtonTimerCallback(__int64 a1, int a2)
{
  KeAcquireSpinLockAtDpcLevel(&PopPowerButtonHold);
  if ( (dword_140F0D5D8 & 1) != 0 && dword_140F0D5DC == a2 )
  {
    dword_140F0D5D8 = dword_140F0D5D8 & 1 | ((dword_140F0D5D8 & 0xFFFFFFFE) + 2000);
    PopQueueWorkItem((__int64)&unk_140F0D5B0, CriticalWorkQueue);
  }
  KxReleaseSpinLock(&PopPowerButtonHold);
}
