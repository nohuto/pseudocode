/*
 * XREFs of AVrfpAppendCurrentUserSid
 * Callers:
 *     AVrfpFormatCurrentUserKeyPath
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenProcessTokenEx
 *     NtQueryInformationToken
 *     RtlConvertSidToUnicodeString
 */

NTSTATUS __fastcall AVrfpAppendCurrentUserSid(unsigned __int16 *a1)
{
  NTSTATUS result; // eax
  NTSTATUS v3; // edi
  unsigned __int64 v4; // rcx
  unsigned __int16 v5; // cx
  ULONG ReturnLength; // [rsp+30h] [rbp-39h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-31h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-29h] BYREF
  PSID TokenInformation[12]; // [rsp+50h] [rbp-19h] BYREF

  TokenHandle = 0LL;
  ReturnLength = 0;
  *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
  result = NtOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &TokenHandle);
  if ( result >= 0 )
  {
    v3 = NtQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x58u, &ReturnLength);
    NtClose(TokenHandle);
    if ( v3 < 0 )
    {
      return v3;
    }
    else
    {
      v4 = *a1;
      UnicodeString.MaximumLength = a1[1] - v4;
      UnicodeString.Length = 0;
      UnicodeString.Buffer = (wchar_t *)(*((_QWORD *)a1 + 1) + 2 * (v4 >> 1));
      result = RtlConvertSidToUnicodeString(&UnicodeString, TokenInformation[0], 0);
      if ( result >= 0 )
      {
        v5 = UnicodeString.Length + *a1;
        if ( v5 >= *a1 )
        {
          *a1 = v5;
        }
        else
        {
          *a1 = -1;
          return STATUS_BUFFER_TOO_SMALL;
        }
      }
    }
  }
  return result;
}
