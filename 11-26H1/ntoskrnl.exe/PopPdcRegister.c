/*
 * XREFs of PopPdcRegister
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExQueueWorkItem
 *     PopAcquirePolicyLock
 *     PopIsPlatformAoAcCapableInitialized
 *     PopReleasePolicyLock
 *     SSHSupportIsPlatformAoAc
 */

__int64 __fastcall PopPdcRegister(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // esi
  char IsPlatformAoAc; // bl
  __int64 v6; // rcx

  if ( a2 )
  {
    v4 = 0;
    PopAcquirePolicyLock();
    PopModernStandbyTransitionInfo = 0LL;
    PoPdcCallbacks = *(_OWORD *)(a1 + 8);
    xmmword_140E67B60 = *(_OWORD *)(a1 + 24);
    xmmword_140E67B70 = *(_OWORD *)(a1 + 40);
    xmmword_140E67B80 = *(_OWORD *)(a1 + 56);
    xmmword_140E67B90 = *(_OWORD *)(a1 + 72);
    xmmword_140E67BA0 = *(_OWORD *)(a1 + 88);
    xmmword_140E67BB0 = *(_OWORD *)(a1 + 104);
    xmmword_140E67BC0 = *(_OWORD *)(a1 + 120);
    xmmword_140E67BD0 = *(_OWORD *)(a1 + 136);
    xmmword_140E67BE0 = *(_OWORD *)(a1 + 152);
    xmmword_140E67BF0 = *(_OWORD *)(a1 + 168);
    xmmword_140E67C00 = *(_OWORD *)(a1 + 184);
    xmmword_140E67C10 = *(_OWORD *)(a1 + 200);
    qword_140E67C20 = *(_QWORD *)(a1 + 216);
    *a2 = PdcPoResiliencyClient;
    a2[1] = PdcPoLowPower;
    a2[2] = PdcPoSetPowerAction;
    a2[3] = PdcPoReportButton;
    a2[4] = PdcPoReportLidState;
    a2[5] = PdcPoRecordButton;
    a2[6] = PdcPoVerifyActionPolicy;
    a2[7] = PdcPoVerifyPowerState;
    a2[8] = PdcPoBlockSessionSwitchEx;
    a2[9] = PopControlMonitor;
    a2[10] = PopNotifyCsStateExited;
    a2[11] = PdcPoCurrentPdcPhase;
    a2[12] = PdcPoPpmRegisterProfiles;
    a2[13] = PdcPoPpmApplyProfile;
    a2[14] = PdcPoPpmResetProfile;
    a2[15] = PdcPoNetworkResiliency;
    a2[16] = PpmQueryDripsResidency;
    a2[17] = PdcPoSleepStudyHelperSetPhaseActive;
    a2[18] = PdcPoLidReliabilityUpdateCallback;
    a2[19] = PopBSDiagSetTriageData;
    a2[20] = PopBSDiagSetTriageThread;
    a2[21] = KeQueryCurrentWaitInformationThread;
    if ( PopIsPlatformAoAcCapableInitialized() )
    {
      IsPlatformAoAc = SSHSupportIsPlatformAoAc();
      PopReleasePolicyLock();
      LOBYTE(v6) = IsPlatformAoAc;
      guard_dispatch_icall_no_overrides(v6);
    }
    else
    {
      PopReleasePolicyLock();
    }
    ExQueueWorkItem(&PopDelayedPdcRegistrationWorkItem, DelayedWorkQueue);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
