/*
 * XREFs of RtlGetEnabledExtendedFeatures
 * Callers:
 *     KiDispatchException
 *     KiEnableXSave
 *     KiGetTrapFrameApxStateLength
 *     KiInitializeContextThread
 *     KiInitializePrcbContext
 *     NtCreateUserProcess
 *     PspGetContext
 *     PspGetSetContextInternal
 *     PspInitializeThunkContext
 *     PspSetContext
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlUnwindEx
 *     sub_140C95040
 *     SymCryptInitEnvWindowsKernelmodeWin8_1nLater
 * Callees:
 *     RtlpArchContextFlagFromMachine
 *     RtlpRemoveArchDisallowedXStateFeatures
 */

ULONG64 __stdcall RtlGetEnabledExtendedFeatures(ULONG64 FeatureMask)
{
  int v1; // eax
  ULONG64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = FeatureMask & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures);
  v1 = RtlpArchContextFlagFromMachine(0x8664u);
  RtlpRemoveArchDisallowedXStateFeatures(v1, &v3);
  return v3;
}
