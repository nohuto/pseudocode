/*
 * XREFs of IopRemoveTimerFromTimerList
 * Callers:
 *     IoDeleteDevice
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall IopRemoveTimerFromTimerList(PIO_TIMER a1)
{
  KIRQL v2; // al
  struct _LIST_ENTRY *Flink; // r8
  struct _LIST_ENTRY *Blink; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&IopTimerLock);
  Flink = a1->TimerList.Flink;
  if ( Flink->Blink != &a1->TimerList || (Blink = a1->TimerList.Blink, Blink->Flink != &a1->TimerList) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  if ( a1->TimerFlag )
  {
    --IopTimerCount;
  }
  KeReleaseSpinLock(&IopTimerLock, v2);
}
