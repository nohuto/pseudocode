/*
 * XREFs of KeForceEnableNx
 * Callers:
 *     HalpInterruptDetermineProcessorStartupFlags
 * Callees:
 *     <none>
 */

char KeForceEnableNx()
{
  return KiNxForceEnable;
}
