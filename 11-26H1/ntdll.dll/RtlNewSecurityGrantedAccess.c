/*
 * XREFs of RtlNewSecurityGrantedAccess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtQueryInformationToken
 *     ZwPrivilegeCheck
 */

NTSTATUS RtlNewSecurityGrantedAccess(
        ACCESS_MASK DesiredAccess,
        PPRIVILEGE_SET NewPrivileges,
        PULONG Length,
        HANDLE TokenHandle,
        PGENERIC_MAPPING GenericMapping,
        PACCESS_MASK RemainingDesiredAccess)
{
  __int64 v7; // r12
  unsigned int v10; // edi
  NTSTATUS v11; // eax
  BOOLEAN v12; // cl
  unsigned int v14; // eax
  _LUID v15; // rcx
  BOOLEAN Result[8]; // [rsp+30h] [rbp-59h] BYREF
  ULONG ReturnLength[2]; // [rsp+38h] [rbp-51h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+40h] [rbp-49h] BYREF
  _OWORD TokenInformation[3]; // [rsp+58h] [rbp-31h] BYREF
  __int64 v20; // [rsp+88h] [rbp-1h]

  RequiredPrivileges.Privilege[0].Attributes = 0;
  Result[0] = 0;
  v20 = 0LL;
  v7 = -5LL;
  ReturnLength[0] = 0;
  if ( TokenHandle )
  {
    v7 = (__int64)TokenHandle;
  }
  *(_OWORD *)&RequiredPrivileges.PrivilegeCount = 0LL;
  memset(TokenInformation, 0, sizeof(TokenInformation));
  NtQueryInformationToken((HANDLE)v7, TokenStatistics, TokenInformation, 0x38u, ReturnLength);
  if ( (DesiredAccess & 0x80000000) != 0 )
  {
    DesiredAccess |= GenericMapping->GenericRead;
  }
  if ( (DesiredAccess & 0x40000000) != 0 )
  {
    DesiredAccess |= GenericMapping->GenericWrite;
  }
  if ( (DesiredAccess & 0x20000000) != 0 )
  {
    DesiredAccess |= GenericMapping->GenericExecute;
  }
  if ( (DesiredAccess & 0x10000000) != 0 )
  {
    DesiredAccess |= GenericMapping->GenericAll;
  }
  v10 = 1;
  *RemainingDesiredAccess = DesiredAccess & 0xFFFFFFF;
  if ( (DesiredAccess & 0x1000000) != 0 )
  {
    RequiredPrivileges.PrivilegeCount = 1;
    RequiredPrivileges.Control = 1;
    RequiredPrivileges.Privilege[0].Luid = (_LUID)8LL;
    RequiredPrivileges.Privilege[0].Attributes = 0;
    v11 = ZwPrivilegeCheck((HANDLE)v7, &RequiredPrivileges, Result);
    v12 = Result[0];
    if ( (v11 < 0 || !Result[0]) && !Result[0] )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    *RemainingDesiredAccess &= ~0x1000000u;
  }
  else
  {
    v12 = Result[0];
  }
  if ( *Length >= 0x14 )
  {
    NewPrivileges->Control = 0;
    if ( v12 )
    {
      *(_QWORD *)ReturnLength = 8LL;
      v14 = 0x80000000;
    }
    else
    {
      v14 = 0;
      *(_QWORD *)ReturnLength = 0LL;
      v10 = 0;
    }
    v15 = *(_LUID *)ReturnLength;
    NewPrivileges->PrivilegeCount = v10;
    NewPrivileges->Privilege[0].Luid = v15;
    NewPrivileges->Privilege[0].Attributes = v14;
    return 0;
  }
  else
  {
    *Length = 20;
    return STATUS_BUFFER_TOO_SMALL;
  }
}
