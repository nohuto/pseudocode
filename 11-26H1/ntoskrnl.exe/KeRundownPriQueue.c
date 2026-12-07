/*
 * XREFs of KeRundownPriQueue
 * Callers:
 *     ExpWorkQueueDestroy
 * Callees:
 *     KeRundownQueueCommon
 *     KiAcquireKobjectLockSafe
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KeRundownPriQueue(unsigned __int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  int v3; // [rsp+20h] [rbp-18h]

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  LOBYTE(v3) = 1;
  KeRundownQueueCommon(a1, (volatile signed __int32 **)(a1 + 672), a1 + 536, 0x20u, v3);
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  KiAcquireReleaseObjectRundownLockExclusive(a1);
  KiExitDispatcher((__int64)KeGetCurrentPrcb(), 0LL, 1, 0, CurrentIrql);
}
