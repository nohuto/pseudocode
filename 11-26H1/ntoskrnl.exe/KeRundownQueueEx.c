/*
 * XREFs of KeRundownQueueEx
 * Callers:
 *     EtwpDeleteRegistrationObject
 *     IopDeleteIoCompletionInternal
 *     KeRundownQueue
 * Callees:
 *     KeRundownQueueCommon
 *     KiAcquireKobjectLockSafe
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeRundownQueueEx(PRKQUEUE a1, char a2)
{
  unsigned __int8 CurrentIrql; // si
  LIST_ENTRY *p_EntryListHead; // rax
  struct _LIST_ENTRY *Flink; // rdi
  struct _LIST_ENTRY *v8; // rcx
  struct _LIST_ENTRY *Blink; // rdx
  int v10; // [rsp+20h] [rbp-38h]

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiAcquireKobjectLockSafe(&a1->Header.Lock);
  p_EntryListHead = &a1->EntryListHead;
  Flink = a1->EntryListHead.Flink;
  if ( Flink == &a1->EntryListHead )
  {
    Flink = 0LL;
  }
  else
  {
    a1->Header.SignalState = 0;
    v8 = p_EntryListHead->Flink;
    if ( p_EntryListHead->Flink->Blink != p_EntryListHead
      || (Blink = a1->EntryListHead.Blink, Blink->Flink != p_EntryListHead) )
    {
      __fastfail(3u);
    }
    Blink->Flink = v8;
    v8->Blink = Blink;
    a1->EntryListHead.Blink = p_EntryListHead;
    p_EntryListHead->Flink = p_EntryListHead;
  }
  LOBYTE(v10) = a2;
  KeRundownQueueCommon(
    (__int64)a1,
    (volatile signed __int32 **)&a1->ThreadListHead,
    (__int64)&a1->CurrentCount,
    1u,
    v10);
  _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
  if ( a2 )
  {
    KiAcquireReleaseObjectRundownLockExclusive((unsigned __int64)a1);
  }
  KiExitDispatcher(KeGetCurrentPrcb(), 0LL, 1, 0, CurrentIrql);
  return (__int64)Flink;
}
