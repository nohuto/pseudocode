/*
 * XREFs of FsRtlAllocateAePushLock
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePoolWithTag
 */

PVOID FsRtlAllocateAePushLock(POOL_TYPE PoolType, ULONG Tag)
{
  char v2; // bl
  PVOID result; // rax

  v2 = PoolType;
  result = ExAllocatePoolWithTag(PoolType, 0x10uLL, Tag);
  if ( result )
  {
    *((_QWORD *)result + 1) = 0LL;
    if ( (v2 & 1) != 0 )
    {
      *((_DWORD *)result + 2) |= 4u;
    }
    *(_QWORD *)result = 0LL;
  }
  return result;
}
