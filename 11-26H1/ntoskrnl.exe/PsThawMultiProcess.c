/*
 * XREFs of PsThawMultiProcess
 * Callers:
 *     DbgkForwardException
 *     DbgkpResumeProcess
 *     NtChangeProcessState
 *     PspChangeProcessExecutionState
 *     PspDeleteProcessStateChange
 *     PsThawProcess
 * Callees:
 *     EtwTiLogSuspendResumeProcess
 *     EtwTraceFreezeThawProcess
 *     KeThawMultiProcess
 *     KiQueryUnbiasedInterruptTime
 *     PspLockProcessExclusive
 *     PspPostFreezeOperationWorkEnqueue
 *     PspResumeProcessVirtualTimers
 *     PspUnlockProcessExclusive
 *     PspWow64GetSharedInformation
 *     PsWow64GetProcessNtdllType
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     VslUpdateFreezeTimeBias
 */

void __fastcall PsThawMultiProcess(_QWORD *SiloContext, char a2, unsigned int a3)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 ULong64FromUser; // rax
  int ProcessNtdllType; // eax
  _QWORD *v11; // rbx
  __int64 v12; // rax
  int v13; // ebx

  CurrentThread = KeGetCurrentThread();
  if ( a2 )
  {
    v7 = 0LL;
    PspLockProcessExclusive((__int64)SiloContext, (__int64)CurrentThread);
    if ( SiloContext[198] )
    {
      LOBYTE(v8) = 1;
      v7 = KiQueryUnbiasedInterruptTime(v8) - SiloContext[198];
      SiloContext[198] = 0LL;
      SiloContext[210] += v7;
    }
    PspUnlockProcessExclusive((__int64)SiloContext, (__int64)CurrentThread);
    if ( (SiloContext[46] & 1) != 0 )
    {
      VslUpdateFreezeTimeBias((__int64)SiloContext, v7);
    }
    else if ( (*((_DWORD *)SiloContext + 125) & 0x40000008) == 0 )
    {
      ULong64FromUser = RtlReadULong64FromUser(qword_140FC25C0);
      RtlWriteULong64ToUser((_QWORD *)qword_140FC25C0, ULong64FromUser + v7);
      ProcessNtdllType = PsWow64GetProcessNtdllType((__int64)SiloContext);
      if ( ProcessNtdllType )
      {
        v11 = (_QWORD *)*((_QWORD *)PspWow64GetSharedInformation(ProcessNtdllType) + 8);
        v12 = RtlReadULong64FromUser((__int64)v11);
        RtlWriteULong64ToUser(v11, v7 + v12);
      }
    }
    PspResumeProcessVirtualTimers((__int64)SiloContext);
  }
  v13 = KeThawMultiProcess((__int64)SiloContext, a2, a3);
  if ( v13 == a3 && (*((_DWORD *)SiloContext + 383) & 0x80000) != 0 )
  {
    EtwTiLogSuspendResumeProcess(0, (__int64)CurrentThread, (__int64)SiloContext, 3);
  }
  if ( a2 )
  {
    if ( (unsigned __int8)Win32kAsyncProcessFreezeThawSupportIsActive() && (*((_DWORD *)SiloContext + 125) & 8) == 0 )
    {
      PspPostFreezeOperationWorkEnqueue((char *)SiloContext);
    }
    if ( (BYTE8(PerfGlobalGroupMask) & 2) != 0 )
    {
      if ( v13 )
      {
        EtwTraceFreezeThawProcess((__int64)SiloContext, 0);
      }
    }
  }
}
