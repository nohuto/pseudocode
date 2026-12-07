/*
 * XREFs of PipInitializeCoreDriversAndElam
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     KeCheckedKernelInitialize
 *     KeInitAmd64SpecificState
 *     memset_0
 *     PipInitComputerIds
 *     PipInitializeCoreDriversByGroup
 *     PipInitializeDriverDependentDLLs
 *     PipInitializeEarlyLaunchDrivers
 *     PnpNotifyEarlyLaunchStatusUpdate
 *     VslConnectSwInterrupt
 *     VslRegisterBootDrivers
 */

void __fastcall PipInitializeCoreDriversAndElam(UNICODE_STRING *a1)
{
  __int64 v2; // rdx

  PipInitializeDriverDependentDLLs(0, (__int64)a1);
  PipInitializeCoreDriversByGroup(0, (__int64)a1);
  PspPicoRegistrationDisabled = 1;
  qword_140E08610 = (__int64)off_140E00638;
  qword_140E08618 = 8LL;
  KeInitAmd64SpecificState();
  if ( KeHotpatchTestMode )
  {
    KeCheckedKernelInitialize();
  }
  PspPicoProviderRanges = 0LL;
  memset_0(&PsKernelRangeList, 0, 0x130uLL);
  *(_OWORD *)&PspKernelRanges = 0LL;
  VslRegisterBootDrivers();
  VslConnectSwInterrupt(0LL, 0LL);
  PipInitComputerIds((__int64)a1);
  PipInitializeEarlyLaunchDrivers(a1, v2);
  PnpBootDriverCallbackRegistrationClosed = 1;
  PnpNotifyEarlyLaunchStatusUpdate(0);
  PipInitializeDriverDependentDLLs(1, (__int64)a1);
  PipInitializeCoreDriversByGroup(1, (__int64)a1);
  PipInitializeCoreDriversByGroup(2, (__int64)a1);
  PnpCoreDriverGroupLoadPhase = 3;
}
