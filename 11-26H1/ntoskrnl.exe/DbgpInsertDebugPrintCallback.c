/*
 * XREFs of DbgpInsertDebugPrintCallback
 * Callers:
 *     DbgSetDebugPrintCallback
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAllocatePool2
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall DbgpInsertDebugPrintCallback(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rdi
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v6; // rcx
  __int64 v7; // rdx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'bCbD');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[1] = 0LL;
  Pool2[2] = a1;
  *(_DWORD *)Pool2 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&RtlpDebugPrintCallbackLock);
  v6 = off_140E08738;
  if ( *off_140E08738 != (_UNKNOWN *)&RtlpDebugPrintCallbackList )
  {
    __fastfail(3u);
  }
  v3[4] = off_140E08738;
  v3[3] = &RtlpDebugPrintCallbackList;
  *v6 = v3 + 3;
  off_140E08738 = (_UNKNOWN **)(v3 + 3);
  RtlpDebugPrintCallbacksActive = 1;
  ExReleaseSpinLockExclusiveFromDpcLevel(&RtlpDebugPrintCallbackLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(CurrentIrql);
  return 0LL;
}
