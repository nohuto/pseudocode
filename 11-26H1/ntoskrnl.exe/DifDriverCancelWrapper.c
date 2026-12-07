/*
 * XREFs of DifDriverCancelWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

void __fastcall DifDriverCancelWrapper(__int64 a1, __int64 a2)
{
  __int128 *APIThunkContextById; // rbp
  __int64 v5; // r8
  BOOLEAN v6; // si
  __int128 *i; // rbx
  BOOLEAN v8; // di
  __int128 *j; // rbx
  __int128 v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-48h]

  v11 = 0LL;
  v10 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(1342177312);
  if ( APIThunkContextById )
  {
    if ( (*(_QWORD *)&v10 = v5, v11 = a1, *((_QWORD *)&v10 + 1) = a2, !VfDifRunningWithoutReboot)
      && (v6 = 0, (VfOptionFlags & 0x800) == 0)
      || (v6 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)APIThunkContextById + 4); i != APIThunkContextById + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v10);
        }
      }
      if ( v6 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  guard_dispatch_icall_no_overrides(a1, a2);
  if ( APIThunkContextById )
  {
    if ( !VfDifRunningWithoutReboot && (v8 = 0, (VfOptionFlags & 0x800) == 0)
      || (v8 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)APIThunkContextById + 6); j != APIThunkContextById + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v10);
        }
      }
      if ( v8 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
}
