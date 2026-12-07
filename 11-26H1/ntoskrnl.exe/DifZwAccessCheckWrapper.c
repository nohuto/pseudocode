/*
 * XREFs of DifZwAccessCheckWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwAccessCheck
 */

__int64 __fastcall DifZwAccessCheckWrapper(
        void *a1,
        void *a2,
        ACCESS_MASK a3,
        GENERIC_MAPPING *a4,
        struct _PRIVILEGE_SET *PrivilegeSet,
        ULONG *PrivilegeSetLength,
        ACCESS_MASK *GrantedAccess,
        NTSTATUS *AccessStatus)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v12; // r14
  int v13; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v15; // si
  __int128 *i; // rbx
  BOOLEAN v17; // di
  __int128 *j; // rbx
  _QWORD v20[6]; // [rsp+40h] [rbp-51h] BYREF
  ACCESS_MASK v21; // [rsp+70h] [rbp-21h]
  void *v22; // [rsp+78h] [rbp-19h]
  void *v23; // [rsp+80h] [rbp-11h]
  unsigned int v24; // [rsp+88h] [rbp-9h]
  void *retaddr; // [rsp+D8h] [rbp+47h]

  memset_0(v20, 0, 0x50uLL);
  APIThunkContextById = DifGetAPIThunkContextById(888);
  v12 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v13 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v13 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v13 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v20[0] = ReturnAddressForWrappers;
LABEL_7:
  v23 = a1;
  v20[4] = PrivilegeSet;
  v20[3] = PrivilegeSetLength;
  v20[2] = GrantedAccess;
  v20[1] = AccessStatus;
  v22 = a2;
  v21 = a3;
  v20[5] = a4;
  if ( !VfDifRunningWithoutReboot && (v15 = 0, (VfOptionFlags & 0x800) == 0)
    || (v15 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v12 + 4); i != v12 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v20);
      }
    }
    if ( v15 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v24 = ZwAccessCheck(a1, a2, a3, a4, PrivilegeSet, PrivilegeSetLength, GrantedAccess, AccessStatus);
  if ( v12 )
  {
    if ( !VfDifRunningWithoutReboot && (v17 = 0, (VfOptionFlags & 0x800) == 0)
      || (v17 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v12 + 6); j != v12 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v20);
        }
      }
      if ( v17 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v24;
}
