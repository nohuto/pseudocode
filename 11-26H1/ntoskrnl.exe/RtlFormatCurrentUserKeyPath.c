/*
 * XREFs of RtlFormatCurrentUserKeyPath
 * Callers:
 *     _RegRtlOpenPredefinedKey
 *     AslRegistryBuildUserPath
 *     RtlOpenCurrentUser
 *     RtlpGetRegistryHandle
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     RtlAppendUnicodeToString
 *     RtlConvertSidToUnicodeString
 *     RtlFreeAnsiString
 *     RtlValidSid
 *     ZwQueryInformationToken
 */

NTSTATUS RtlFormatCurrentUserKeyPath(PUNICODE_STRING CurrentUserKeyPath)
{
  NTSTATUS result; // eax
  unsigned __int8 *v3; // rdi
  __int16 v4; // si
  __int16 v5; // dx
  __int16 v6; // di
  SIZE_T v7; // rdx
  wchar_t *Pool2; // rax
  unsigned __int64 v9; // rdx
  wchar_t *Buffer; // rax
  int v11; // edi
  ULONG ReturnLength; // [rsp+30h] [rbp-98h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-90h] BYREF
  PSID TokenInformation[12]; // [rsp+50h] [rbp-78h] BYREF

  ReturnLength = 0;
  *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
  result = ZwQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, TokenInformation, 0x58u, &ReturnLength);
  if ( result >= 0 )
  {
    v3 = (unsigned __int8 *)TokenInformation[0];
    if ( RtlValidSid(TokenInformation[0]) == 1 )
    {
      if ( v3[2] || v3[3] )
      {
        v4 = 36;
        v5 = 70;
      }
      else
      {
        v4 = 28;
        v5 = 62;
      }
      v6 = 22 * v3[1];
      CurrentUserKeyPath->Length = 0;
      v7 = (unsigned __int16)(v5 + v6);
      CurrentUserKeyPath->MaximumLength = v7;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'grtS');
      CurrentUserKeyPath->Buffer = Pool2;
      if ( Pool2 )
      {
        RtlAppendUnicodeToString(CurrentUserKeyPath, L"\\REGISTRY\\USER\\");
        v9 = (unsigned __int64)CurrentUserKeyPath->Length >> 1;
        UnicodeString.Length = 0;
        Buffer = CurrentUserKeyPath->Buffer;
        UnicodeString.MaximumLength = v4 + v6;
        UnicodeString.Buffer = &Buffer[v9];
        v11 = RtlConvertSidToUnicodeString(&UnicodeString, TokenInformation[0], 0);
        if ( v11 < 0 )
        {
          RtlFreeAnsiString(CurrentUserKeyPath);
        }
        else
        {
          CurrentUserKeyPath->Length += UnicodeString.Length;
        }
        return v11;
      }
      else
      {
        return STATUS_NO_MEMORY;
      }
    }
    else
    {
      return STATUS_INVALID_SID;
    }
  }
  return result;
}
