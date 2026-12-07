/*
 * XREFs of KeRegisterBugCheckReasonCallback
 * Callers:
 *     CarInit
 *     CmFcInitSystem1
 *     EtwpInitialize
 *     HalpEfiInitialization
 *     HalpMiscInitDiscard
 *     HvlPhase1Initialize
 *     HvlpInitializeHvCrashdump
 *     IopInitializeBugCheckDriverData
 *     IopInitializeTriageDumpData
 *     KiCompleteKernelInit
 *     PopBSDiagInitialize
 *     PopRecorderInit
 *     PopWatchdogInit
 *     PspCriticalProcessDeathInfoCollect
 *     PspIumInitialize
 *     SmGlobalsStart
 *     SmHpBufferProtectEx
 *     SmHpChunkUnprotect
 *     SmPrepareForFatalHeapCorruption
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiCheckForDuplicateBugCheckCallback
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRegisterBugcheckRecoveryCallback
 *     KxReleaseSpinLock
 */

BOOLEAN __stdcall KeRegisterBugCheckReasonCallback(
        PKBUGCHECK_REASON_CALLBACK_RECORD CallbackRecord,
        PKBUGCHECK_REASON_CALLBACK_ROUTINE CallbackRoutine,
        KBUGCHECK_CALLBACK_REASON Reason,
        PUCHAR Component)
{
  __int64 v5; // r15
  unsigned __int8 CurrentIrql; // bp
  BOOLEAN v9; // si
  __int64 v10; // rdx
  struct _LIST_ENTRY *v12; // rdi
  __int64 *v13; // r14
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v15; // rax

  v5 = Reason;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireSpinLockAtDpcLevel(&KeBugCheckCallbackLock);
  if ( CallbackRecord->State
    || ((_DWORD)v5 == 6 || (_DWORD)v5 == 4
      ? (v12 = (struct _LIST_ENTRY *)&KeBugCheckAddRemovePagesCallbackListHead, v13 = &qword_140F27D48)
      : (v12 = (struct _LIST_ENTRY *)&KeBugCheckReasonCallbackListHead, v13 = &qword_140F27D58),
        KiCheckForDuplicateBugCheckCallback(v12, CallbackRecord)) )
  {
    v9 = 0;
  }
  else
  {
    CallbackRecord->CallbackRoutine = CallbackRoutine;
    CallbackRecord->Reason = v5;
    v9 = 1;
    CallbackRecord->Checksum = (ULONG_PTR)CallbackRoutine + v5 + (_QWORD)Component;
    CallbackRecord->Component = Component;
    CallbackRecord->State = 1;
    KiRegisterBugcheckRecoveryCallback((__int64)CallbackRecord);
    if ( (_DWORD)v5 == 7 )
    {
      v15 = (struct _LIST_ENTRY *)*v13;
      if ( *(struct _LIST_ENTRY **)*v13 != v12 )
      {
LABEL_15:
        __fastfail(3u);
      }
      CallbackRecord->Entry.Flink = v12;
      CallbackRecord->Entry.Blink = v15;
      v15->Flink = &CallbackRecord->Entry;
      *v13 = (__int64)CallbackRecord;
    }
    else
    {
      Flink = v12->Flink;
      if ( v12->Flink->Blink != v12 )
      {
        goto LABEL_15;
      }
      CallbackRecord->Entry.Flink = Flink;
      CallbackRecord->Entry.Blink = v12;
      Flink->Blink = &CallbackRecord->Entry;
      v12->Flink = &CallbackRecord->Entry;
    }
  }
  KxReleaseSpinLock(&KeBugCheckCallbackLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  __writecr8(CurrentIrql);
  return v9;
}
