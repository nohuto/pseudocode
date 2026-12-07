/*
 * XREFs of DbgkForwardException
 * Callers:
 *     DbgkpSendErrorMessage
 *     KiDispatchException
 *     KiSchedulerApc
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DbgkpQueueMessage
 *     DbgkpSendApiMessageLpc
 *     DbgkpSendErrorMessage
 *     DbgkpSuspendProcess
 *     EtwTelemetryCoverageReport
 *     EtwTraceDebuggerEvent
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 *     KeCopyExceptionRecord
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     ObfDereferenceObject
 *     PspLockProcessExclusive
 *     PspLockProcessShared
 *     PspRecordCrashedProcessIntoBlackbox
 *     PspUnlockProcessExclusive
 *     PspUnlockProcessShared
 *     PsReferenceSiloContext
 *     PsSetProcessTelemetryAppState
 *     PsThawMultiProcess
 *     TelemetryCoverageStringHashInternal
 */

bool __fastcall DbgkForwardException(__int64 a1, char a2, char a3)
{
  _KPROCESS *Process; // rdi
  _KPROCESS *v7; // rbx
  void *UserTime; // rsi
  char v9; // di
  struct _KTHREAD *v10; // rbp
  int v11; // esi
  int v12; // edi
  int v14; // eax
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v16; // [rsp+30h] [rbp-158h] BYREF
  int v17; // [rsp+38h] [rbp-150h] BYREF
  int v18; // [rsp+40h] [rbp-148h] BYREF
  int v19; // [rsp+44h] [rbp-144h]
  int v20; // [rsp+68h] [rbp-120h]
  int v21; // [rsp+6Ch] [rbp-11Ch]
  _OWORD v22[9]; // [rsp+70h] [rbp-118h] BYREF
  BOOL v23; // [rsp+108h] [rbp-80h]

  memset_0(&v18, 0, 0x110uLL);
  v16 = 0LL;
  if ( a3 )
  {
    LODWORD(v16) = 1;
    Process = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw((char *)&Process[3].ActiveGroupsMask.Masks[1] + 4);
    if ( (_InterlockedOr((volatile signed __int32 *)&Process[3].ActiveGroupsMask.Masks[1] + 1, 4u) & 4) == 0 )
    {
      if ( dword_140E085BC < SharedUserData.TelemetryCoverageRound )
      {
        if ( !dword_140E085B8 )
        {
          dword_140E085B8 = TelemetryCoverageStringHashInternal(off_140E085B0, &v17);
        }
        EtwTelemetryCoverageReport((__int64)&off_140E085B0);
      }
      PspRecordCrashedProcessIntoBlackbox((__int64)Process);
      PsSetProcessTelemetryAppState(Process, 4);
    }
    if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)PspHwTraceExtensionHost) )
    {
      guard_dispatch_icall_no_overrides((__int64)Process, KeGetCurrentThread(), &v16);
      ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspHwTraceExtensionHost);
    }
  }
  memset_0(&v18, 0, 0xD0uLL);
  v18 = 13631656;
  v19 = 8;
  v20 = 0;
  v7 = KeGetCurrentThread()->ApcState.Process;
  if ( a2 )
  {
    if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 4) != 0 )
    {
      UserTime = 0LL;
    }
    else
    {
      UserTime = (void *)v7[1].UserTime;
    }
    v9 = 0;
  }
  else
  {
    if ( v7[1].SwapListEntry.Next )
    {
      CurrentThread = KeGetCurrentThread();
      PspLockProcessShared((__int64)v7, (__int64)CurrentThread);
      UserTime = (void *)((unsigned __int64)v7[1].SwapListEntry.Next & 0xFFFFFFFFFFFFFFF8uLL);
      PsReferenceSiloContext(UserTime);
      PspUnlockProcessShared((__int64)v7, (__int64)CurrentThread);
    }
    else
    {
      UserTime = 0LL;
    }
    v19 = 7;
    v9 = 1;
  }
  if ( !UserTime && a2 )
  {
    return 0;
  }
  KeCopyExceptionRecord(v22, a1);
  v23 = a3 == 0;
  if ( !v9 )
  {
    v10 = KeGetCurrentThread();
    if ( (PerfGlobalGroupMask[0] & 0x400000) != 0 )
    {
      EtwTraceDebuggerEvent((__int64)KeGetCurrentThread()->ApcState.Process, (__int64)v10, 1);
    }
    while ( 1 )
    {
      v11 = 0;
      if ( v7 == KeGetCurrentThread()->ApcState.Process && a2 )
      {
        v11 = (unsigned __int8)DbgkpSuspendProcess(v7);
      }
      v21 = 259;
      v12 = DbgkpQueueMessage(v7, (char *)v10, (__int64)&v18, 0, 0LL);
      if ( v11 )
      {
        PsThawMultiProcess(v7, 0, 1u);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
      if ( v12 < 0 )
      {
        return 0;
      }
      if ( v21 != 1073807361 )
      {
        goto LABEL_27;
      }
    }
  }
  if ( UserTime )
  {
    v12 = DbgkpSendApiMessageLpc((ULONG_PTR)&v18, UserTime, a2);
    ObfDereferenceObject(UserTime);
LABEL_27:
    if ( v12 < 0 )
    {
      return 0;
    }
  }
  else
  {
    v21 = -2147418111;
  }
  v14 = v21;
  if ( v21 == -2147418111 )
  {
    if ( !a2 )
    {
      v14 = DbgkpSendErrorMessage(a1, 2, (__int64)&v18);
      return v14 >= 0;
    }
    return 0;
  }
  return v14 >= 0;
}
