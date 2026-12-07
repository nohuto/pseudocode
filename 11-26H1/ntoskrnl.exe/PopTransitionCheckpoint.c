/*
 * XREFs of PopTransitionCheckpoint
 * Callers:
 *     PopGracefulShutdown
 *     PopPowerInformationInternal
 *     PopSwitchUpdateUserShutdownScenarioState
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAllocatePool2
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PsGetCurrentServerSilo
 *     PsIsHostSilo
 */

BOOLEAN __fastcall PopTransitionCheckpoint(int a1, int a2)
{
  _EJOB *CurrentServerSilo; // rax
  BOOLEAN result; // al
  _QWORD *Pool2; // rax
  _QWORD *v7; // rdx
  _QWORD *v8; // rax

  CurrentServerSilo = PsGetCurrentServerSilo();
  result = PsIsHostSilo(CurrentServerSilo);
  if ( result )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopTransitionCheckpointLock);
    if ( PopTransitionCheckpoints != &PopTransitionCheckpoints || a1 == 1 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'PCKP');
      v7 = Pool2;
      if ( Pool2 )
      {
        *((_DWORD *)Pool2 + 4) = PopTransitionCheckpointsSequenceNumber;
        *((_DWORD *)Pool2 + 5) = a1;
        *((_DWORD *)Pool2 + 6) = a2;
        Pool2[4] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v8 = (_QWORD *)qword_140F144E8;
        if ( *(PVOID **)qword_140F144E8 != &PopTransitionCheckpoints )
        {
          __fastfail(3u);
        }
        *v7 = &PopTransitionCheckpoints;
        v7[1] = v8;
        *v8 = v7;
        qword_140F144E8 = (__int64)v7;
      }
      PopBsdTransitionLatestCheckpointSeqNumber = PopTransitionCheckpointsSequenceNumber++;
      PopBsdTransitionLatestCheckpointId = a1;
      PopBsdTransitionLatestCheckpointType = a2;
    }
    return (unsigned __int8)PopReleaseRwLock((signed __int64 *)&PopTransitionCheckpointLock);
  }
  return result;
}
