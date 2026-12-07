/*
 * XREFs of MmEnumerateSystemImages
 * Callers:
 *     EtwpCoverageSamplerStart
 *     EtwpSysModuleRunDown
 *     IopInitializeBootLogging
 *     MmLockRegistryRecoverySections
 *     Phase1Initialization
 *     PipKsrDeferredHardwareInit
 *     PopIdleWakeGenerateInterruptDescriptionString
 * Callees:
 *     MiEnumerateSystemImages
 */

__int64 __fastcall MmEnumerateSystemImages(__int64 a1, __int64 a2)
{
  return MiEnumerateSystemImages(a1, a2, 0);
}
