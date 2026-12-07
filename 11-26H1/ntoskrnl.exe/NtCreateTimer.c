/*
 * XREFs of NtCreateTimer
 * Callers:
 *     DifNtCreateTimerWrapper
 * Callees:
 *     KeInitializeDpc
 *     KeInitializeTimerEx
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     PsInsertVirtualizedTimer
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateTimer(
        PHANDLE TimerHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        TIMER_TYPE TimerType)
{
  char PreviousMode; // di
  NTSTATUS inserted; // ebx
  _QWORD *v10; // rbx
  _KPROCESS *Process; // rcx
  __int64 ULong64FromUser; // rax
  int v14; // [rsp+20h] [rbp-88h]
  PVOID DeferredContext; // [rsp+58h] [rbp-50h] BYREF
  __int64 v16[9]; // [rsp+60h] [rbp-48h] BYREF

  DeferredContext = 0LL;
  v16[0] = 0LL;
  if ( (unsigned int)TimerType > SynchronizationTimer )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)TimerHandle);
    RtlWriteULong64ToUser(TimerHandle, ULong64FromUser);
  }
  inserted = ObCreateObjectEx(
               PreviousMode,
               (_DWORD *)ExTimerObjectType,
               (volatile void *)ObjectAttributes,
               PreviousMode,
               v14,
               336,
               0,
               0,
               &DeferredContext,
               0LL);
  if ( inserted >= 0 )
  {
    v10 = DeferredContext;
    KeInitializeDpc((PRKDPC)((char *)DeferredContext + 160), (PKDEFERRED_ROUTINE)ExpTimerDpcRoutine, DeferredContext);
    KeInitializeTimerEx((PKTIMER)v10, TimerType);
    v10[8] = 0LL;
    *((_BYTE *)v10 + 304) = 0;
    v10[32] = 0LL;
    v10[33] = 0LL;
    v10[35] = 0LL;
    if ( PreviousMode )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( (*(_DWORD *)&Process->0 & 0x10) != 0 )
      {
        PsInsertVirtualizedTimer((KSPIN_LOCK *)Process, v10 + 36, v10 + 8, (KSPIN_LOCK **)v10 + 35);
      }
    }
    inserted = ObInsertObjectEx(v10, 0LL, DesiredAccess, 0, 0, 0LL, v16);
    LODWORD(DeferredContext) = inserted;
    if ( inserted >= 0 )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(TimerHandle, v16[0]);
      }
      else
      {
        *TimerHandle = (HANDLE)v16[0];
      }
    }
  }
  return inserted;
}
