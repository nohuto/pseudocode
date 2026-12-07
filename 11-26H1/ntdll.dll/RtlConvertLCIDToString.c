/*
 * XREFs of RtlConvertLCIDToString
 * Callers:
 *     RtlpConvertCultureNamesToLCIDs
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlIntegerToUnicodeString
 *     RtlStringCchCopyW
 */

NTSTATUS RtlConvertLCIDToString(LCID LcidValue, ULONG Base, ULONG Padding, PWSTR pResultBuf, ULONG Size)
{
  ULONG v9; // ebx
  NTSTATUS result; // eax
  ULONG i; // eax
  int v12; // eax
  NTSTATUS v13; // ecx
  _UNICODE_STRING String; // [rsp+20h] [rbp-438h] BYREF
  _BYTE v15[1024]; // [rsp+30h] [rbp-428h] BYREF

  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  memset_thunk_772440563353939046(v15, 0, 0x400uLL);
  v9 = Size;
  if ( Size >= 0x200 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  String.Length = 2 * Size;
  String.MaximumLength = 2 * Size;
  String.Buffer = (wchar_t *)v15;
  result = RtlIntegerToUnicodeString(LcidValue, Base, &String);
  if ( result >= 0 )
  {
    for ( i = String.Length >> 1; i < Padding; ++i )
    {
      if ( !v9 )
      {
        return STATUS_UNSUCCESSFUL;
      }
      *pResultBuf++ = 48;
      --v9;
    }
    v12 = RtlStringCchCopyW(pResultBuf, v9, String.Buffer);
    v13 = 0;
    if ( v12 < 0 )
    {
      return STATUS_UNSUCCESSFUL;
    }
    return v13;
  }
  return result;
}
