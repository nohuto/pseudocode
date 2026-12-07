/*
 * XREFs of ZwSetUuidSeed
 * Callers:
 *     DifZwSetUuidSeedWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetUuidSeed(PCHAR Seed)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
