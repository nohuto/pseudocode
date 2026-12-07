/*
 * XREFs of DifIoGetConfigurationInformationWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     IoGetConfigurationInformation
 */

__int64 DifIoGetConfigurationInformationWrapper()
{
  __int128 *APIThunkContextById; // rax
  __int128 *v1; // rdi
  int v2; // eax
  BOOLEAN v3; // si
  __int128 *i; // rbx
  BOOLEAN v5; // si
  _QWORD **v6; // rdi
  _QWORD *j; // rbx
  _OWORD v9[3]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v9[0] = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(337);
  v1 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v2 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v2 & 0x18) != 0 )
    {
      *(_QWORD *)&v9[0] = retaddr;
    }
    else if ( (v2 & 4) != 0 )
    {
      *(_QWORD *)&v9[0] = DifGetReturnAddressForWrappers();
    }
    if ( !VfDifRunningWithoutReboot && (v3 = 0, (VfOptionFlags & 0x800) == 0)
      || (v3 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v1 + 4); i != v1 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v9);
        }
      }
      if ( v3 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  *((_QWORD *)&v9[0] + 1) = IoGetConfigurationInformation();
  if ( v1 )
  {
    if ( !VfDifRunningWithoutReboot && (v5 = 0, (VfOptionFlags & 0x800) == 0)
      || (v5 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v6 = (_QWORD **)(v1 + 3);
      for ( j = *v6; j != v6; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v9);
        }
      }
      if ( v5 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return *((_QWORD *)&v9[0] + 1);
}
