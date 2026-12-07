/*
 * XREFs of PopSwitchUpdateUserShutdownScenarioState
 * Callers:
 *     PoUserShutdownCancelled
 *     PoUserShutdownInitiated
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopAcquirePolicyLock
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 *     PopTransitionCheckpoint
 *     PpmBeginHighPerfRequest
 *     PpmEndHighPerfRequest
 *     SleepstudyHelperBlockerActiveDereference
 *     SleepstudyHelperBlockerActiveReference
 */

__int64 __fastcall PopSwitchUpdateUserShutdownScenarioState(int a1)
{
  int v2; // edi
  char v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx

  PopAcquirePolicyLock();
  if ( PopUserShutdownScenarioTargetState != a1 )
  {
    PopUserShutdownScenarioTargetState = a1;
    PopUserShutdownScenarioUserInitiated = 1;
    if ( (PopUserShutdownScenarioCurrentState & 0xFFFFFFFD) != 0 && PopUserShutdownScenarioCurrentState != a1 )
    {
      do
      {
        v2 = a1;
        v3 = PopUserShutdownScenarioUserInitiated;
        PopUserShutdownScenarioCurrentState = v2 - 1;
        PopReleasePolicyLock();
        if ( v2 == 1 )
        {
          PopQueueWorkItem((__int64)&PopClearUserShutdownMarkerWorkItem, DelayedWorkQueue);
          PopBsdShutdownInProgress = 0;
          if ( (_QWORD)xmmword_140E67B60 )
          {
            LOBYTE(v6) = v3;
            guard_dispatch_icall_no_overrides(v6);
          }
          if ( PopUserShutdownTaskClient )
          {
            PdcTaskClientRequest(PopUserShutdownTaskClient, 0LL);
            if ( PopUserShutdownWinlogonBlockerHandle )
            {
              SleepstudyHelperBlockerActiveDereference(PopUserShutdownWinlogonBlockerHandle);
            }
          }
          PpmEndHighPerfRequest(3);
        }
        else if ( v2 == 3 )
        {
          PopTransitionCheckpoint(7, 0);
          PopQueueWorkItem((__int64)&PopSetUserShutdownMarkerWorkItem, DelayedWorkQueue);
          PopBsdShutdownInProgress = 1;
          if ( *((_QWORD *)&PoPdcCallbacks + 1) )
          {
            guard_dispatch_icall_no_overrides(v5);
          }
          if ( PopUserShutdownTaskClient )
          {
            LOBYTE(v4) = 1;
            PdcTaskClientRequest(PopUserShutdownTaskClient, v4);
            if ( PopUserShutdownWinlogonBlockerHandle )
            {
              SleepstudyHelperBlockerActiveReference(PopUserShutdownWinlogonBlockerHandle);
            }
          }
          PpmBeginHighPerfRequest();
        }
        PopAcquirePolicyLock();
        a1 = PopUserShutdownScenarioTargetState;
        PopUserShutdownScenarioCurrentState = v2;
      }
      while ( v2 != PopUserShutdownScenarioTargetState );
    }
  }
  return PopReleasePolicyLock();
}
