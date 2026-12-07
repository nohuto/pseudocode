/*
 * XREFs of DifZwOpenObjectAuditAlarmWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwOpenObjectAuditAlarm
 */

__int64 __fastcall DifZwOpenObjectAuditAlarmWrapper(
        const UNICODE_STRING *a1,
        void *a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        HANDLE ClientToken,
        ACCESS_MASK DesiredAccess,
        ACCESS_MASK GrantedAccess,
        struct _PRIVILEGE_SET *Privileges,
        BOOLEAN ObjectCreation,
        BOOLEAN AccessGranted,
        BOOLEAN *GenerateOnClose)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v16; // rsi
  int v17; // eax
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v19; // r14
  __int128 *i; // rbx
  BOOLEAN v21; // di
  _QWORD **v22; // rsi
  _QWORD *j; // rbx
  _QWORD v25[2]; // [rsp+60h] [rbp-61h] BYREF
  BOOLEAN v26; // [rsp+70h] [rbp-51h]
  BOOLEAN v27; // [rsp+71h] [rbp-50h]
  struct _PRIVILEGE_SET *v28; // [rsp+78h] [rbp-49h]
  ACCESS_MASK v29; // [rsp+80h] [rbp-41h]
  ACCESS_MASK v30; // [rsp+84h] [rbp-3Dh]
  HANDLE v31; // [rsp+88h] [rbp-39h]
  PSECURITY_DESCRIPTOR v32; // [rsp+90h] [rbp-31h]
  const UNICODE_STRING *v33; // [rsp+98h] [rbp-29h]
  const UNICODE_STRING *v34; // [rsp+A0h] [rbp-21h]
  void *v35; // [rsp+A8h] [rbp-19h]
  const UNICODE_STRING *v36; // [rsp+B0h] [rbp-11h]
  unsigned int v37; // [rsp+B8h] [rbp-9h]
  void *retaddr; // [rsp+108h] [rbp+47h]

  memset_0(v25, 0, 0x60uLL);
  APIThunkContextById = DifGetAPIThunkContextById(884);
  v16 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v17 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v17 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v17 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v25[0] = ReturnAddressForWrappers;
LABEL_7:
  v36 = a1;
  v32 = SecurityDescriptor;
  v31 = ClientToken;
  v30 = DesiredAccess;
  v29 = GrantedAccess;
  v28 = Privileges;
  v27 = ObjectCreation;
  v26 = AccessGranted;
  v25[1] = GenerateOnClose;
  v35 = a2;
  v34 = a3;
  v33 = a4;
  if ( !VfDifRunningWithoutReboot && (v19 = 0, (VfOptionFlags & 0x800) == 0)
    || (v19 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v16 + 4); i != v16 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v25);
      }
    }
    if ( v19 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v37 = ZwOpenObjectAuditAlarm(
          a1,
          a2,
          a3,
          a4,
          SecurityDescriptor,
          ClientToken,
          DesiredAccess,
          GrantedAccess,
          Privileges,
          ObjectCreation,
          AccessGranted,
          GenerateOnClose);
  if ( v16 )
  {
    if ( !VfDifRunningWithoutReboot && (v21 = 0, (VfOptionFlags & 0x800) == 0)
      || (v21 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v22 = (_QWORD **)(v16 + 3);
      for ( j = *v22; j != v22; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v25);
        }
      }
      if ( v21 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v37;
}
