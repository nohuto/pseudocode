/*
 * XREFs of KeIsFredEnabled
 * Callers:
 *     ExpQuerySystemInformation
 *     VslStartSecureProcessor
 * Callees:
 *     <none>
 */

_BOOL8 KeIsFredEnabled()
{
  return KiFredEnabled != 0;
}
