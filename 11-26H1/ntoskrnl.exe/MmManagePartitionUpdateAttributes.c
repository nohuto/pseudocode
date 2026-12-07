/*
 * XREFs of MmManagePartitionUpdateAttributes
 * Callers:
 *     NtManagePartition
 * Callees:
 *     MiMakePartitionCacheMemory
 *     MiPartitionUpdateFlags
 *     MiUpdateSlabContextSlabSize
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MmManagePartitionUpdateAttributes(__int64 *a1, __int64 *a2, KPROCESSOR_MODE a3, unsigned int a4)
{
  __int64 v4; // r10
  __int64 v6; // rbx
  __int64 v8; // rdx

  v4 = *a2;
  if ( !*a2 )
  {
    return 0LL;
  }
  if ( (v4 & 1) == 0 && (v4 & 2) == 0 )
  {
    if ( (v4 & 0xFFFFFFFFFFFFFFC3uLL) != 0 )
    {
      return 3221225485LL;
    }
    v6 = *a1;
    if ( (v4 & 4) != 0 )
    {
      if ( (v4 & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
      {
        if ( (*(_DWORD *)(v6 + 4) & 0x20) != 0 )
        {
          return MiUpdateSpecialPurposeMemoryCacheEligibility(*a1, a4);
        }
        if ( a4 )
        {
          return MiMakePartitionCacheMemory(*a1);
        }
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v6 + 4) & 0x20) == 0 )
    {
      if ( (v4 & 8) != 0 )
      {
        if ( (v4 & 0xFFFFFFFFFFFFFFF7uLL) == 0 )
        {
          if ( SeSinglePrivilegeCheck(SeLockMemoryPrivilege, a3) )
          {
            return MiUpdateSlabContextSlabSize(v6, v8, a4 == 0);
          }
          return 3221225569LL;
        }
        return 3221225485LL;
      }
      if ( (v4 & 0x10) != 0 )
      {
        if ( (v4 & 0xFFFFFFFFFFFFFFEFuLL) != 0 )
        {
          return 3221225485LL;
        }
        if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, a3) )
        {
          return 3221225569LL;
        }
        if ( (ULONG_PTR *)v6 != &MiSystemPartition )
        {
          MiPartitionUpdateFlags(v6, 0x40u, a4);
          return 0LL;
        }
      }
      else
      {
        if ( (v4 & 0x20) == 0 )
        {
          return 0LL;
        }
        if ( (v4 & 0xFFFFFFFFFFFFFFDFuLL) != 0 )
        {
          return 3221225485LL;
        }
      }
    }
  }
  return 3221225659LL;
}
