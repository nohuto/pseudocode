/*
 * XREFs of ExpUnblockPushLock
 * Callers:
 *     CmpDecrementAppHiveUnloadCount
 *     CmpTryToRundownHive
 *     CmpWaitForLateUnloadWorker
 *     ExBlockOnAddressPushLock
 *     ExfUnblockPushLock
 *     ExSweepSingleHandle
 *     ExTimedWaitForUnblockPushLock
 *     ExUnblockOnAddressPushLockEx
 *     MiUnlockImageSection
 *     PspHandleTableWalker
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpCSparseBitmapWaitOnAddress
 *     RtlReleaseSwapReference
 * Callees:
 *     ExTimedWaitForUnblockPushLock
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

NTSTATUS __fastcall ExpUnblockPushLock(volatile __int64 *a1, _DWORD *a2, char a3)
{
  char v3; // bp
  __int64 v4; // rbx
  char v5; // r12
  _DWORD *v6; // rsi
  NTSTATUS result; // eax
  unsigned __int8 CurrentIrql; // di
  __int64 v10; // r15

  v3 = 0;
  v4 = _InterlockedExchange64(a1, 0LL);
  v5 = a3;
  v6 = a2;
  if ( v4 )
  {
    result = STATUS_WAIT_2;
    CurrentIrql = 2;
    if ( *(_QWORD *)(v4 + 24) )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        result = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
      }
    }
    do
    {
      v10 = *(_QWORD *)(v4 + 24);
      if ( (_DWORD *)v4 == v6 )
      {
        v3 = 1;
      }
      if ( !_interlockedbittestandreset((volatile signed __int32 *)(v4 + 52), 1u) )
      {
        result = KeSetEvent((PRKEVENT)v4, 1, 0);
      }
      v4 = v10;
    }
    while ( v10 );
    v5 = a3;
    if ( CurrentIrql != 2 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  if ( v6 && !v3 )
  {
    if ( v5 )
    {
      return KeWaitForSingleObject(v6, WrPushLock, 0, 0, 0LL);
    }
    else
    {
      return ExTimedWaitForUnblockPushLock((__int64)a1, v6, 0LL);
    }
  }
  return result;
}
