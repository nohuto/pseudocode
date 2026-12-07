/*
 * XREFs of SeCaptureLuidAndAttributesArray
 * Callers:
 *     NtAdjustPrivilegesToken
 *     NtCreateTokenEx
 *     NtFilterToken
 *     NtPrivilegeCheck
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall SeCaptureLuidAndAttributesArray(
        volatile void *Source,
        unsigned int a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8,
        _DWORD *a9)
{
  unsigned int v11; // ebx
  PVOID PoolWithTag; // rcx

  if ( !a2 )
  {
    *a8 = 0LL;
    *a9 = 0;
    return 0LL;
  }
  if ( a2 > 0x42 )
  {
    return 3221225485LL;
  }
  v11 = 12 * a2;
  *a9 = 12 * a2;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1025, 12 * a2, 'uLeS');
  *a8 = PoolWithTag;
  if ( PoolWithTag )
  {
    if ( a3 )
    {
      RtlCopyFromUser(PoolWithTag, Source, v11);
    }
    else
    {
      RtlCopyVolatileMemory(PoolWithTag, Source, v11);
    }
    return 0LL;
  }
  return 3221225626LL;
}
