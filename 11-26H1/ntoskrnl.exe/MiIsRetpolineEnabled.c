/*
 * XREFs of MiIsRetpolineEnabled
 * Callers:
 *     MiCaptureRetpolineImportInfo
 *     MiCaptureRetpolineRelocationTables
 *     MiMarkKernelImageRetpolineBits
 *     MiParseImageLoadConfig
 *     MiPerformFixups
 *     MiUnloadSystemImage
 *     MmMarkHiberPhase
 *     sub_140C95040
 * Callees:
 *     <none>
 */

bool MiIsRetpolineEnabled()
{
  return (KiSpeculationFeatures & 0x20000000000LL) != 0;
}
