/*
 * XREFs of AuthzBasepAllocateSecurityAttributeValue
 * Callers:
 *     AuthzBasepAddSecurityAttributeValues
 *     AuthzBasepDuplicateSecurityAttributes
 * Callees:
 *     ExAllocatePool2
 */

_OWORD *__fastcall AuthzBasepAllocateSecurityAttributeValue(unsigned int a1)
{
  __int64 v1; // rdx
  POOL_FLAGS v2; // rcx
  _OWORD *result; // rax

  v1 = a1;
  v2 = POOL_FLAG_PAGED;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v2 = POOL_FLAG_NON_PAGED;
  }
  result = ExAllocatePool2(v2, v1 + 64, 'tAeS');
  if ( result )
  {
    *result = 0LL;
    result[1] = 0LL;
    result[2] = 0LL;
    result[3] = 0LL;
  }
  return result;
}
