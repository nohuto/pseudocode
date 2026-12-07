/*
 * XREFs of NtSetTimerResolution
 * Callers:
 *     DifNtSetTimerResolutionWrapper
 * Callees:
 *     ExAcquireTimeRefreshLockExclusive
 *     ExFreePoolWithTag
 *     ExpInsertTimerResolutionEntry
 *     ExpUpdateTimerResolution
 *     ExReleaseTimeRefreshLockExclusive
 *     PoDiagCaptureUsermodeStack
 *     PoTraceSystemTimerResolution
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtSetTimerResolution(ULONG DesiredTime, BOOLEAN SetResolution, PULONG ActualTime)
{
  void *v6; // r15
  _KPROCESS *Process; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  int updated; // r14d
  NTSTATUS v11; // esi
  ULONG *v12; // rdi
  int ULongFromUser; // eax
  signed __int32 DirectoryTableBase_high; // edi
  int v16; // eax
  char v17; // di
  void *AutoBoostState2; // rax
  bool v19; // zf
  char PreviousMode; // [rsp+20h] [rbp-38h]
  char v21; // [rsp+78h] [rbp+20h]

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v6 = 0LL;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(ActualTime);
    RtlWriteULongToUser(ActualTime, ULongFromUser);
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v21 = 0;
  ExAcquireTimeRefreshLockExclusive();
  _m_prefetchw((char *)&Process[1].DirectoryTableBase + 4);
  if ( SetResolution )
  {
    v11 = 0;
    DirectoryTableBase_high = HIDWORD(Process[1].DirectoryTableBase);
    do
    {
      v16 = _InterlockedCompareExchange(
              (volatile signed __int32 *)&Process[1].DirectoryTableBase + 1,
              DirectoryTableBase_high | 0x80001000,
              DirectoryTableBase_high);
      v19 = DirectoryTableBase_high == v16;
      DirectoryTableBase_high = v16;
    }
    while ( !v19 );
    if ( v16 >= 0 )
    {
      ExpInsertTimerResolutionEntry((__int64)Process);
    }
    if ( (DirectoryTableBase_high & 0x1000) != 0 )
    {
      v17 = DesiredTime <= Process[3].Spare5;
    }
    else
    {
      v17 = 1;
      ++ExpTimerResolutionCount;
    }
    if ( !Process[3].AutoBoostState2 || DesiredTime < *(&Process[3].AutoBoostState.TreeCount + 1) )
    {
      v21 = 1;
    }
    Process[3].Spare5 = DesiredTime;
    PoTraceSystemTimerResolution(0, (__int64)Process);
    if ( (Process[3].ActiveGroupsMask.Masks[1] & 0x400000000000000LL) == 0 )
    {
      updated = ExpUpdateTimerResolution(v17, DesiredTime, 0LL);
      goto LABEL_8;
    }
  }
  else
  {
    v8 = HIDWORD(Process[1].DirectoryTableBase);
    do
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange(
             (volatile signed __int32 *)&Process[1].DirectoryTableBase + 1,
             v8 & 0xFFFFEFFF,
             v8);
    }
    while ( v9 != v8 );
    if ( (v8 & 0x1000) != 0 )
    {
      --ExpTimerResolutionCount;
      Process[3].Spare5 = 0;
      PoTraceSystemTimerResolution(0, (__int64)Process);
      updated = ExpUpdateTimerResolution(0, 0, 0LL);
      v11 = 0;
      goto LABEL_8;
    }
    v11 = STATUS_TIMER_RESOLUTION_NOT_SET;
  }
  updated = KePseudoHrTimeIncrement;
LABEL_8:
  ExReleaseTimeRefreshLockExclusive();
  if ( !v21 )
  {
    v12 = 0LL;
    goto LABEL_10;
  }
  v12 = PoDiagCaptureUsermodeStack();
  if ( v12 )
  {
    ExAcquireTimeRefreshLockExclusive();
    AutoBoostState2 = Process[3].AutoBoostState2;
    v19 = AutoBoostState2 == 0LL;
    if ( AutoBoostState2 )
    {
      if ( DesiredTime >= *(&Process[3].AutoBoostState.TreeCount + 1) )
      {
LABEL_33:
        ExReleaseTimeRefreshLockExclusive();
        goto LABEL_10;
      }
      v19 = AutoBoostState2 == 0LL;
    }
    if ( !v19 )
    {
      v6 = Process[3].AutoBoostState2;
    }
    *(&Process[3].AutoBoostState.TreeCount + 1) = DesiredTime;
    Process[3].AutoBoostState2 = v12;
    v12 = 0LL;
    goto LABEL_33;
  }
LABEL_10:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'PEVT');
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'PEVT');
  }
  if ( PreviousMode )
  {
    RtlWriteULongToUser(ActualTime, updated);
  }
  else
  {
    *ActualTime = updated;
  }
  return v11;
}
