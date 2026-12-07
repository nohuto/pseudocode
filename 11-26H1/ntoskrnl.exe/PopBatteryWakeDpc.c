/*
 * XREFs of PopBatteryWakeDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     KeSetEvent
 *     PopBatteryQueueWork
 */

void PopBatteryWakeDpc()
{
  unsigned int v0; // ebx

  v0 = 1;
  byte_140F11580 = 0;
  if ( PopBatteryInitiateIgnoreStatusDuringBoot )
  {
    PopBatteryInitiateIgnoreStatusDuringBoot = 0;
    v0 = 17;
  }
  KeSetEvent(&stru_140F11548, 0, 0);
  _InterlockedExchange(&dword_140F114C0, 0);
  PopBatteryQueueWork(v0);
  ExQueueWorkItem(&stru_140F11560, DelayedWorkQueue);
}
