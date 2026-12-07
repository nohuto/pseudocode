/*
 * XREFs of NtSetThreadExecutionState
 * Callers:
 *     DifNtSetThreadExecutionStateWrapper
 * Callees:
 *     _tlgDefineProvider_annotation__TlgMiTraceHandleProv
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PoEnergyContextUpdateComponentPower
 *     PopAcquirePolicyLock
 *     PopAdaptiveGetBootIsSystemInitiated
 *     PopApplyLegacyPowerRequestFlags
 *     PopDiagTraceSetThreadExecutionState
 *     PopGetCurrentPdcPhase
 *     PopGetLegacyPowerRequestFlags
 *     PopNotifyConsoleUserPresent
 *     PopPowerRequestCreateCommon
 *     PopReleasePolicyLock
 *     PsGetSessionIdEx
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SessionIsInteractive
 *     SSHSupportIsPlatformAoAc
 */

NTSTATUS NtSetThreadExecutionState(EXECUTION_STATE NewFlags, EXECUTION_STATE *PreviousFlags)
{
  char PreviousMode; // si
  NTSTATUS v5; // ebx
  struct _KTHREAD *CurrentThread; // r13
  int ULongFromUser; // eax
  struct _LIST_ENTRY *Blink; // rbx
  _QWORD *v9; // rsi
  char LegacyPowerRequestFlags; // si
  EXECUTION_STATE v11; // ebx
  int v12; // esi
  unsigned int SessionId; // eax
  struct _LIST_ENTRY *v15; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+80h] [rbp+18h] BYREF
  PVOID P; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0;
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode )
  {
    return STATUS_NOT_SUPPORTED;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (NewFlags & 0x7FFFFFBC) != 0 || (NewFlags & 0x40) != 0 && (NewFlags & 0x80000000) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ULongFromUser = RtlReadULongFromUser(PreviousFlags);
  RtlWriteULongToUser(PreviousFlags, ULongFromUser);
  Blink = CurrentThread[1].ApcState.ApcListHead[1].Blink;
  v15 = Blink;
  if ( Blink || (NewFlags & 0x80000000) == 0 )
  {
LABEL_14:
    LegacyPowerRequestFlags = PopGetLegacyPowerRequestFlags(Blink, NewFlags, &v16);
    RtlWriteULongToUser(PreviousFlags, v16);
    if ( (NewFlags & 0x80000000) != 0 )
    {
      PopApplyLegacyPowerRequestFlags(Blink, NewFlags, LegacyPowerRequestFlags);
      return 0;
    }
    v11 = NewFlags;
    if ( (int)PopGetCurrentPdcPhase() >= 2 )
    {
      v12 = 1;
      v11 = NewFlags & 0xFFFFFFFC;
LABEL_27:
      PopDiagTraceSetThreadExecutionState((__int64)CurrentThread, NewFlags, v11, v12);
      if ( (v11 & 1) != 0 )
      {
        PopAcquirePolicyLock();
        tlgDefineProvider_annotation__TlgMiTraceHandleProv();
        PopReleasePolicyLock();
      }
      if ( (v11 & 2) != 0 )
      {
        PoEnergyContextUpdateComponentPower(&KeGetCurrentThread()->ApcState.Process->Header.Lock, 12, 3LL);
        SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
        if ( SessionIsInteractive(SessionId) )
        {
          PopNotifyConsoleUserPresent(1, 8u);
        }
      }
      return 0;
    }
    v12 = 0;
    if ( (NewFlags & 2) == 0 )
    {
      goto LABEL_27;
    }
    PopAcquirePolicyLock();
    if ( !SSHSupportIsPlatformAoAc() || PopLidOpened || PopConsoleExternalDisplayConnected )
    {
      if ( !PopAdaptiveGetBootIsSystemInitiated() )
      {
LABEL_26:
        PopReleasePolicyLock();
        goto LABEL_27;
      }
      v12 = 3;
    }
    else
    {
      v12 = 2;
    }
    v11 = NewFlags & 0xFFFFFFFD;
    goto LABEL_26;
  }
  v5 = PoCaptureReasonContext(0LL, PreviousMode, 0LL, 1, 0LL, (__int64 *)&P);
  if ( v5 < 0 )
  {
    return v5;
  }
  v9 = P;
  v5 = PopPowerRequestCreateCommon(P, 0, &v15);
  if ( v5 >= 0 )
  {
    Blink = v15;
    CurrentThread[1].ApcState.ApcListHead[1].Blink = v15;
    goto LABEL_14;
  }
  if ( v9 )
  {
    PoDestroyReasonContext(v9);
  }
  return v5;
}
