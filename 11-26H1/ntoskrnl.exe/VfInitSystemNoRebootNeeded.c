/*
 * XREFs of VfInitSystemNoRebootNeeded
 * Callers:
 *     VfAddVerifierEntry
 *     VfSetVerifierInformation
 *     ViInitSystemPhase0
 * Callees:
 *     ExDisableAllLookasideLists
 *     ExSetPoolFlags
 *     IoVerifierInit
 *     MmLockPagableDataSection
 *     PsSetCreateProcessNotifyRoutine
 *     VfFaultsInitPhase0
 *     VfInitVerifierComponents
 *     VfPendingInitPhase1
 *     VfPoolInitPhase1
 *     VfSettingsMiscellaneousChecksInitPhase1
 */

void __fastcall VfInitSystemNoRebootNeeded(__int64 a1, int a2)
{
  int v3; // edi
  int v4; // eax

  if ( !ViFullyInitialized )
  {
    v3 = KernelVerifier;
    if ( !a2 )
    {
      VfInitializedWithoutReboot = 1;
      ViCodeSectionHandle = MmLockPagableDataSection(VfInitVerifierComponents);
      ViDataSectionHandle = MmLockPagableDataSection(&ViLoadedDriversCount);
      MmLockPagableDataSection((PVOID)&ViShortTime);
    }
    if ( v3 || !a2 )
    {
      ExDisableAllLookasideLists();
    }
    VerifierModifyableOptions = 0x1FFF;
    v4 = MmVerifyDriverLevel;
    if ( MmVerifyDriverLevel == -1 )
    {
      v4 = 2491;
    }
    MmVerifierData = v4;
    if ( v3 == 1 )
    {
      MmVerifyDriverLevel &= ~0x20u;
      MmVerifierData = v4 & 0xFFFFFFDF;
      ExSetPoolFlags(8uLL);
    }
    *((_QWORD *)&ViVerifierDriverAddedThunkListHead + 1) = &ViVerifierDriverAddedThunkListHead;
    *(_QWORD *)&ViVerifierDriverAddedThunkListHead = &ViVerifierDriverAddedThunkListHead;
    *((_QWORD *)&ViVerifierDriverAddedSpecialThunkListHead + 1) = &ViVerifierDriverAddedSpecialThunkListHead;
    *(_QWORD *)&ViVerifierDriverAddedSpecialThunkListHead = &ViVerifierDriverAddedSpecialThunkListHead;
    if ( !a2 )
    {
      VfInitVerifierComponents(MmVerifierData, (unsigned int)ViVerifyAllDrivers, (unsigned int)KernelVerifier, 1);
      VfFaultsInitPhase0();
      VfPoolInitPhase1();
      VfSettingsMiscellaneousChecksInitPhase1();
      VfPendingInitPhase1();
      IoVerifierInit(MmVerifierData);
      PsSetCreateProcessNotifyRoutine((PCREATE_PROCESS_NOTIFY_ROUTINE)VfCreateProcessCallback, 0);
      ViFaultsProcessNotifyRoutineSet = 1;
    }
    ViFullyInitialized = 1;
  }
}
