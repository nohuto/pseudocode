/*
 * XREFs of ZwCompareSigningLevels
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCompareSigningLevels(SE_SIGNING_LEVEL FirstSigningLevel, SE_SIGNING_LEVEL SecondSigningLevel)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
