/*
 * XREFs of DifZwAccessCheckAndAuditAlarmWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwAccessCheckAndAuditAlarm
 */

__int64 __fastcall DifZwAccessCheckAndAuditAlarmWrapper(
        const UNICODE_STRING *a1,
        void *a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ACCESS_MASK DesiredAccess,
        GENERIC_MAPPING *GenericMapping,
        BOOLEAN ObjectCreation,
        ACCESS_MASK *GrantedAccess,
        NTSTATUS *AccessStatus,
        BOOLEAN *GenerateOnClose)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v15; // r14
  int v16; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v18; // si
  __int128 *i; // rbx
  BOOLEAN v20; // di
  __int128 *j; // rbx
  _QWORD v23[4]; // [rsp+60h] [rbp-71h] BYREF
  BOOLEAN v24; // [rsp+80h] [rbp-51h]
  GENERIC_MAPPING *v25; // [rsp+88h] [rbp-49h]
  ACCESS_MASK v26; // [rsp+90h] [rbp-41h]
  PSECURITY_DESCRIPTOR v27; // [rsp+98h] [rbp-39h]
  const UNICODE_STRING *v28; // [rsp+A0h] [rbp-31h]
  const UNICODE_STRING *v29; // [rsp+A8h] [rbp-29h]
  void *v30; // [rsp+B0h] [rbp-21h]
  const UNICODE_STRING *v31; // [rsp+B8h] [rbp-19h]
  unsigned int v32; // [rsp+C0h] [rbp-11h]
  void *retaddr; // [rsp+118h] [rbp+47h]

  memset_0(v23, 0, 0x68uLL);
  APIThunkContextById = DifGetAPIThunkContextById(148);
  v15 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v16 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v16 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v16 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v23[0] = ReturnAddressForWrappers;
LABEL_7:
  v31 = a1;
  v27 = SecurityDescriptor;
  v26 = DesiredAccess;
  v25 = GenericMapping;
  v24 = ObjectCreation;
  v23[3] = GrantedAccess;
  v23[2] = AccessStatus;
  v23[1] = GenerateOnClose;
  v30 = a2;
  v29 = a3;
  v28 = a4;
  if ( !VfDifRunningWithoutReboot && (v18 = 0, (VfOptionFlags & 0x800) == 0)
    || (v18 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v15 + 4); i != v15 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v23);
      }
    }
    if ( v18 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v32 = ZwAccessCheckAndAuditAlarm(
          a1,
          a2,
          a3,
          a4,
          SecurityDescriptor,
          DesiredAccess,
          GenericMapping,
          ObjectCreation,
          GrantedAccess,
          AccessStatus,
          GenerateOnClose);
  if ( v15 )
  {
    if ( !VfDifRunningWithoutReboot && (v20 = 0, (VfOptionFlags & 0x800) == 0)
      || (v20 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v15 + 6); j != v15 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v23);
        }
      }
      if ( v20 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v32;
}
