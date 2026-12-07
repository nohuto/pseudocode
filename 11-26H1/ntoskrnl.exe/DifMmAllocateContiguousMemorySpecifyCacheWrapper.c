/*
 * XREFs of DifMmAllocateContiguousMemorySpecifyCacheWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     MmAllocateContiguousMemorySpecifyCacheNode
 */

PVOID __fastcall DifMmAllocateContiguousMemorySpecifyCacheWrapper(
        SIZE_T a1,
        PHYSICAL_ADDRESS a2,
        PHYSICAL_ADDRESS a3,
        PHYSICAL_ADDRESS a4,
        MEMORY_CACHING_TYPE CacheType)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v9; // r13
  int v10; // ecx
  BOOLEAN v11; // r12
  __int128 *i; // r14
  BOOLEAN v13; // di
  __int128 *j; // rbx
  __int128 v16; // [rsp+30h] [rbp-48h] BYREF
  __int128 v17; // [rsp+40h] [rbp-38h]
  __int128 v18; // [rsp+50h] [rbp-28h]
  PVOID ContiguousMemorySpecifyCacheNode; // [rsp+60h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+40h]

  ContiguousMemorySpecifyCacheNode = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(236);
  v9 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v10 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v10 & 0x18) != 0 )
    {
      *(_QWORD *)&v16 = retaddr;
    }
    else if ( (v10 & 4) != 0 )
    {
      *(_QWORD *)&v16 = DifGetReturnAddressForWrappers();
    }
    *((_QWORD *)&v18 + 1) = a1;
    DWORD2(v16) = CacheType;
    *(PHYSICAL_ADDRESS *)&v18 = a2;
    *((PHYSICAL_ADDRESS *)&v17 + 1) = a3;
    *(PHYSICAL_ADDRESS *)&v17 = a4;
    if ( !VfDifRunningWithoutReboot && (v11 = 0, (VfOptionFlags & 0x800) == 0)
      || (v11 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v9 + 4); i != v9 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v16);
        }
      }
      if ( v11 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  ContiguousMemorySpecifyCacheNode = MmAllocateContiguousMemorySpecifyCacheNode(a1, a2, a3, a4, CacheType, 0x80000000);
  if ( v9 )
  {
    if ( !VfDifRunningWithoutReboot && (v13 = 0, (VfOptionFlags & 0x800) == 0)
      || (v13 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v9 + 6); j != v9 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v16);
        }
      }
      if ( v13 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return ContiguousMemorySpecifyCacheNode;
}
