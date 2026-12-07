/*
 * XREFs of PfSnTraceTimerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExQueueWorkItem
 *     ExReleaseRundownProtection_0
 *     Feature_PfSnTraceTimerRoutineCoalesce__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockAtDpcLevel
 *     KeSetCoalescableTimer
 *     KiSetTimerEx
 *     KxReleaseSpinLock
 *     PfSnTraceGetLogEntry
 */

void __fastcall PfSnTraceTimerRoutine(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  bool v4; // zf
  int v6; // r8d
  int v7; // eax
  unsigned __int64 *v8; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  _KTIMER *v10; // rcx
  unsigned __int64 v11; // r9
  struct _KDPC *Dpca; // [rsp+20h] [rbp-38h]
  unsigned __int64 *v13; // [rsp+68h] [rbp+10h] BYREF

  v4 = *((_DWORD *)DeferredContext + 100) == 0;
  v13 = 0LL;
  if ( v4 )
  {
    v6 = *((_DWORD *)DeferredContext + 85);
    if ( *((_DWORD *)DeferredContext + 83) <= v6 )
    {
      v6 = *((_DWORD *)DeferredContext + 83);
    }
    v7 = *((_DWORD *)DeferredContext + 81);
    if ( v7 > v6 )
    {
      v7 = v6;
    }
    *(_DWORD *)&DeferredContext[4 * (*((_DWORD *)DeferredContext + 82))++ + 284] = v6 - v7;
    *((_DWORD *)DeferredContext + 81) = v6;
    if ( (int)PfSnTraceGetLogEntry((__int64)DeferredContext, 1u, &v13) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)DeferredContext + 100, 10, 0) )
      {
        goto LABEL_20;
      }
      goto LABEL_11;
    }
    v8 = v13;
    *v13 &= 0xFuLL;
    v8[1] = 0LL;
    *v8 = *v8 & 0xFFFFFFFFFFFFFFF0uLL | 4;
    if ( *((_DWORD *)DeferredContext + 82) < dword_140E67444 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)DeferredContext + 34);
      if ( !*((_DWORD *)DeferredContext + 100) && ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)DeferredContext + 45) )
      {
        IsEnabledDeviceUsageNoInline = Feature_PfSnTraceTimerRoutineCoalesce__private_IsEnabledDeviceUsageNoInline();
        Dpca = (struct _KDPC *)(DeferredContext + 208);
        v10 = (_KTIMER *)(DeferredContext + 136);
        if ( IsEnabledDeviceUsageNoInline )
        {
          v11 = -*((_QWORD *)DeferredContext + 25);
          if ( *((__int64 *)DeferredContext + 25) > 0 )
          {
            v11 = *((_QWORD *)DeferredContext + 25);
          }
          KeSetCoalescableTimer(v10, *(LARGE_INTEGER *)(DeferredContext + 200), 0, v11 / 0x186A0, Dpca);
        }
        else
        {
          KiSetTimerEx((unsigned __int64)v10, *((_QWORD *)DeferredContext + 25), 0, 0, (__int64)Dpca);
        }
      }
      KxReleaseSpinLock((PKSPIN_LOCK)DeferredContext + 34);
    }
    else if ( !_InterlockedCompareExchange((volatile signed __int32 *)DeferredContext + 100, 4, 0) )
    {
LABEL_11:
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(DeferredContext + 368), DelayedWorkQueue);
    }
  }
LABEL_20:
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)DeferredContext + 45);
}
