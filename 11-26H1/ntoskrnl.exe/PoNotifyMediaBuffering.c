/*
 * XREFs of PoNotifyMediaBuffering
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireSpinLockAtDpcLevel
 *     KeQueryPriorityThread
 *     KxReleaseSpinLock
 */

void __fastcall PoNotifyMediaBuffering(char a1)
{
  char v2; // bl
  KPRIORITY PriorityThread; // eax
  int v4; // edx

  v2 = 0;
  KeAcquireSpinLockAtDpcLevel(&PpmMediaBufferingWork);
  if ( !byte_140F13688 )
  {
    v2 = 1;
    byte_140F13688 = 1;
  }
  byte_140F13689 = a1;
  KxReleaseSpinLock(&PpmMediaBufferingWork);
  if ( v2 )
  {
    PriorityThread = KeQueryPriorityThread(KeGetCurrentThread());
    v4 = PriorityThread + 1;
    if ( PriorityThread >= 31 )
    {
      v4 = PriorityThread;
    }
    if ( !a1 && v4 <= 16 )
    {
      v4 = 16;
    }
    ExQueueWorkItem(&stru_140F13690, (WORK_QUEUE_TYPE)(v4 + 32));
  }
}
