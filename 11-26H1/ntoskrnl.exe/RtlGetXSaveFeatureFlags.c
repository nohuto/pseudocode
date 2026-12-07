/*
 * XREFs of RtlGetXSaveFeatureFlags
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     <none>
 */

__int64 RtlGetXSaveFeatureFlags()
{
  unsigned int v0; // r8d

  v0 = 0;
  if ( SharedUserData.XState.EnabledFeatures )
  {
    v0 = (8 * (SharedUserData.XState.ControlFlags & 1)) | 0x10;
    if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
    {
      v0 = 8 * (SharedUserData.XState.ControlFlags & 1);
    }
    if ( (SharedUserData.XState.ControlFlags & 4) != 0 )
    {
      v0 |= 0x40u;
    }
  }
  return v0;
}
