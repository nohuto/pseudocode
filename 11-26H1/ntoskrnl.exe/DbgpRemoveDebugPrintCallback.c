/*
 * XREFs of DbgpRemoveDebugPrintCallback
 * Callers:
 *     DbgSetDebugPrintCallback
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ExWaitForRundownProtectionRelease
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall DbgpRemoveDebugPrintCallback(void *a1)
{
  unsigned __int8 CurrentIrql; // di
  _EX_RUNDOWN_REF *i; // rbx
  _EX_RUNDOWN_REF **Count; // rdx
  _EX_RUNDOWN_REF **v5; // rax
  __int64 v6; // rdx
  __int64 v8; // rdx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  ExAcquireSpinLockSharedAtDpcLevel(&RtlpDebugPrintCallbackLock);
  for ( i = (_EX_RUNDOWN_REF *)RtlpDebugPrintCallbackList;
        i != (_EX_RUNDOWN_REF *)&RtlpDebugPrintCallbackList;
        i = (_EX_RUNDOWN_REF *)i->Count )
  {
    if ( i[-1].Ptr == a1 )
    {
      _m_prefetchw(&i[-3]);
      if ( (_InterlockedOr((volatile signed __int32 *)&i[-3], 1u) & 1) == 0 )
      {
        if ( i != (_EX_RUNDOWN_REF *)24 )
        {
          ExReleaseSpinLockSharedFromDpcLevel(&RtlpDebugPrintCallbackLock);
          ExWaitForRundownProtectionRelease(i - 2);
          ExAcquireSpinLockExclusiveAtDpcLevel(&RtlpDebugPrintCallbackLock);
          Count = (_EX_RUNDOWN_REF **)i->Count;
          if ( *(_EX_RUNDOWN_REF **)(i->Count + 8) != i || (v5 = (_EX_RUNDOWN_REF **)i[1].Count, *v5 != i) )
          {
            __fastfail(3u);
          }
          *v5 = (_EX_RUNDOWN_REF *)Count;
          Count[1] = (_EX_RUNDOWN_REF *)v5;
          if ( v5 == Count )
          {
            RtlpDebugPrintCallbacksActive = 0;
          }
          ExReleaseSpinLockExclusiveFromDpcLevel(&RtlpDebugPrintCallbackLock);
          if ( KiIrqlFlags )
          {
            LOBYTE(v6) = CurrentIrql;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
          }
          __writecr8(CurrentIrql);
          ExFreePoolWithTag(&i[-3], 0);
          return 0LL;
        }
        break;
      }
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel(&RtlpDebugPrintCallbackLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v8) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
  }
  __writecr8(CurrentIrql);
  return 3221226021LL;
}
