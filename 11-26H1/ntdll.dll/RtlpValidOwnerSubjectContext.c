/*
 * XREFs of RtlpValidOwnerSubjectContext
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenProcessToken
 *     NtQueryInformationToken
 *     RtlAllocateHeap_0
 *     RtlEqualSid
 *     RtlFreeHeap_0
 *     ZwPrivilegeCheck
 */

char __fastcall RtlpValidOwnerSubjectContext(HANDLE ClientToken, PSID Sid1, char a3, NTSTATUS *a4)
{
  void *ProcessHeap; // r14
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  unsigned int *Heap_0; // rdi
  unsigned int i; // ebx
  NTSTATUS v14; // eax
  bool v15; // sf
  BOOLEAN v16; // al
  BOOLEAN Result[4]; // [rsp+30h] [rbp-79h] BYREF
  ULONG TokenInformationLength; // [rsp+34h] [rbp-75h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-71h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+40h] [rbp-69h] BYREF
  PSID TokenInformation[12]; // [rsp+60h] [rbp-49h] BYREF

  TokenInformationLength = 0;
  TokenHandle = 0LL;
  Result[0] = 0;
  memset(&RequiredPrivileges, 0, sizeof(RequiredPrivileges));
  if ( !Sid1 )
  {
    goto LABEL_24;
  }
  if ( a3 )
  {
    v14 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
    *a4 = v14;
    if ( v14 < 0 )
    {
      return 0;
    }
  }
  else
  {
    TokenHandle = ClientToken;
  }
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v9 = NtQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x54u, &TokenInformationLength);
  *a4 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_31;
  }
  if ( RtlEqualSid(Sid1, TokenInformation[0]) )
  {
    if ( a3 )
    {
      NtClose(TokenHandle);
    }
    return 1;
  }
  v10 = NtQueryInformationToken(TokenHandle, TokenGroups, 0LL, 0, &TokenInformationLength);
  *a4 = v10;
  if ( (int)(v10 + 0x80000000) >= 0 && v10 != STATUS_BUFFER_TOO_SMALL )
  {
LABEL_31:
    if ( a3 )
    {
      NtClose(TokenHandle);
    }
    return 0;
  }
  Heap_0 = (unsigned int *)RtlAllocateHeap_0(ProcessHeap, 0, TokenInformationLength);
  if ( !Heap_0 )
  {
    *a4 = STATUS_NO_MEMORY;
    goto LABEL_31;
  }
  *a4 = NtQueryInformationToken(TokenHandle, TokenGroups, Heap_0, TokenInformationLength, &TokenInformationLength);
  if ( a3 )
  {
    NtClose(TokenHandle);
  }
  if ( *a4 < 0 )
  {
    RtlFreeHeap_0(ProcessHeap, 0, Heap_0);
    return 0;
  }
  for ( i = 0; i < *Heap_0; ++i )
  {
    if ( RtlEqualSid(Sid1, *(PSID *)&Heap_0[4 * i + 2]) )
    {
      if ( (Heap_0[4 * i + 4] & 0x18) == 8 )
      {
        RtlFreeHeap_0(ProcessHeap, 0, Heap_0);
        return 1;
      }
      break;
    }
  }
  RtlFreeHeap_0(ProcessHeap, 0, Heap_0);
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Luid = (_LUID)18LL;
  v15 = ZwPrivilegeCheck(ClientToken, &RequiredPrivileges, Result) < 0;
  v16 = 0;
  if ( !v15 )
  {
    v16 = Result[0];
  }
  if ( v16 )
  {
    return 1;
  }
LABEL_24:
  *a4 = STATUS_INVALID_OWNER;
  return 0;
}
