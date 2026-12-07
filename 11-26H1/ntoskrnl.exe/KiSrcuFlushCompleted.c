/*
 * XREFs of KiSrcuFlushCompleted
 * Callers:
 *     KeDelayExecutionThread
 *     KeSrcuReadUnlock
 *     KiCheckWaitNext
 *     KiRcuCheckQuiescent
 *     KiSrcuCheckQuiescent
 *     KiSrcuFlushCompletedDpcRoutine
 *     KiSrcuStartGracePeriod
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeGetEffectiveIrql
 *     KeReleaseSpinLock
 *     KeSignalGate
 *     KiInsertQueueDpc
 *     KiSrcuCompareGraceSequence
 *     KiSrcuRebalance
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 */

_QWORD **__fastcall KiSrcuFlushCompleted(__int64 *a1, int a2)
{
  KIRQL EffectiveIrql; // di
  int v5; // ebp
  volatile signed __int32 *v6; // rcx
  __int64 v7; // r10
  __int64 *v8; // r9
  _QWORD *v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  KSPIN_LOCK *v13; // rcx
  _QWORD *v14; // rcx
  _QWORD **result; // rax
  __int64 v16; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // [rsp+30h] [rbp-38h] BYREF
  _QWORD **v19; // [rsp+38h] [rbp-30h]

  EffectiveIrql = KeGetEffectiveIrql();
  if ( EffectiveIrql > 2u )
  {
    return (_QWORD **)KiInsertQueueDpc((ULONG_PTR)(a1 + 11), 0LL, 0LL, 0LL, 0);
  }
  v5 = KiSrcuRebalance(a1, a2);
  v6 = (volatile signed __int32 *)(a1 + 5);
  v19 = &v18;
  v18 = &v18;
  if ( EffectiveIrql >= 2u )
  {
    if ( KxTryToAcquireSpinLock(v6) )
    {
      goto LABEL_6;
    }
    return (_QWORD **)KiInsertQueueDpc((ULONG_PTR)(a1 + 11), 0LL, 0LL, 0LL, 0);
  }
  KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6);
LABEL_6:
  v7 = a1[6];
  v8 = a1 + 9;
  while ( (__int64 *)*v8 != v8 && (int)KiSrcuCompareGraceSequence(v7, *(_QWORD *)(*v8 + 16), *v8) >= 0 )
  {
    v10 = *v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9
      || (v11 = (_QWORD *)v9[1], (_QWORD *)*v11 != v9)
      || (*v11 = v10, *(_QWORD *)(v10 + 8) = v11, v12 = v19, *v19 != &v18) )
    {
LABEL_20:
      __fastfail(3u);
    }
    v9[1] = v19;
    *v9 = &v18;
    *v12 = v9;
    v19 = (_QWORD **)v9;
  }
  v13 = (KSPIN_LOCK *)(a1 + 5);
  if ( EffectiveIrql < 2u )
  {
    KeReleaseSpinLock(v13, EffectiveIrql);
  }
  else
  {
    KxReleaseSpinLock(v13);
  }
  while ( 1 )
  {
    v14 = v18;
    result = &v18;
    if ( v18 == &v18 )
    {
      break;
    }
    v16 = *v18;
    if ( *(_QWORD **)(*v18 + 8LL) != v18 )
    {
      goto LABEL_20;
    }
    v17 = (_QWORD *)v18[1];
    if ( (_QWORD *)*v17 != v18 )
    {
      goto LABEL_20;
    }
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    KeSignalGate((__int64)(v14 + 3), 0);
  }
  if ( v5 )
  {
    return (_QWORD **)KiInsertQueueDpc((ULONG_PTR)(a1 + 11), 0LL, 0LL, 0LL, 0);
  }
  return result;
}
