/*
 * XREFs of KiDeferredBugcheckRecoveryWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExRebootSystemForRecovery
 *     HalReturnToFirmware
 *     IoSaveBugCheckRecoveryStatus
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     KeRevertToUserGroupAffinityThread
 *     KeSetEvent
 *     KeSetSystemGroupAffinityThread
 *     KiBugCheckRecoveryCleanupFromCrashDump
 *     KiBugCheckRecoveryPrepareForCrashDump
 *     KiBugCheckWriteCrashDump
 *     KiInvokeBugCheckEntryCallbacks
 *     KiRecordRecoveryFailure
 *     KiSaveBugcheckRecoveryProgress
 *     KiSetBugCheckRecoveryProgressFlag
 */

__int64 KiDeferredBugcheckRecoveryWorker()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  SIZE_T v2; // r9
  unsigned int v3; // ecx
  char v4; // bl
  char v6; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int8 v7[7]; // [rsp+21h] [rbp-2Fh] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-28h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+38h] [rbp-18h] BYREF

  Affinity = 0LL;
  PreviousAffinity = 0LL;
  if ( (int)KiSaveBugcheckRecoveryProgress(199) >= 0 )
  {
    if ( (KiBugcheckRecoveryDumpPolicy & 0x10) == 0 && (int)IoWriteCapturedPristineTriageDumpToDedicatedDumpFile() >= 0 )
    {
      KiSetBugCheckRecoveryProgressFlag(0x2000);
    }
    v3 = *(_DWORD *)KiGlobalState;
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v3 >> 6);
    Affinity.Mask = 1LL << v3;
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    if ( !KeGetPcr()->Prcb.Number )
    {
      KiBugcheckRecoveryOwner = KeGetPcr()->Prcb.Number;
      KiRecoveryInProgress = 1;
      KiInvokeBugCheckEntryCallbacks(0x400u, (__int64)&KiBugcheckRecoveryInformation, 0x4Cu);
      *(_DWORD *)&Affinity.Group = 0;
      HIDWORD(Affinity.Mask) = (unsigned __int8)byte_140F15C84;
      LODWORD(Affinity.Mask) = 2;
      IoSaveBugCheckRecoveryStatus((int *)&Affinity);
      if ( (int)KiSaveBugcheckRecoveryProgress(196) >= 0 )
      {
        if ( !byte_140F15C84 )
        {
          KiRecordRecoveryFailure(3u, v0, v1, v2);
          goto LABEL_14;
        }
        v6 = 0;
        v7[0] = 0;
        v4 = KiBugCheckRecoveryPrepareForCrashDump(v7, (bool *)&v6);
        KiInvokeBugCheckEntryCallbacks(9u, 0LL, 0);
        if ( v4 )
        {
          KiBugCheckWriteCrashDump((__int64)&KiCrashDumpContext);
          KiBugCheckRecoveryCleanupFromCrashDump(v7[0], v6);
        }
        if ( !KiRecoveryCheckpointsFailure && (int)KiSaveBugcheckRecoveryProgress(4) >= 0 )
        {
          ExRebootSystemForRecovery();
LABEL_14:
          KiRecoveryInProgress = 0;
          goto LABEL_16;
        }
      }
    }
  }
  KiRecordRecoveryFailure(5u, v0, v1, v2);
LABEL_16:
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  if ( (byte_140F15C97 & 2) != 0 )
  {
    KeSetEvent(&KiBugcheckBlockingEvent, 0, 0);
  }
  else if ( (byte_140F15C97 & 4) != 0 )
  {
    KiSaveBugcheckRecoveryProgress(198);
    guard_dispatch_icall_no_overrides(0LL);
    HalReturnToFirmware(3);
  }
  return KiSaveBugcheckRecoveryProgress(197);
}
