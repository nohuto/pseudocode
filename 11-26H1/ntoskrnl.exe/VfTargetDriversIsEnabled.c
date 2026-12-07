/*
 * XREFs of VfTargetDriversIsEnabled
 * Callers:
 *     IoAllocateIrpEx
 *     IovCheckAddressForIrp
 *     PipDmgIsDmaVerifierEnabled
 *     VfCheckUserHandle
 *     VfPendingShouldForce
 *     ViWdBeforeCallDriver
 * Callees:
 *     VfTargetDriversGetVerifierData
 */

__int64 __fastcall VfTargetDriversIsEnabled(unsigned __int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( !VfSafeMode && ViTargetInitialized )
  {
    return VfTargetDriversGetVerifierData(a1) != 0;
  }
  return v1;
}
