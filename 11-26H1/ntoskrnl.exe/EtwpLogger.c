/*
 * XREFs of EtwpLogger
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpAdjustFreeBuffers
 *     EtwpCreateLogFile
 *     EtwpEventWriteTemplateAdmin
 *     EtwpEventWriteTemplateSession
 *     EtwpEventWriteTemplateSessionEnd
 *     EtwpFinalizeHeader
 *     EtwpFlushActiveBuffers
 *     EtwpFreeLoggerContext
 *     EtwpRealtimeCreateLogfile
 *     EtwpRealtimeDisconnectAllConsumers
 *     EtwpRealtimeFlushSavedBuffers
 *     EtwpRealtimeNotifyConsumers
 *     EtwpRealtimeSaveState
 *     EtwpRealtimeUpdateConsumers
 *     EtwpRequestFlushTimer
 *     EtwpStopLoggerInstance
 *     KeCancelTimer
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     NtSetInformationThread
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsTerminateSystemThread
 *     ZwClose
 */

NTSTATUS __fastcall EtwpLogger(__int64 a1)
{
  __int64 v1; // rbx
  _EJOB *v2; // rbp
  _KEVENT *v3; // rsi
  _KTIMER *v4; // rdi
  int v5; // ebp
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  int v9; // r15d
  __int64 v10; // rdx
  int Logfile; // edi
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  int *v14; // r14
  int active; // eax
  int v16; // esi
  NTSTATUS v17; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  struct _KLOCK_ENTRIES *v22; // r9
  bool v23; // si
  int v24; // eax
  NTSTATUS v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  PVOID Object[2]; // [rsp+40h] [rbp-78h] BYREF
  _EJOB *v30; // [rsp+50h] [rbp-68h]
  __int64 ThreadInformation; // [rsp+58h] [rbp-60h] BYREF
  int v32; // [rsp+60h] [rbp-58h]

  v1 = *(_QWORD *)(a1 + 8);
  ThreadInformation = 0LL;
  v32 = 0;
  *(_QWORD *)(v1 + 32) = KeGetCurrentThread();
  v2 = PsAttachSiloToCurrentThread(*(PESILO *)a1);
  v30 = v2;
  KeSetActualBasePriorityThread((ULONG_PTR)KeGetCurrentThread(), 15);
  v32 = 1;
  ThreadInformation = 0x100000001LL;
  NtSetInformationThread(
    (HANDLE)0xFFFFFFFFFFFFFFFELL,
    ThreadIdealProcessorEx|ThreadIsIoPending,
    &ThreadInformation,
    0xCu);
  if ( *(_WORD *)(v1 + 136) )
  {
    *(_OWORD *)Object = *(_OWORD *)(v1 + 136);
    NtSetInformationThread(
      (HANDLE)0xFFFFFFFFFFFFFFFELL,
      ThreadCpuAccountingInformation|ThreadAffinityMask,
      Object,
      0x10u);
  }
  KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
  v3 = (_KEVENT *)(v1 + 480);
  v4 = (_KTIMER *)(v1 + 504);
  Object[0] = (PVOID)(v1 + 480);
  Object[1] = (PVOID)(v1 + 504);
  if ( *(_DWORD *)(v1 + 320) )
  {
    while ( 1 )
    {
      v5 = 0;
      if ( KeWaitForMultipleObjects((*(_DWORD *)(v1 + 208) != 0) + 1, Object, WaitAny, Executive, 0, 0, 0LL, 0LL) == STATUS_WAIT_1 )
      {
        if ( (*(_DWORD *)(v1 + 824) & 0x400) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)(v1 + 824), 0xAu);
        }
        KeResetEvent(v3);
        v5 = 1;
      }
      if ( (unsigned __int8)EtwpBootPhase > 3u )
      {
        _InterlockedOr((volatile signed __int32 *)(v1 + 816), 4u);
      }
      EtwpAdjustFreeBuffers(v1);
      v9 = *(_DWORD *)(v1 + 824) & 4;
      if ( v9 )
      {
        if ( *(_DWORD *)(v1 + 208) && (*(_DWORD *)(v1 + 824) & 0x400) != 0 )
        {
          KeCancelTimer(v4);
          _interlockedbittestandreset((volatile signed __int32 *)(v1 + 824), 0xAu);
        }
        v5 = 1;
      }
      if ( (*(_DWORD *)(v1 + 816) & 4) == 0 )
      {
        EtwpFlushActiveBuffers((unsigned int *)v1, v5);
        goto LABEL_33;
      }
      if ( (*(_DWORD *)(v1 + 824) & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFFF7F);
        if ( *(_QWORD *)(v1 + 800) )
        {
          EtwpFinalizeHeader(v1, 1);
        }
      }
      if ( (*(_DWORD *)(v1 + 12) & 0x100) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v1 + 816), 8u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)(v1 + 816), 0xFFFFFFF7);
      }
      if ( (*(_DWORD *)(v1 + 816) & 8) == 0 )
      {
        goto LABEL_20;
      }
      Logfile = EtwpRealtimeCreateLogfile(v1);
      if ( Logfile >= 0 || (*(_DWORD *)(v1 + 12) & 0x40) != 0 )
      {
        break;
      }
      v14 = (int *)(v1 + 40);
