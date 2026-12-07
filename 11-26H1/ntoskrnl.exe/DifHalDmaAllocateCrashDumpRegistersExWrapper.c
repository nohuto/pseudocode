/*
 * XREFs of DifHalDmaAllocateCrashDumpRegistersExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     HalDmaAllocateCrashDumpRegistersEx
 */

__int64 __fastcall DifHalDmaAllocateCrashDumpRegistersExWrapper(
        _DMA_ADAPTER *a1,
        ULONG a2,
        HAL_DMA_CRASH_DUMP_REGISTER_TYPE a3,
        PVOID *a4,
        ULONG *MapRegistersAvailable)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v9; // r14
  int v10; // ecx
  BOOLEAN v11; // si
  __int128 *i; // rbx
  BOOLEAN v13; // di
  __int128 *j; // rbx
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  __int128 v17; // [rsp+40h] [rbp-28h]
  __int128 v18; // [rsp+50h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+40h]

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(372);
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
    *(_QWORD *)&v18 = a1;
    *((_QWORD *)&v16 + 1) = MapRegistersAvailable;
    *((_QWORD *)&v17 + 1) = __PAIR64__(a2, a3);
    *(_QWORD *)&v17 = a4;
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
  DWORD2(v18) = HalDmaAllocateCrashDumpRegistersEx(a1, a2, a3, a4, MapRegistersAvailable);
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
  return DWORD2(v18);
}
