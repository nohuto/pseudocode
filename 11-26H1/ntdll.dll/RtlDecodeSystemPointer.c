/*
 * XREFs of RtlDecodeSystemPointer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID RtlDecodeSystemPointer(PVOID Ptr)
{
  return (PVOID)(__ROR8__(Ptr, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie);
}
