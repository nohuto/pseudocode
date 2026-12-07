/*
 * XREFs of DifZwWaitForMultipleObjects32Wrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     ZwWaitForMultipleObjects32
 */

__int64 __fastcall DifZwWaitForMultipleObjects32Wrapper(
        ULONG a1,
        LONG *a2,
        WAIT_TYPE a3,
        BOOLEAN a4,
        LARGE_INTEGER *Timeout)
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
  __int64 v18; // [rsp+50h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+40h]

  v18 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(902);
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
    LODWORD(v18) = a1;
    *((_QWORD *)&v16 + 1) = Timeout;
    *((_QWORD *)&v17 + 1) = a2;
    DWORD1(v17) = a3;
    LOBYTE(v17) = a4;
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
  HIDWORD(v18) = ZwWaitForMultipleObjects32(a1, a2, a3, a4, Timeout);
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
  return HIDWORD(v18);
}
