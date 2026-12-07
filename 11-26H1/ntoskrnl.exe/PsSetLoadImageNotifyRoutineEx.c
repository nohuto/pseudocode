/*
 * XREFs of PsSetLoadImageNotifyRoutineEx
 * Callers:
 *     EtwpCoverageSamplerStart
 *     PsSetLoadImageNotifyRoutine
 * Callees:
 *     ExAllocateCallBack
 *     ExCompareExchangeCallBack
 *     ExFreePoolWithTag
 *     PspLogAuditSetLoadImageNotifyRoutineEvent
 */

NTSTATUS PsSetLoadImageNotifyRoutineEx(PLOAD_IMAGE_NOTIFY_ROUTINE NotifyRoutine, ULONG_PTR Flags)
{
  _EX_RUNDOWN_REF *v3; // rdi
  __int64 i; // rbx
  int v5; // ebx

  if ( (Flags & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v3 = (_EX_RUNDOWN_REF *)ExAllocateCallBack((__int64)NotifyRoutine, Flags);
  if ( v3 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 0x40 )
      {
        ExFreePoolWithTag(v3, 0);
        goto LABEL_13;
      }
      if ( ExCompareExchangeCallBack(&PspLoadImageNotifyRoutine[i], v3, 0LL) )
      {
        break;
      }
    }
    _InterlockedIncrement(&PspLoadImageNotifyRoutineCount);
    if ( (PspNotifyEnableMask & 1) == 0 )
    {
      _interlockedbittestandset(&PspNotifyEnableMask, 0);
    }
    v5 = 0;
  }
  else
  {
LABEL_13:
    v5 = -1073741670;
  }
  PspLogAuditSetLoadImageNotifyRoutineEvent((__int64)NotifyRoutine, v5);
  return v5;
}
