/*
 * XREFs of CmpBounceContextCopyDataToCallerBuffer
 * Callers:
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryValueKey
 * Callees:
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall CmpBounceContextCopyDataToCallerBuffer(__int64 a1, size_t a2)
{
  volatile void *v3; // rdx
  bool v4; // zf
  volatile void *v5; // rcx
  volatile void *result; // rax

  v3 = *(volatile void **)(a1 + 8);
  if ( *(volatile void **)a1 != v3 )
  {
    v4 = (*(_BYTE *)(a1 + 16) & 2) == 0;
    v5 = *(volatile void **)a1;
    if ( v4 )
    {
      return RtlCopyVolatileMemory(v5, v3, a2);
    }
    else
    {
      return RtlCopyToUser(v5, v3, a2);
    }
  }
  return result;
}
