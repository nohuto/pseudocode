/*
 * XREFs of RtlRunOnceBeginInitialize
 * Callers:
 *     RtlCapabilityCheck
 *     RtlpFcEnsureSubscriptionManagerStarted
 *     RtlpFeatureConfigurationClonePrepare
 *     RtlpHpPerHeapStackTraceCleanup
 *     RtlpHpStackTraceHeapGetContext
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 * Callees:
 *     RtlpRunOnceWaitForInit
 */

NTSTATUS RtlRunOnceBeginInitialize(PRTL_RUN_ONCE RunOnce, ULONG Flags, PVOID *Context)
{
  signed __int64 Value; // rax
  NTSTATUS result; // eax
  ULONG v7; // ebx
  signed __int64 v8; // rcx
  signed __int64 v9; // rdx
  signed __int64 v10; // rcx

  if ( (Flags & 0xFFFFFFFC) != 0 || ((Flags - 1) & Flags) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  Value = RunOnce->Value;
  if ( (RunOnce->Value & 3) == 2 )
  {
LABEL_5:
    if ( Context )
    {
      *Context = (PVOID)(Value & 0xFFFFFFFFFFFFFFFCuLL);
    }
    return 0;
  }
  else if ( (Flags & 1) != 0 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  else
  {
    v7 = Flags & 2;
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = Value & 3;
        if ( (Value & 3) != 0 )
        {
          break;
        }
        v9 = 1LL;
        v10 = Value;
        if ( v7 )
        {
          v9 = 3LL;
        }
        Value = _InterlockedCompareExchange64((volatile signed __int64 *)RunOnce, v9, Value);
        if ( Value == v10 )
        {
          return STATUS_PENDING;
        }
      }
      if ( v8 != 1 )
      {
        break;
      }
      if ( v7 )
      {
        return STATUS_INVALID_PARAMETER_2;
      }
      Value = RtlpRunOnceWaitForInit(Value, (volatile signed __int64 *)RunOnce);
    }
    if ( v8 != 3 )
    {
      goto LABEL_5;
    }
    result = STATUS_INVALID_PARAMETER_2;
    if ( v7 )
    {
      return STATUS_PENDING;
    }
  }
  return result;
}