LABEL_46:
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_SESSION_END_FAILED) )
      {
        EtwpEventWriteTemplateSessionEnd(
          v20,
          v19,
          v21,
          (unsigned __int16 *)(v1 + 136),
          (unsigned __int16 *)(v1 + 152),
          Logfile,
          *(_DWORD *)(v1 + 12),
          *(_DWORD *)(v1 + 44));
      }
      *v14 = Logfile;
      EtwpStopLoggerInstance(v1, v19, v21, v22);
LABEL_32:
      v4 = (_KTIMER *)(v1 + 504);
LABEL_33:
      v3 = (_KEVENT *)(v1 + 480);
      if ( !*(_DWORD *)(v1 + 320) )
      {
        v2 = v30;
        v3 = (_KEVENT *)(v1 + 480);
        goto LABEL_35;
      }
    }
    EtwpRealtimeUpdateConsumers(v1, v10, v12, v13);
    EtwpRealtimeFlushSavedBuffers(v1);
    if ( *(_DWORD *)(v1 + 344) && *(_DWORD *)(v1 + 424) )
    {
      EtwpRequestFlushTimer(v1, 0);
    }
LABEL_20:
    if ( (*(_DWORD *)(v1 + 824) & 0x40) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFFFBF);
      EtwpRealtimeNotifyConsumers(v1, v6, v7, v8);
    }
    if ( (*(_DWORD *)(v1 + 824) & 8) != 0 )
    {
      EtwpRealtimeDisconnectAllConsumers(v1);
      _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFFFF7);
      *(_DWORD *)(v1 + 40) = 0;
      KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
    }
    v14 = (int *)(v1 + 40);
    if ( (*(_DWORD *)(v1 + 824) & 3) == 0 )
    {
      goto LABEL_31;
    }
    v23 = 1;
    if ( (*(_DWORD *)(v1 + 824) & 2) != 0 )
    {
      v23 = *(_QWORD *)(v1 + 800) == 0LL;
    }
    v24 = EtwpCreateLogFile(v1, 1, 0LL);
    *v14 = v24;
    Logfile = v24;
    if ( v24 < 0
      && (*(_DWORD *)(v1 + 12) & 8) != 0
      && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_SWITCH_TO_NEW_FILE_FAILED) )
    {
      EtwpEventWriteTemplateAdmin(
        v26,
        &ETW_EVENT_SWITCH_TO_NEW_FILE_FAILED,
        v27,
        (unsigned __int16 *)(v1 + 136),
        (unsigned __int16 *)(v1 + 152),
        Logfile,
        *(_DWORD *)(v1 + 12));
    }
    KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
    if ( Logfile >= 0 || !v23 )
    {
LABEL_31:
      active = EtwpFlushActiveBuffers((unsigned int *)v1, v5);
      v16 = active;
      if ( (*(_DWORD *)(v1 + 824) & 1) != 0 && active >= 0 && !v5 )
      {
        v16 = EtwpFlushActiveBuffers((unsigned int *)v1, 1);
      }
      if ( (*(_DWORD *)(v1 + 824) & 0x1000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFEFFF);
        if ( *(_QWORD *)(v1 + 800) )
        {
          v25 = EtwpFinalizeHeader(v1, 0);
          v16 = v25;
          if ( v25 >= 0 )
          {
            ZwClose(*(HANDLE *)(v1 + 800));
            *(_QWORD *)(v1 + 800) = 0LL;
          }
          else
          {
            *v14 = v25;
          }
        }
      }
      Logfile = 0;
      if ( (*(_DWORD *)(v1 + 12) & 0x40) == 0 )
      {
        Logfile = v16;
      }
      if ( v9 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFFFFB);
        *v14 = Logfile;
        KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
      }
      if ( Logfile >= 0 )
      {
        goto LABEL_32;
      }
    }
    goto LABEL_46;
  }
LABEL_35:
  while ( 1 )
  {
    v17 = EtwpFlushActiveBuffers((unsigned int *)v1, 1);
    if ( v17 < 0 )
    {
      break;
    }
    if ( v17 == STATUS_PENDING )
    {
      if ( (*(_DWORD *)(v1 + 816) & 8) == 0 || (v17 = 0, *(_QWORD *)(v1 + 360)) )
      {
        v17 = STATUS_UNSUCCESSFUL;
      }
      break;
    }
    if ( *(int *)(v1 + 232) <= 0 || *(_DWORD *)(v1 + 232) <= *(_DWORD *)(v1 + 228) )
    {
      break;
    }
    KeWaitForSingleObject(v3, Executive, 0, 0, (PLARGE_INTEGER)&EtwpOneSecond);
  }
  if ( *(_QWORD *)(v1 + 800) )
  {
    EtwpFinalizeHeader(v1, 0);
    ZwClose(*(HANDLE *)(v1 + 800));
    *(_QWORD *)(v1 + 800) = 0LL;
  }
  if ( *(_QWORD *)(v1 + 360) )
  {
    EtwpRealtimeSaveState(v1);
    ZwClose(*(HANDLE *)(v1 + 360));
    *(_QWORD *)(v1 + 360) = 0LL;
  }
  *(_DWORD *)(v1 + 40) = v17;
  KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
  if ( v17 < 0 && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_STOP_TRACE) )
  {
    EtwpEventWriteTemplateSession(v28, &ETW_EVENT_STOP_TRACE, v1);
  }
  EtwpFreeLoggerContext((char *)v1);
  PsDetachSiloFromCurrentThread(v2);
  return PsTerminateSystemThread(v17);
}
