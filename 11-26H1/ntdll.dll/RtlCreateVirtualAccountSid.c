/*
 * XREFs of RtlCreateVirtualAccountSid
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlpSysVolFree
 *     RtlUpcaseUnicodeString
 *     SymCryptSha1Append
 *     SymCryptSha1Init
 *     SymCryptSha1Result
 */

NTSTATUS RtlCreateVirtualAccountSid(PCUNICODE_STRING Name, ULONG BaseSubAuthority, PSID Sid, PULONG SidLength)
{
  ULONG v8; // eax
  NTSTATUS result; // eax
  wchar_t *Buffer; // rdi
  int v11; // eax
  unsigned int v12[32]; // [rsp+20h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-38h] BYREF
  int v14; // [rsp+B0h] [rbp-28h]

  v12[1] = 0;
  DestinationString = 0LL;
  memset_thunk_772440563353939046(v12, 0, 0x7CuLL);
  if ( !Name || !SidLength || BaseSubAuthority - 80 > 0x1F )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = *SidLength;
  *SidLength = 32;
  if ( v8 < 0x20 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  result = RtlUpcaseUnicodeString(&DestinationString, Name, 1u);
  if ( result >= 0 )
  {
    SymCryptSha1Init((__int64)v12);
    Buffer = DestinationString.Buffer;
    SymCryptSha1Append(v12, (char *)DestinationString.Buffer, DestinationString.Length);
    SymCryptSha1Result(v12, &DestinationString);
    if ( Buffer )
    {
      RtlpSysVolFree(Buffer);
    }
    *(_DWORD *)((char *)Sid + 2) = RtlpNtAuthority;
    *((_WORD *)Sid + 3) = 1280;
    v11 = *(_DWORD *)&DestinationString.Length;
    *(_WORD *)Sid = 1537;
    *((_DWORD *)Sid + 2) = BaseSubAuthority;
    *((_DWORD *)Sid + 3) = v11;
    *((_DWORD *)Sid + 4) = *(_DWORD *)(&DestinationString.MaximumLength + 1);
    *(_QWORD *)((char *)Sid + 20) = DestinationString.Buffer;
    *((_DWORD *)Sid + 7) = v14;
    return 0;
  }
  return result;
}
