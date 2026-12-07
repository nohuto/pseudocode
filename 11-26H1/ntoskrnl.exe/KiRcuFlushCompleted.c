/*
 * XREFs of KiRcuFlushCompleted
 * Callers:
 *     KeDelayExecutionThread
 *     KiCheckWaitNext
 *     KiRcuCheckQuiescent
 *     KiRcuFlushCompletedDpcRoutine
 *     KiRcuFlushCompletedWorkerRoutine
 *     KiRcuStartGracePeriod
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeGetEffectiveIrql
 *     KeReleaseSpinLock
 *     KeSignalGate
 *     KiInsertQueueDpc
 *     KiRcuRebalance
 *     KiSrcuCompareGraceSequence
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 */

void __fastcall KiRcuFlushCompleted(int a1)
{
  unsigned __int8 EffectiveIrql; // al
  unsigned __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // r11
  __int64 *i; // r8
  __int64 **v7; // r8
  __int64 *v8; // rax
  __int64 **v9; // rdx
  __int64 ***v10; // r9
  __int64 **v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rdx
  _QWORD *v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 **v16; // [rsp+38h] [rbp-30h]

  EffectiveIrql = KeGetEffectiveIrql();
  v3 = EffectiveIrql;
  if ( EffectiveIrql > 2u )
  {
    KiInsertQueueDpc((ULONG_PTR)&dword_140F16440, 0LL, 0LL, 0LL, 0);
    return;
  }
  v4 = 0;
  v16 = &v15;
  v15 = &v15;
  if ( a1 )
  {
    v4 = KiRcuRebalance();
  }
  if ( (unsigned __int8)v3 < 2u )
  {
    KeAcquireSpinLockRaiseToDpc(&qword_140F16418);
  }
  else if ( !KxTryToAcquireSpinLock((volatile signed __int32 *)&qword_140F16418) )
  {
LABEL_34:
    _InterlockedOr(&dword_140F164A0, 2u);
    if ( _InterlockedCompareExchange(&dword_140F164A0, 3, 2) == 2 )
    {
      ExQueueWorkItem(&WorkItem, CriticalWorkQueue);
    }
    return;
  }
  v5 = qword_140F16420;
  for ( i = (__int64 *)qword_140F16430;
        i != &qword_140F16430 && (int)KiSrcuCompareGraceSequence(v5, i[2], (__int64)i) >= 0;
        i = *v7 )
  {
    if ( v3 > ((unsigned __int64)v7[3] & 3) )
    {
      v4 = 1;
    }
    if ( a1 || (unsigned __int64)v7[3] >> 2 <= 2 )
    {
      v8 = *v7;
      if ( (__int64 **)(*v7)[1] != v7
        || (v9 = (__int64 **)v7[1], *v9 != (__int64 *)v7)
        || (*v9 = v8, v8[1] = (__int64)v9, v10 = (__int64 ***)v16, *v16 != (__int64 *)&v15) )
      {
LABEL_32:
        __fastfail(3u);
      }
      v11 = v7;
      v7[1] = (__int64 *)v16;
      v7 = v9;
      *v11 = (__int64 *)&v15;
      *v10 = v11;
      v16 = v11;
    }
    else
    {
      v4 = 1;
    }
  }
  if ( (unsigned __int8)v3 < 2u )
  {
    KeReleaseSpinLock(&qword_140F16418, v3);
  }
  else
  {
    KxReleaseSpinLock(&qword_140F16418);
  }
  while ( 1 )
  {
    v12 = v15;
    if ( v15 == &v15 )
    {
      break;
    }
    v13 = *v15;
    if ( *(_QWORD **)(*v15 + 8LL) != v15 )
    {
      goto LABEL_32;
    }
    v14 = (_QWORD *)v15[1];
    if ( (_QWORD *)*v14 != v15 )
    {
      goto LABEL_32;
    }
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    if ( v12[3] >> 2 == 1LL )
    {
      KeSignalGate(v12[4], 0);
    }
    else if ( v12[3] >> 2 == 3LL )
    {
      ExFreePoolWithTag((PVOID)v12[4], 0);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v12[4], v12[5]);
    }
  }
  if ( v4 )
  {
    goto LABEL_34;
  }
}
