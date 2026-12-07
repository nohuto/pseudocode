/*
 * XREFs of KeDisableForceIdle
 * Callers:
 *     KiInitializeForceIdle
 * Callees:
 *     <none>
 */

void KeDisableForceIdle()
{
  KiForceIdleDisabled = 1;
}
