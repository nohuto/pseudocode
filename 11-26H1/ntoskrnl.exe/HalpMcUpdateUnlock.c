/*
 * XREFs of HalpMcUpdateUnlock
 * Callers:
 *     HalpLoadMicrocode
 *     HalpPowerStateCallback
 *     HalStartDynamicProcessor
 * Callees:
 *     MmUnlockPreChargedPagedPool
 */

__int64 HalpMcUpdateUnlock()
{
  if ( McMicrocodePatchRecord && McMicrocodePatchRecordCharged )
  {
    MmUnlockPreChargedPagedPool((unsigned __int64)McMicrocodePatchRecord, (unsigned int)McMicrocodePatchRecordSize);
  }
  return 0LL;
}
