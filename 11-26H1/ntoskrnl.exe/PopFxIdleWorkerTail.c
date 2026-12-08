/*
 * XREFs of PopFxIdleWorkerTail
 * Callers:
 *     PoFxCompleteIdleCondition
 *     PopFxIdleWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopDiagTraceFxComponentLogicalCondition
 *     PopFxActivateComponentWorker
 *     PopFxCompleteComponentActivation
 *     PopFxDeactivateComponentDependencies
 *     PopFxDeviceCriticalRegionEnter
 *     PopFxDeviceCriticalRegionLeave
 *     PopFxProcessWork
 *     PopFxReferenceDevice
 *     PopFxUpdateAccountingActiveTime
 *     PopPluginComponentActive
 */

void __fastcall PopFxIdleWorkerTail(_QWORD *BugCheckParameter2, unsigned int a2, unsigned int *a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // r15
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  KIRQL v13; // dl

  v6 = *(_QWORD *)(BugCheckParameter2[109] + 8LL * a2);
  PopFxDeviceCriticalRegionEnter((__int64)BugCheckParameter2);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 200));
  if ( *(_DWORD *)(v6 + 216) == 1 )
  {
    PopFxUpdateAccountingActiveTime(v6 + 200, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 0LL);
    *(_BYTE *)(v6 + 208) = 0;
  }
  KxReleaseSpinLock((PKSPIN_LOCK)(v6 + 200));
  if ( KiIrqlFlags )
  {
    LOBYTE(v8) = v7;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
  }
  __writecr8(v7);
  PopDiagTraceFxComponentLogicalCondition(BugCheckParameter2[6], a2, 0);
  v9 = BugCheckParameter2[68];
  while ( v9 < *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
    v10 = v9;
    v9 = _InterlockedCompareExchange64(
           BugCheckParameter2 + 68,
           *(signed __int64 *)&SharedUserData.InterruptTime.LowPart,
           v9);
    if ( v10 == v9 )
    {
      break;
    }
    _mm_pause();
  }
  _m_prefetchw((const void *)(v6 + 88));
  v11 = *(_DWORD *)(v6 + 88);
  do
  {
    v12 = v11;
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 88), v11, v11);
  }
  while ( v12 != v11 );
  if ( v11 == 0x40000000 )
  {
    if ( (unsigned __int8)PopPluginComponentActive((__int64)BugCheckParameter2, a2, 0, a3) == 1 )
    {
      PopFxProcessWork(0LL, a3);
    }
    PopFxDeactivateComponentDependencies(v6);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 88), 0, 0x40000000) != 0x40000000 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 88));
      _InterlockedAnd((volatile signed __int32 *)(v6 + 88), 0xBFFFFFFF);
      PopFxActivateComponentWorker((ULONG_PTR)BugCheckParameter2, v6, 0, 0LL);
    }
  }
  else
  {
    PopFxReferenceDevice((ULONG_PTR)BugCheckParameter2, 8);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 88));
    _InterlockedAnd((volatile signed __int32 *)(v6 + 88), 0xBFFFFFFF);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 200));
    if ( *(_DWORD *)(v6 + 216) == 1 )
    {
      *(_QWORD *)(v6 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_BYTE *)(v6 + 208) = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 200), v13);
    PopDiagTraceFxComponentLogicalCondition(BugCheckParameter2[6], a2, 1u);
    if ( BugCheckParameter2[14] )
    {
      guard_dispatch_icall_no_overrides(BugCheckParameter2[24], a2);
    }
    PopFxCompleteComponentActivation((ULONG_PTR)BugCheckParameter2, v6, 1);
  }
  PopFxDeviceCriticalRegionLeave((__int64)BugCheckParameter2);
}
