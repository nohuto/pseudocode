/*
 * XREFs of ImpersonateLoggedOnUser @ 0x1800610D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall ImpersonateLoggedOnUser(HANDLE hToken)
{
  NTSTATUS v2; // eax
  int v3; // edi
  NTSTATUS v4; // ebx
  NTSTATUS v6; // ecx
  HANDLE ThreadInformation; // [rsp+38h] [rbp-9h] BYREF
  int TokenInformation; // [rsp+40h] [rbp-1h] BYREF
  ULONG v9; // [rsp+44h] [rbp+3h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp+7h] BYREF
  _DWORD v11[2]; // [rsp+78h] [rbp+37h] BYREF
  __int16 v12; // [rsp+80h] [rbp+3Fh]

  v2 = NtQueryInformationToken(hToken, TokenType, &TokenInformation, 4u, &v9);
  if ( v2 < 0 )
    goto LABEL_12;
  if ( TokenInformation == 1 )
  {
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.SecurityQualityOfService = v11;
    ObjectAttributes.Length = 48;
    v11[1] = 2;
    v11[0] = 12;
    v12 = 1;
    v2 = NtDuplicateToken(hToken, 0xCu, &ObjectAttributes, 0, TokenImpersonation, &ThreadInformation);
    if ( v2 >= 0 )
    {
      v3 = 1;
      goto LABEL_4;
    }
LABEL_12:
    v6 = v2;
    goto LABEL_11;
  }
  ThreadInformation = hToken;
  v3 = 0;
LABEL_4:
  v4 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  if ( v3 )
    NtClose(ThreadInformation);
  if ( v4 >= 0 )
    return 1;
  v6 = v4;
LABEL_11:
  BaseSetLastNTError(v6);
  return 0;
}
