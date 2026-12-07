/*
 * XREFs of ExpWakePushLock
 * Callers:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockExclusive
 *     ExfReleasePushLockShared
 *     ExfReleasePushLockSharedEx
 * Callees:
 *     KeAbPreWakeupHandle
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall ExpWakePushLock(volatile signed __int64 *a1, signed __int64 a2)
{
  int v2; // esi
  _QWORD *v3; // r8
  _KEVENT *v4; // rbx
  _QWORD *v5; // rax
  bool v6; // zf
  signed __int64 v7; // rax
  unsigned __int8 CurrentIrql; // di
  struct _LIST_ENTRY *v9; // rsi
  struct _LIST_ENTRY *Blink; // rax
  __int64 Flink; // rcx
  signed __int64 v12; // rax

  v2 = 1;
  while ( 1 )
  {
    while ( (a2 & 1) != 0 )
    {
      v12 = _InterlockedCompareExchange64(a1, a2 - 4, a2);
      v6 = a2 == v12;
      a2 = v12;
      if ( v6 )
      {
        return;
      }
    }
    v3 = (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL);
    v4 = *(_KEVENT **)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20);
    if ( !v4 )
    {
      do
      {
        v5 = v3;
        v3 = (_QWORD *)v3[3];
        v3[5] = v5;
        v4 = (_KEVENT *)v3[4];
      }
      while ( !v4 );
      if ( v3 != (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = v4;
      }
    }
    if ( (v4[2].Header.SignalState & 1) != 0 )
    {
      Blink = v4[1].Header.WaitListHead.Blink;
      if ( Blink )
      {
        break;
      }
    }
    v7 = _InterlockedCompareExchange64(a1, 0LL, a2);
    v6 = a2 == v7;
    a2 = v7;
    if ( v6 )
    {
      goto LABEL_9;
    }
  }
  *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = Blink;
  v4[1].Header.WaitListHead.Blink = 0LL;
  _InterlockedAnd64(a1, 0xFFFFFFFFFFFFFFFBuLL);
  v2 = 0;
LABEL_9:
  CurrentIrql = 2;
  if ( v4[1].Header.WaitListHead.Blink )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
  }
  if ( !v2 )
  {
    Flink = (__int64)v4[2].Header.WaitListHead.Flink;
    if ( Flink )
    {
      KeAbPreWakeupHandle(Flink, a2, 0LL);
    }
  }
  do
  {
    v9 = v4[1].Header.WaitListHead.Blink;
    if ( !_interlockedbittestandreset(&v4[2].Header.SignalState, 1u) )
    {
      KeSetEvent(v4, 0, 0);
    }
    v4 = (_KEVENT *)v9;
  }
  while ( v9 );
  if ( CurrentIrql != 2 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(CurrentIrql);
  }
}
