/*
 * XREFs of PfSnTraceGetLogEntry
 * Callers:
 *     PfSnLogHelper
 *     PfSnLogIdentifier
 *     PfSnLogPageFaultCommon
 *     PfSnLogScenarioMeasures
 *     PfSnLogStreamCreate
 *     PfSnNameRemoveAll
 *     PfSnTraceTimerRoutine
 * Callees:
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PfSnTraceBufferAllocate
 */

__int64 __fastcall PfSnTraceGetLogEntry(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v6; // ebp
  __int64 v7; // r12
  __int64 v8; // rsi
  int v9; // ecx
  __int64 result; // rax
  unsigned __int64 v11; // r13
  _QWORD *v12; // rcx
  _QWORD *P; // [rsp+70h] [rbp+8h]

  v6 = -a2;
  if ( (signed __int32)(a2 + _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 344), a2)) > *(_DWORD *)(a1 + 340) )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 344), v6);
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 400), 3, 0) )
    {
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 368), DelayedWorkQueue);
    }
    return 3221225865LL;
  }
  else
  {
    v7 = a1 + 104;
    while ( 1 )
    {
      v8 = *(_QWORD *)(a1 + 96);
      v9 = a2 + _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), a2);
      if ( v9 <= 0 )
      {
        result = 3221225621LL;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 344), v6);
        return result;
      }
      if ( v9 <= *(_DWORD *)(v8 + 20) )
      {
        *a3 = v8 + 16LL * (int)(v9 - a2) + 24;
        return 0LL;
      }
      _InterlockedAdd((volatile signed __int32 *)(v8 + 16), v6);
      P = PfSnTraceBufferAllocate();
      if ( !P )
      {
        break;
      }
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
      if ( *(_QWORD *)(a1 + 96) == v8 )
      {
        v12 = *(_QWORD **)(a1 + 112);
        if ( *v12 != v7 )
        {
          __fastfail(3u);
        }
        P[1] = v12;
        *P = v7;
        *v12 = P;
        *(_QWORD *)(a1 + 112) = P;
        ++*(_DWORD *)(a1 + 120);
        *(_QWORD *)(a1 + 96) = P;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 128), v11);
      }
      else
      {
        KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 128));
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v11);
        }
        __writecr8(v11);
        ExFreePoolWithTag(P, 0);
      }
    }
    result = 3221225626LL;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 344), v6);
  }
  return result;
}
