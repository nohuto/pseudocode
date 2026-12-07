/*
 * XREFs of DifZwUnloadDriverWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     ZwUnloadDriver
 */

__int64 __fastcall DifZwUnloadDriverWrapper(PUNICODE_STRING DriverServiceName)
{
  __int128 *APIThunkContextById; // rax
  unsigned __int8 v3; // cl
  __int128 *v4; // rsi
  int v5; // eax
  BOOLEAN v6; // di
  __int128 *i; // rbx
  BOOLEAN v8; // di
  _QWORD **v9; // rsi
  _QWORD *j; // rbx
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+30h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v13 = 0LL;
  v12 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(4);
  v4 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v5 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v5 & 0x18) != 0 )
    {
      *(_QWORD *)&v12 = retaddr;
    }
    else if ( ((unsigned __int8)v5 & v3) != 0 )
    {
      *(_QWORD *)&v12 = DifGetReturnAddressForWrappers();
    }
    *((_QWORD *)&v12 + 1) = DriverServiceName;
    if ( !VfDifRunningWithoutReboot && (v6 = 0, (VfOptionFlags & 0x800) == 0)
      || (v6 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v4 + 4); i != v4 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v12);
        }
      }
      if ( v6 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  LODWORD(v13) = ZwUnloadDriver(DriverServiceName);
  if ( v4 )
  {
    if ( !VfDifRunningWithoutReboot && (v8 = 0, (VfOptionFlags & 0x800) == 0)
      || (v8 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v9 = (_QWORD **)(v4 + 3);
      for ( j = *v9; j != v9; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v12);
        }
      }
      if ( v8 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return (unsigned int)v13;
}
