/*
 * XREFs of AccelpAlloc
 * Callers:
 *     AccelpGetCopyBuffer
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall AccelpAlloc(__int64 a1, SIZE_T a2)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, a2, 'eccA');
}
