/*
 * XREFs of KeInsertQueueApc
 * Callers:
 *     CmpPostNotify
 *     DbgkpLkmdLaunchSnapApc
 *     EtwpCovSampCaptureQueueApc
 *     EtwpQueueApc
 *     EtwpTraceThreadRundownWithStack
 *     ExpTimerDpcRoutine
 *     ExSwapinWorkerThreads
 *     IopCancelIrpsInThreadList
 *     IopCompleteRequest
 *     IopCopyCompleteReadIrp
 *     IopfCompleteRequest
 *     IoRaiseHardError
 *     IoRaiseInformationalHardError
 *     KeSpecialUserApcKernelRoutine
 *     MiQueueSyncModifiedWriterApc
 *     MiStoreAttemptContractPageFile
 *     MiStoreModifiedWriteDereference
 *     MiTrimUnusedPageFileRegionsWorker
 *     NtQueueApcThreadEx2
 *     PerfLogImageUnload
 *     PspCriticalProcessDeathInfoCollectScheduleApc
 *     PspEnableProcessOptionalXStateFeatures
 *     PspGetContextThreadInternal
 *     PspRecheckThreadOptionalXStateFeatures
 *     PspRecheckThreadPasidMsrState
 *     PspSetContextThreadInternal
 *     PsUpdateSvmProcessPasidAllThreads
 *     UcOnUnexpectedCodePath
 * Callees:
 *     EtwTiLogInsertQueueUserApc
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueApc
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThreadForApc
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall KeInsertQueueApc(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  bool v6; // r10
  char v7; // cl
  __int64 v8; // rdi
  char v9; // r8
  struct _KTHREAD *CurrentThread; // rdx
  __int64 v11; // r13
  bool v12; // zf
  char v13; // r15
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r14
  unsigned int v16; // esi
  __int64 v17; // rsi
  __int64 v18; // rdi
  unsigned __int8 v19; // bl
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // [rsp+40h] [rbp-48h]
  __int64 v24; // [rsp+48h] [rbp-40h]
  bool v25; // [rsp+90h] [rbp+8h]

  v6 = 0;
  if ( EtwThreatIntProvRegHandle )
  {
    if ( (v21 = *(_QWORD *)(EtwThreatIntProvRegHandle + 32), *(_DWORD *)(v21 + 96))
      && (*(_DWORD *)(v21 + 112) & 0x3000LL) != 0
      && (*(_QWORD *)(v21 + 120) & 0x3000LL) == *(_QWORD *)(v21 + 120)
      || *(_WORD *)(EtwThreatIntProvRegHandle + 102)
      && (v22 = *(_QWORD *)(EtwThreatIntProvRegHandle + 40), *(_DWORD *)(v22 + 96))
      && (*(_DWORD *)(v22 + 112) & 0x3000LL) != 0
      && (*(_QWORD *)(v22 + 120) & 0x3000LL) == *(_QWORD *)(v22 + 120) )
    {
      v6 = 1;
    }
  }
  v7 = *(_BYTE *)(a1 + 81);
  v23 = *(_QWORD *)(a1 + 56);
  v24 = *(_QWORD *)(a1 + 48);
  v25 = v7 != 0;
  if ( *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *))(a1 + 32) != KeSpecialUserApcKernelRoutine
    || v7 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    v9 = 0;
    CurrentThread = KeGetCurrentThread();
    v11 = v8;
    if ( v7 )
    {
      v12 = CurrentThread->Process == *(_KPROCESS **)(v8 + 544);
      goto LABEL_6;
    }
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 8);
    v9 = 1;
    CurrentThread = KeGetCurrentThread();
    v11 = v8;
  }
  v12 = CurrentThread->ApcState.Process == *(_KPROCESS **)(v8 + 544);
LABEL_6:
  if ( v6 && !v12 && (v7 || v9) )
  {
    v13 = 1;
    ObfReferenceObjectWithTag((PVOID)v8, 'QIeK');
  }
  else
  {
    v13 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(CurrentThread) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)CurrentThread);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v16 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 64), 0LL) )
  {
    do
    {
      if ( (++v16 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v16);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v8 + 64) );
  }
  if ( (*(_DWORD *)(v11 + 116) & 0x4000) == 0 || *(_BYTE *)(a1 + 82) )
  {
    v18 = a3;
    v19 = 0;
    v17 = a2;
  }
  else
  {
    v17 = a2;
    v18 = a3;
    *(_QWORD *)(a1 + 64) = a2;
    *(_QWORD *)(a1 + 72) = a3;
    *(_BYTE *)(a1 + 82) = 1;
    KiInsertQueueApc(a1);
    KiSignalThreadForApc(CurrentPrcb, a1, CurrentIrql, 0);
    v19 = 1;
  }
  *(_QWORD *)(v11 + 64) = 0LL;
  KiExitDispatcher(CurrentPrcb, 0LL, 1, a4, CurrentIrql);
  if ( v13 )
  {
    if ( v19 )
    {
      EtwTiLogInsertQueueUserApc(KeGetCurrentThread()->PreviousMode, v11, v24, v23, v17, v18, v25);
    }
    ObfDereferenceObjectWithTag((PVOID)v11, 'QIeK');
  }
  return v19;
}
