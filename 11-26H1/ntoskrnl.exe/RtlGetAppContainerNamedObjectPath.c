/*
 * XREFs of RtlGetAppContainerNamedObjectPath
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     NtQueryInformationToken
 *     RtlEqualSid
 *     RtlpGetTokenNamedObjectPath
 */

NTSTATUS RtlGetAppContainerNamedObjectPath(
        HANDLE TokenHandle,
        PSID AppContainerSid,
        BOOLEAN RelativePath,
        PUNICODE_STRING ObjectPath)
{
  NTSTATUS result; // eax
  int v9; // edi
  char v10; // si
  int v11; // [rsp+30h] [rbp-99h] BYREF
  int TokenInformation; // [rsp+34h] [rbp-95h] BYREF
  int v13; // [rsp+38h] [rbp-91h] BYREF
  PSID Sid2[12]; // [rsp+40h] [rbp-89h] BYREF
  PSID Sid1[12]; // [rsp+A0h] [rbp-29h] BYREF
  ULONG ReturnLength; // [rsp+148h] [rbp+7Fh] BYREF

  v11 = 0;
  ReturnLength = 0;
  memset_0(Sid2, 0, 0x58uLL);
  memset_0(Sid1, 0, 0x58uLL);
  if ( !ObjectPath )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( TokenHandle && AppContainerSid )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  v13 = 0;
  TokenInformation = 0;
  v9 = RelativePath != 0 ? 13 : 8;
  if ( AppContainerSid )
  {
    TokenHandle = (HANDLE)-4LL;
    v10 = 0;
  }
  else
  {
    v10 = 1;
    if ( !TokenHandle )
    {
      TokenHandle = (HANDLE)-6LL;
    }
    v11 = 0;
    result = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v11, 4u, &ReturnLength);
    if ( result < 0 )
    {
      return result;
    }
    if ( !v11 )
    {
      result = 0;
      *ObjectPath = 0LL;
      return result;
    }
  }
  if ( !RelativePath )
  {
    return RtlpGetTokenNamedObjectPath(TokenHandle, AppContainerSid, v9, ObjectPath);
  }
  if ( !v10 )
  {
LABEL_23:
    v9 = 15;
    return RtlpGetTokenNamedObjectPath(TokenHandle, AppContainerSid, v9, ObjectPath);
  }
  result = NtQueryInformationToken(
             (HANDLE)0xFFFFFFFFFFFFFFFCLL,
             TokenPrivateNameSpace,
             &TokenInformation,
             4u,
             &ReturnLength);
  if ( result < 0 )
  {
    return result;
  }
  if ( !TokenInformation )
  {
    return RtlpGetTokenNamedObjectPath(TokenHandle, AppContainerSid, v9, ObjectPath);
  }
  result = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v13, 4u, &ReturnLength);
  if ( result < 0 )
  {
    return result;
  }
  if ( !v13 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  result = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Sid2, 0x58u, &ReturnLength);
  if ( result >= 0 )
  {
    result = NtQueryInformationToken(TokenHandle, TokenUser, Sid1, 0x58u, &ReturnLength);
    if ( result >= 0 )
    {
      if ( !RtlEqualSid(Sid1[0], Sid2[0]) )
      {
        return STATUS_NOT_SUPPORTED;
      }
      goto LABEL_23;
    }
  }
  return result;
}
