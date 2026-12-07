/*
 * XREFs of ZwUnloadKey2
 * Callers:
 *     BiUnloadHiveByName
 *     DifZwUnloadKey2Wrapper
 *     PiDrvDbLoadHive
 *     PiDrvDbUnloadHive
 *     PipUnloadEarlyLaunchDrivers
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 *     VrpUnloadDifferencingHive
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUnloadKey2(POBJECT_ATTRIBUTES TargetKey, ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
