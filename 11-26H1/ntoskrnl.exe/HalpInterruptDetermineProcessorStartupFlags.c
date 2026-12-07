/*
 * XREFs of HalpInterruptDetermineProcessorStartupFlags
 * Callers:
 *     HalpInterruptSetProcessorStartContext
 * Callees:
 *     KeForceEnableNx
 */

__int64 HalpInterruptDetermineProcessorStartupFlags()
{
  char v0; // al
  unsigned int v1; // edx
  unsigned int v2; // ecx

  v0 = KeForceEnableNx();
  v1 = v0 != 0;
  if ( HalpInterruptProcessorHidden )
  {
    v1 = (v0 != 0) + 4;
  }
  v2 = v1 | 0x20;
  if ( (SharedUserData.XState.EnabledFeatures & 0x80000) == 0 )
  {
    return v1;
  }
  return v2;
}
