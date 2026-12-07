/*
 * XREFs of RtlGetAppContainerNamedObjectPath
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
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
  int v8; // ebx
  NTSTATUS result; // eax
  char v10; // al
  int TokenInformation; // [rsp+30h] [rbp-E8h] BYREF
  int v12; // [rsp+34h] [rbp-E4h] BYREF
  int v13; // [rsp+38h] [rbp-E0h] BYREF
  PSID Sid2[12]; // [rsp+40h] [rbp-D8h] BYREF
  PSID Sid1[12]; // [rsp+A0h] [rbp-78h] BYREF
  ULONG ReturnLength; // [rsp+138h] [rbp+20h] BYREF

  TokenInformation = 0;
  ReturnLength = 0;
  memset_thunk_772440563353939046(Sid2, 0, 0x58uLL);
  memset_thunk_772440563353939046(Sid1, 0, 0x58uLL);
  if ( !ObjectPath )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( TokenHandle && AppContainerSid )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  v13 = 0;
  v12 = 0;
  v8 = 13;
  if ( !RelativePath )
  {
    v8 = 8;
  }
  if ( AppContainerSid )
  {
    TokenHandle = (HANDLE)-4LL;
    v10 = 0;
  }
  else
  {
    if ( !TokenHandle )
    {
      TokenHandle = (HANDLE)-6LL;
    }
    result = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
    if ( result < 0 )
    {
      return result;
    }
    if ( !TokenInformation )
    {
      result = 0;
      *ObjectPath = 0LL;
      return result;
    }
    v10 = 1;
  }
  if ( !RelativePath )
  {
    return RtlpGetTokenNamedObjectPath(TokenHandle, (int *)AppContainerSid, v8, ObjectPath);
  }
  if ( !v10 )
  {
    goto LABEL_28;
  }
  result = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenPrivateNameSpace, &v12, 4u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( !v12 )
    {
      return RtlpGetTokenNamedObjectPath(TokenHandle, (int *)AppContainerSid, v8, ObjectPath);
    }
    result = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v13, 4u, &ReturnLength);
    if ( result >= 0 )
    {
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
LABEL_28:
          v8 = 15;
          return RtlpGetTokenNamedObjectPath(TokenHandle, (int *)AppContainerSid, v8, ObjectPath);
        }
      }
    }
  }
  return result;
}
