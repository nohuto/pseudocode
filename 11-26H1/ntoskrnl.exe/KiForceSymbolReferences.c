/*
 * XREFs of KiForceSymbolReferences
 * Callers:
 *     KiInitSystem
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiForceSymbolReferences(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 v4; // rax
  volatile unsigned __int8 *v5; // rdx
  signed __int8 v6; // cf
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  LONG SpinLock; // [rsp+40h] [rbp+8h] BYREF

  v9[0] = 0LL;
  if ( !KeGetPcr()->Prcb.Number )
  {
    v4 = KeAbPreAcquire((__int64)v9, 0LL, 1LL, a4);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL);
    if ( v4 )
    {
      if ( v6 )
      {
        KeAbPostReleaseEx((struct _KTHREAD *)v9, v4);
      }
      else if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v5) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v4 + 33), v5, 1);
      }
      else
      {
        *(_BYTE *)(v4 + 10) = 1;
      }
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExTryAcquireSpinLockExclusiveAtDpcLevel(&SpinLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
