/*
 * XREFs of MincryptAlloc
 * Callers:
 *     SymCryptCallbackAlloc
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall MincryptAlloc(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, NumberOfBytes, 'rcIC');
}
