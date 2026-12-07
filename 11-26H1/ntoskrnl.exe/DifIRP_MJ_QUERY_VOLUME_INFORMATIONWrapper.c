/*
 * XREFs of DifIRP_MJ_QUERY_VOLUME_INFORMATIONWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

__int64 __fastcall DifIRP_MJ_QUERY_VOLUME_INFORMATIONWrapper(__int64 a1, __int64 a2)
{
  __int128 *APIThunkContextById; // rbp
  BOOLEAN v5; // si
  __int128 *i; // rbx
  BOOLEAN v7; // di
  __int128 *j; // rbx
  __int128 v10; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+30h] [rbp-48h]

  v10 = 0LL;
  v11 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(1342177290);
  if ( APIThunkContextById )
  {
    if ( (*(_QWORD *)&v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL) + 64LL)
                                      + 8LL * **(unsigned __int8 **)(a2 + 184)
                                      + 32),
          *(_QWORD *)&v11 = a1,
          *((_QWORD *)&v10 + 1) = a2,
          !VfDifRunningWithoutReboot)
      && (v5 = 0, (VfOptionFlags & 0x800) == 0)
      || (v5 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)APIThunkContextById + 4); i != APIThunkContextById + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v10);
        }
      }
      if ( v5 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  DWORD2(v11) = guard_dispatch_icall_no_overrides(a1, a2);
  if ( APIThunkContextById )
  {
    if ( !VfDifRunningWithoutReboot && (v7 = 0, (VfOptionFlags & 0x800) == 0)
      || (v7 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)APIThunkContextById + 6); j != APIThunkContextById + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v10);
        }
      }
      if ( v7 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return DWORD2(v11);
}
