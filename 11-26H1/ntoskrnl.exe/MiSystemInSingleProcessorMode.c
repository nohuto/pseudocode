/*
 * XREFs of MiSystemInSingleProcessorMode
 * Callers:
 *     MiAddRangeToCrashDump
 *     MmRemoveSystemCacheFromDump
 * Callees:
 *     MiMirrorInSingleProcessorMode
 */

_BOOL8 MiSystemInSingleProcessorMode()
{
  return (MiFlags & 0x30) == 0 || (KiBugCheckActive & 3) != 0 || MiMirrorInSingleProcessorMode();
}
