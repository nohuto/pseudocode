/*
 * XREFs of ?ShouldKSTInitializeHidSensor@@YA_NXZ
 * Callers:
 *     ActivateKSTInputProcessingHelper
 *     DeactivateKSTInputProcessingHelper
 *     UserKSTInitialize
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 */

bool __fastcall ShouldKSTInitializeHidSensor(__int64 a1, __int64 a2)
{
  return (unsigned int)IsCurrentProcessDwm(a1, a2) == 0;
}
