/*
 * XREFs of DifExEnterCriticalRegionAndAcquireSharedWaitForExclusiveWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExEnterCriticalRegionAndAcquireSharedWaitForExclusive
 *     ExReleaseRundownProtection_0
 */

PVOID __fastcall DifExEnterCriticalRegionAndAcquireSharedWaitForExclusiveWrapper(PERESOURCE Resource)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v3; // rsi
  int v4; // eax
  BOOLEAN v5; // di
  __int128 *i; // rbx
  BOOLEAN v7; // di
  _QWORD **v8; // rsi
  _QWORD *j; // rbx
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  PVOID v12; // [rsp+30h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0LL;
  v11 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(403);
  v3 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v4 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v4 & 0x18) != 0 )
    {
      *(_QWORD *)&v11 = retaddr;
    }
    else if ( (v4 & 4) != 0 )
    {
      *(_QWORD *)&v11 = DifGetReturnAddressForWrappers();
    }
    *((_QWORD *)&v11 + 1) = Resource;
    if ( !VfDifRunningWithoutReboot && (v5 = 0, (VfOptionFlags & 0x800) == 0)
      || (v5 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v3 + 4); i != v3 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v11);
        }
      }
      if ( v5 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  v12 = ExEnterCriticalRegionAndAcquireSharedWaitForExclusive(Resource);
  if ( v3 )
  {
    if ( !VfDifRunningWithoutReboot && (v7 = 0, (VfOptionFlags & 0x800) == 0)
      || (v7 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v8 = (_QWORD **)(v3 + 3);
      for ( j = *v8; j != v8; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v11);
        }
      }
      if ( v7 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v12;
}
