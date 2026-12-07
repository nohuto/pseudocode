/*
 * XREFs of DifMmFreeContiguousMemorySpecifyCacheWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     MmFreeContiguousMemory
 */

void __fastcall DifMmFreeContiguousMemorySpecifyCacheWrapper(PVOID BaseAddress, __int64 a2, int a3)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v7; // rbp
  int v8; // eax
  BOOLEAN v9; // di
  __int128 *i; // rbx
  BOOLEAN v11; // di
  __int128 *j; // rbx
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  __int128 v14; // [rsp+30h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v13 = 0LL;
  v14 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(466);
  v7 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v8 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v8 & 0x18) != 0 )
    {
      *(_QWORD *)&v13 = retaddr;
    }
    else if ( (v8 & 4) != 0 )
    {
      *(_QWORD *)&v13 = DifGetReturnAddressForWrappers();
    }
    *((_QWORD *)&v14 + 1) = BaseAddress;
    *(_QWORD *)&v14 = a2;
    DWORD2(v13) = a3;
    if ( !VfDifRunningWithoutReboot && (v9 = 0, (VfOptionFlags & 0x800) == 0)
      || (v9 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v7 + 4); i != v7 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v13);
        }
      }
      if ( v9 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  MmFreeContiguousMemory(BaseAddress);
  if ( v7 )
  {
    if ( !VfDifRunningWithoutReboot && (v11 = 0, (VfOptionFlags & 0x800) == 0)
      || (v11 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v7 + 6); j != v7 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v13);
        }
      }
      if ( v11 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
}
