/*
 * XREFs of BcdCloseObject
 * Callers:
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiBindEfiBootManager
 *     BiBindEfiEntryToBcdObject
 *     BiBuildIdentifierList
 *     BiCreateEfiEntry
 *     BiExportEfiBootManager
 *     BiGetDefaultBootEntryIdentifier
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopAdaptivePersistSystemInitatedRebootState
 *     PopAllocateHiberContext
 *     PopBcdClearPendingResume
 *     PopBcdEstablishResumeObject
 *     PopBcdGetApplicationPathFromResumeObject
 *     PopBcdRegenerateResumeObject
 *     PopBcdSetPendingResume
 *     SepSecureBootCorrectBcd
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiLogMessage
 *     BiReleaseBcdSyncMutant
 */

NTSTATUS BcdCloseObject(HANDLE BcdObjectHandle)
{
  char v2; // bl
  NTSTATUS v3; // eax

  v2 = (unsigned __int8)BcdObjectHandle & 1;
  v3 = BiAcquireBcdSyncMutant((unsigned __int8)BcdObjectHandle & 1);
  if ( v3 < 0 )
  {
    return BiLogMessage(
             4LL,
             (__int64)L"BcdCloseObject: Failed to acquire BCD sync mutant. Status: %x",
             (unsigned int)v3);
  }
  BiCloseKey(BcdObjectHandle);
  return BiReleaseBcdSyncMutant(v2);
}
