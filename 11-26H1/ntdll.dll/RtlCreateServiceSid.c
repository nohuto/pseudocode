/*
 * XREFs of RtlCreateServiceSid
 * Callers:
 *     RtlAppxIsFileOwnedByTrustedInstaller
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlpSysVolFree
 *     RtlUpcaseUnicodeString
 *     SymCryptSha1Append
 *     SymCryptSha1Init
 *     SymCryptSha1Result
 */

NTSTATUS RtlCreateServiceSid(PCUNICODE_STRING ServiceName, PSID ServiceSid, PULONG ServiceSidLength)
{
  ULONG v6; // eax
  NTSTATUS result; // eax
  wchar_t *Buffer; // rdi
  int v9; // eax
  unsigned int v10[32]; // [rsp+20h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-38h] BYREF
  int v12; // [rsp+B0h] [rbp-28h]

  v10[1] = 0;
  DestinationString = 0LL;
  memset_thunk_772440563353939046(v10, 0, 0x7CuLL);
  if ( !ServiceName || !ServiceSidLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = *ServiceSidLength;
  *ServiceSidLength = 32;
  if ( v6 < 0x20 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  result = RtlUpcaseUnicodeString(&DestinationString, ServiceName, 1u);
  if ( result >= 0 )
  {
    SymCryptSha1Init((__int64)v10);
    Buffer = DestinationString.Buffer;
    SymCryptSha1Append(v10, (char *)DestinationString.Buffer, DestinationString.Length);
    SymCryptSha1Result(v10, &DestinationString);
    if ( Buffer )
    {
      RtlpSysVolFree(Buffer);
    }
    *(_DWORD *)((char *)ServiceSid + 2) = RtlpNtAuthority;
    *((_WORD *)ServiceSid + 3) = 1280;
    v9 = *(_DWORD *)&DestinationString.Length;
    *(_WORD *)ServiceSid = 1537;
    *((_DWORD *)ServiceSid + 2) = 80;
    *((_DWORD *)ServiceSid + 3) = v9;
    *((_DWORD *)ServiceSid + 4) = *(_DWORD *)(&DestinationString.MaximumLength + 1);
    *(_QWORD *)((char *)ServiceSid + 20) = DestinationString.Buffer;
    *((_DWORD *)ServiceSid + 7) = v12;
    return 0;
  }
  return result;
}
