/*
 * XREFs of ExReferenceCallBackBlock
 * Callers:
 *     DbgkLkmdRegisterCallback
 *     DbgkLkmdUnregisterCallback
 *     DbgkpLkmdFireCallbacks
 *     ExCallCallBack
 *     IoBoostThreadIoPriority
 *     IoUnregisterPriorityCallback
 *     KeDeregisterBoundCallback
 *     KeUserModeCallback
 *     KiEnumerateCallback
 *     KiHandleBound
 *     PoIssueCoalescingNotification
 *     PoUnregisterCoalescingCallback
 *     PsCallImageNotifyRoutines
 *     PsInvokeWin32Callout
 *     PspCallProcessNotifyRoutines
 *     PspCallThreadNotifyRoutines
 *     PspSetCreateProcessNotifyRoutine
 *     PsRemoveCreateThreadNotifyRoutine
 *     PsRemoveLoadImageNotifyRoutine
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAcquireRundownProtectionEx
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseRundownProtection
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

_EX_RUNDOWN_REF *__fastcall ExReferenceCallBackBlock(signed __int64 *a1)
{
  signed __int64 v2; // rbx
  signed __int64 v3; // rax
  signed __int64 v4; // rax
  unsigned __int8 CurrentIrql; // di
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  _EX_RUNDOWN_REF *v8; // rbx
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  void *retaddr; // [rsp+28h] [rbp+0h]

  _m_prefetchw(a1);
  v2 = *a1;
  if ( (*a1 & 0xF) != 0 )
  {
    do
    {
      v3 = _InterlockedCompareExchange64(a1, v2 - 1, v2);
      if ( v2 == v3 )
      {
        break;
      }
      v2 = v3;
    }
    while ( (v3 & 0xF) != 0 );
  }
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = v2 & 0xF;
  if ( (v2 & 0xF) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&ExpCallBackFlush);
      v6 = ExpCallBackFlush & 0x7FFFFFFF;
      while ( 1 )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange(&ExpCallBackFlush, v6 + 1, v6);
        if ( v7 == v6 )
        {
          break;
        }
        if ( v6 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(&ExpCallBackFlush, CurrentIrql);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&ExpCallBackFlush, CurrentIrql);
    }
    v8 = (_EX_RUNDOWN_REF *)(*a1 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( v8 && !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*a1 & 0xFFFFFFFFFFFFFFF0uLL)) )
    {
      v8 = 0LL;
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(&ExpCallBackFlush, 0xBFFFFFFF);
      _InterlockedDecrement(&ExpCallBackFlush);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&ExpCallBackFlush, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( !v8 )
    {
      return 0LL;
    }
    return v8;
  }
  v8 = (_EX_RUNDOWN_REF *)(v2 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( v4 != 1 || !ExAcquireRundownProtectionEx(v8, 0xFu) )
  {
    return v8;
  }
  _m_prefetchw(a1);
  v10 = *a1;
  while ( (v10 & 0xF) == 0 && v8 == (_EX_RUNDOWN_REF *)(v10 & 0xFFFFFFFFFFFFFFF0uLL) )
  {
    v11 = v10;
    v10 = _InterlockedCompareExchange64(a1, v10 + 15, v10);
    if ( v11 == v10 )
    {
      return v8;
    }
  }
  ExpReleaseRundownProtection(v8, 0xFu);
  return v8;
}
