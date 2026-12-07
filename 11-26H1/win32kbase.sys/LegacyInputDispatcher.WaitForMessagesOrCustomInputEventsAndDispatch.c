/*
 * XREFs of ?WaitForMessagesOrCustomInputEventsAndDispatch@LegacyInputDispatcher@@QEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Dispatch@LegacyInputDispatcher@@QEBAJI@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

NTSTATUS __fastcall LegacyInputDispatcher::WaitForMessagesOrCustomInputEventsAndDispatch(LegacyInputDispatcher *this)
{
  NTSTATUS result; // eax
  unsigned int i; // edx

  if ( !*((_QWORD *)this + 2) )
  {
    return STATUS_ACCESS_DENIED;
  }
  **((_QWORD **)this + 2) = *((_QWORD *)PtiCurrent() + 208);
  while ( 1 )
  {
    result = KeWaitForMultipleObjects(
               *((_DWORD *)this + 12),
               *((PVOID **)this + 2),
               WaitAny,
               WrUserRequest,
               *((_BYTE *)this + 56),
               *((_BYTE *)this + 57),
               0LL,
               *((PKWAIT_BLOCK *)this + 3));
    if ( result < 0 )
    {
      break;
    }
    if ( !result )
    {
      result = *((_DWORD *)this + 15);
      break;
    }
    for ( i = *((_DWORD *)this + 10); i < *((_DWORD *)this + 13); ++i )
    {
      if ( *(_QWORD *)(*((_QWORD *)this + 1) + 8LL * i) == *(_QWORD *)(*((_QWORD *)this + 2) + 8LL
                                                                                             * (unsigned int)result) )
      {
        goto LABEL_10;
      }
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3033);
    i = 0;
LABEL_10:
    LegacyInputDispatcher::Dispatch(this, i);
  }
  *((_DWORD *)this + 12) = 1;
  return result;
}
