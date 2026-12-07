/*
 * XREFs of RtlpValidLabelSubjectContext
 * Callers:
 *     RtlpSetSecurityObject
 * Callees:
 *     __security_check_cookie
 *     NtQueryInformationToken
 *     RtlSidDominates
 *     ZwPrivilegeCheck
 */

char __fastcall RtlpValidLabelSubjectContext(HANDLE ClientToken, _DWORD *Sid2, char a3, NTSTATUS *a4)
{
  _DWORD *v7; // rbx
  NTSTATUS v8; // eax
  _DWORD *v9; // rdx
  NTSTATUS v10; // eax
  BOOLEAN Dominates[4]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ReturnLength; // [rsp+34h] [rbp-CCh] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD Sid2a[20]; // [rsp+50h] [rbp-B0h] BYREF
  PSID TokenInformation[12]; // [rsp+A0h] [rbp-60h] BYREF

  ReturnLength = 0;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  Dominates[0] = 0;
  Sid2a[0] = 257;
  Sid2a[1] = 0x10000000;
  Sid2a[2] = 0x2000;
  v7 = Sid2a;
  if ( Sid2 )
  {
    v7 = Sid2;
  }
  *(_OWORD *)&RequiredPrivileges.PrivilegeCount = 0LL;
  v8 = NtQueryInformationToken(ClientToken, TokenIntegrityLevel, TokenInformation, 0x54u, &ReturnLength);
  *a4 = v8;
  if ( v8 < 0 )
  {
    return 0;
  }
  if ( (a3 & 8) != 0 )
  {
    if ( RtlSidDominates(v7, Sid2a, Dominates) < 0 )
    {
      return 0;
    }
    v9 = Sid2a;
    if ( Dominates[0] )
    {
      v9 = v7;
    }
  }
  else
  {
    v9 = v7;
  }
  v10 = RtlSidDominates(TokenInformation[0], v9, Dominates);
  *a4 = v10;
  if ( v10 < 0 )
  {
    return 0;
  }
  if ( !Dominates[0] )
  {
    RequiredPrivileges.PrivilegeCount = 1;
    RequiredPrivileges.Control = 1;
    RequiredPrivileges.Privilege[0].Luid = (_LUID)32LL;
    RequiredPrivileges.Privilege[0].Attributes = 0;
    if ( !(ZwPrivilegeCheck(ClientToken, &RequiredPrivileges, Dominates) >= 0 ? Dominates[0] : 0) )
    {
      *a4 = STATUS_INVALID_LABEL;
      return 0;
    }
  }
  return 1;
}
