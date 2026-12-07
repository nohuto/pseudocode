/*
 * XREFs of DifZwPrivilegeObjectAuditAlarmWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwPrivilegeObjectAuditAlarm
 */

__int64 __fastcall DifZwPrivilegeObjectAuditAlarmWrapper(
        const UNICODE_STRING *a1,
        void *a2,
        void *a3,
        ACCESS_MASK a4,
        struct _PRIVILEGE_SET *Privileges,
        BOOLEAN AccessGranted)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v10; // r14
  int v11; // ecx
  BOOLEAN v12; // si
  __int128 *i; // rbx
  BOOLEAN v14; // di
  __int128 *j; // rbx
  PVOID ReturnAddressForWrappers; // [rsp+30h] [rbp-48h] BYREF
  BOOLEAN v18; // [rsp+38h] [rbp-40h]
  struct _PRIVILEGE_SET *v19; // [rsp+40h] [rbp-38h]
  ACCESS_MASK v20; // [rsp+48h] [rbp-30h]
  void *v21; // [rsp+50h] [rbp-28h]
  void *v22; // [rsp+58h] [rbp-20h]
  const UNICODE_STRING *v23; // [rsp+60h] [rbp-18h]
  unsigned int v24; // [rsp+68h] [rbp-10h]
  void *retaddr; // [rsp+B8h] [rbp+40h]

  memset_0(&ReturnAddressForWrappers, 0, 0x40uLL);
  APIThunkContextById = DifGetAPIThunkContextById(885);
  v10 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v11 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v11 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
    }
    else if ( (v11 & 4) != 0 )
    {
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
    }
    v23 = a1;
    v19 = Privileges;
    v18 = AccessGranted;
    v22 = a2;
    v21 = a3;
    v20 = a4;
    if ( !VfDifRunningWithoutReboot && (v12 = 0, (VfOptionFlags & 0x800) == 0)
      || (v12 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v10 + 4); i != v10 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&ReturnAddressForWrappers);
        }
      }
      if ( v12 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  v24 = ZwPrivilegeObjectAuditAlarm(a1, a2, a3, a4, Privileges, AccessGranted);
  if ( v10 )
  {
    if ( !VfDifRunningWithoutReboot && (v14 = 0, (VfOptionFlags & 0x800) == 0)
      || (v14 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v10 + 6); j != v10 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&ReturnAddressForWrappers);
        }
      }
      if ( v14 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v24;
}
