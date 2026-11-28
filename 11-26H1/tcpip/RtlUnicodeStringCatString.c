/*
 * XREFs of RtlUnicodeStringCatString @ 0x1400F6154
 * Callers:
 *     WfpAleGetServiceSidsFromToken @ 0x1400F5D20 (WfpAleGetServiceSidsFromToken.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1401030C4 (WfpAleGetPolicyAppIdTagFromToken.c)
 * Callees:
 *     RtlWideCharArrayCopyStringWorker @ 0x1400F61E4 (RtlWideCharArrayCopyStringWorker.c)
 */

NTSTATUS __stdcall RtlUnicodeStringCatString(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszSrc)
{
  unsigned __int64 Length; // r8
  unsigned __int64 MaximumLength; // rax
  PWCH Buffer; // rcx
  unsigned __int64 v6; // rbx
  NTSTATUS result; // eax
  size_t v8; // [rsp+20h] [rbp-18h]
  size_t pcchNewDestLength; // [rsp+40h] [rbp+8h] BYREF

  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
    return -1073741811;
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
    return -1073741811;
  if ( (unsigned __int16)Length > (unsigned __int16)MaximumLength )
    return -1073741811;
  if ( (_WORD)MaximumLength == 0xFFFF )
    return -1073741811;
  Buffer = DestinationString->Buffer;
  if ( !Buffer && ((_WORD)Length || (_WORD)MaximumLength) )
    return -1073741811;
  pcchNewDestLength = 0LL;
  v6 = Length >> 1;
  result = RtlWideCharArrayCopyStringWorker(
             (wchar_t *)&Buffer[v6],
             (MaximumLength >> 1) - v6,
             &pcchNewDestLength,
             pszSrc,
             v8);
  DestinationString->Length = 2 * (pcchNewDestLength + v6);
  return result;
}
