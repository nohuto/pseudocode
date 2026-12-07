/*
 * XREFs of MIDL_user_allocate
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

void *__stdcall MIDL_user_allocate(size_t size)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, size, 'cprk');
}
