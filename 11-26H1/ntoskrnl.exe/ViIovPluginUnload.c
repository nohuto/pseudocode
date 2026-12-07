/*
 * XREFs of ViIovPluginUnload
 * Callers:
 *     <none>
 * Callees:
 *     ExWaitForRundownProtectionRelease
 *     IopUpdateFunctionPointers
 *     IovCleanupAiDb
 *     IovFreeIrpStackTracker
 *     IovFreeIrpTracker
 *     IovUtilUninitialize
 *     VfIrpDatabaseUninitialize
 *     VfMajorInit
 */

void ViIovPluginUnload()
{
  _InterlockedAnd64(&ExpPoolFlags, 0xFFFFFFFFFFFFFFEFuLL);
  IopUpdateFunctionPointers(1, 0, 0);
  _InterlockedExchange(&IovpDisabledWithoutReboot, 1);
  IovUtilUninitialize();
  VfMajorInit();
  ExWaitForRundownProtectionRelease(&IovRundown);
  _InterlockedExchange64((volatile __int64 *)&IovRundown, 1LL);
  IovFreeIrpStackTracker();
  IovFreeIrpTracker();
  IovCleanupAiDb();
  if ( !ViPacketCount )
  {
    VfIrpDatabaseUninitialize();
  }
}
