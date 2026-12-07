/*
 * XREFs of DifDriverUnloadWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

void __fastcall DifDriverUnloadWrapper(__int64 a1)
{
  __int128 *APIThunkContextById; // rbp
  BOOLEAN v3; // di
  __int128 *i; // rbx
  BOOLEAN v5; // di
  __int128 *j; // rbx
  _OWORD v7[3]; // [rsp+20h] [rbp-38h] BYREF

  v7[0] = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(1342177311);
  if ( APIThunkContextById )
  {
    if ( (*(_QWORD *)&v7[0] = **(_QWORD **)(*(_QWORD *)(a1 + 48) + 64LL),
          *((_QWORD *)&v7[0] + 1) = a1,
          !VfDifRunningWithoutReboot)
      && (v3 = 0, (VfOptionFlags & 0x800) == 0)
      || (v3 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)APIThunkContextById + 4); i != APIThunkContextById + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v7);
        }
      }
      if ( v3 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  guard_dispatch_icall_no_overrides(a1);
  if ( APIThunkContextById )
  {
    if ( !VfDifRunningWithoutReboot && (v5 = 0, (VfOptionFlags & 0x800) == 0)
      || (v5 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)APIThunkContextById + 6); j != APIThunkContextById + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v7);
        }
      }
      if ( v5 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
}
