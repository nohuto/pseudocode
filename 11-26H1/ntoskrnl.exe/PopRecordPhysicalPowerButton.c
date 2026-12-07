/*
 * XREFs of PopRecordPhysicalPowerButton
 * Callers:
 *     PopPowerButtonWorkCallback
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopGetCurrentPdcPhase
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopRecordPhysicalPowerButton(char a1)
{
  unsigned int v2; // r9d
  char CurrentPdcPhase; // al
  __int64 v4; // rdx
  __int64 v5; // r8

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  v2 = 1;
  if ( a1 )
  {
    PopBsdPhysicalPowerButtonInfo = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    ++unk_140E677D8;
    unk_140E677DC = SharedUserData.BootId;
    unk_140E677DE = PopBsdLastPowerWatchdogStage;
    unk_140E677DF = PopBsdPowerWatchdogArmed & 1 | unk_140E677DF & 0xFC | (2 * (PopBsdShutdownInProgress & 1));
    unk_140E677E0 = xmmword_140F0D460;
    CurrentPdcPhase = PopGetCurrentPdcPhase();
    qword_140F0D440 |= v4;
    dword_140F0D438 += v2;
    unk_140E67800 = CurrentPdcPhase;
    unk_140E67804 = PopBsdTransitionLatestCheckpointId;
    unk_140E67808 = PopBsdTransitionLatestCheckpointType;
    unk_140E6780C = PopBsdTransitionLatestCheckpointSeqNumber;
    qword_140F0D448 = v5;
  }
  else
  {
    unk_140E677F0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    ++unk_140E677F8;
    qword_140F0D440 &= ~(1LL << ((unsigned __int8)dword_140F0D438 + (unsigned __int8)dword_140F0D43C++));
    unk_140E677FC = SharedUserData.BootId;
    unk_140E677E0 = 0LL;
    qword_140F0D450 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( dword_140F0D438 < (unsigned int)dword_140F0D43C || dword_140F0D438 - dword_140F0D43C > v2 )
  {
    byte_140F0D488 = v2;
  }
  PopBsdHandleRequest(4);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
