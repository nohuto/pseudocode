/*
 * XREFs of ExShareAddressSpaceWithDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExpShareAddressSpaceWithDevice
 */

__int64 __fastcall ExShareAddressSpaceWithDevice(struct _NAMED_PIPE_CREATE_PARAMETERS *a1, int *a2)
{
  return ExpShareAddressSpaceWithDevice(a1, 0, a2);
}
