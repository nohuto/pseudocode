/*
 * XREFs of KeQueryTotalSuspendCountThread
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeQueryTotalSuspendCountThread(PETHREAD a1)
{
  unsigned __int8 CurrentIrql; // di
  _KEVENT *p_SuspendEvent; // rbx
  int v4; // eax
  unsigned int SuspendCount; // ecx
  unsigned int v6; // esi

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  p_SuspendEvent = &a1->SuspendEvent;
  KiAcquireKobjectLockSafe(&a1->SuspendEvent.Header.Lock);
  v4 = *(&a1->MiscFlags + 1);
  SuspendCount = a1->SuspendCount;
  v6 = SuspendCount + 1;
  if ( (v4 & 0x4000) == 0 )
  {
    v6 = SuspendCount;
  }
  _InterlockedAnd(&p_SuspendEvent->Header.Lock, 0xFFFFFF7F);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v6;
}
