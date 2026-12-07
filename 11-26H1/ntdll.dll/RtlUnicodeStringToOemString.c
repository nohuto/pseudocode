/*
 * XREFs of RtlUnicodeStringToOemString
 * Callers:
 *     <none>
 * Callees:
 *     AllocateOrValidateCharStringBuffer
 *     RtlpIsUtf8Process
 *     RtlpSysVolFree
 *     RtlUnicodeToCustomCPN
 *     RtlUnicodeToMultiByteSize
 */

NTSTATUS __stdcall RtlUnicodeStringToOemString(
        POEM_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  ULONG v5; // edx
  PVOID *p_Buffer; // rdi
  NTSTATUS result; // eax
  char v8; // cl
  ULONG BytesInUnicodeString; // edx
  WCHAR *UnicodeString; // r8
  ULONG v11; // r10d
  CHAR *v12; // r11
  _CPTABLEINFO *v13; // rcx
  int v14; // ebx
  unsigned __int16 v15; // dx
  signed __int32 v16[8]; // [rsp+0h] [rbp-68h] BYREF
  NTSTATUS v17; // [rsp+30h] [rbp-38h]
  ULONG BytesInCustomCPString; // [rsp+78h] [rbp+10h] BYREF
  BOOLEAN v19; // [rsp+80h] [rbp+18h]

  v19 = AllocateDestinationString;
  BytesInCustomCPString = 0;
  RtlUnicodeToMultiByteSize(&BytesInCustomCPString, SourceString->Buffer, SourceString->Length);
  v5 = BytesInCustomCPString + 1;
  BytesInCustomCPString = v5;
  if ( v5 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  p_Buffer = (PVOID *)&DestinationString->Buffer;
  result = AllocateOrValidateCharStringBuffer(
             AllocateDestinationString,
             v5,
             &DestinationString->Buffer,
             &DestinationString->MaximumLength);
  v17 = result;
  if ( result >= 0 )
  {
    if ( (unsigned __int8)RtlpIsUtf8Process(v8) )
    {
      v13 = (_CPTABLEINFO *)&Utf8TableInfo;
    }
    else
    {
      _InterlockedOr(v16, 0);
      v13 = &GlobalRtlNlsState;
    }
    v14 = RtlUnicodeToCustomCPN(v13, v12, v11, &BytesInCustomCPString, UnicodeString, BytesInUnicodeString);
    v17 = v14;
    if ( v14 >= 0 )
    {
      v15 = BytesInCustomCPString;
      *((_BYTE *)*p_Buffer + BytesInCustomCPString) = 0;
      DestinationString->Length = v15;
      v14 = 0;
      v17 = 0;
    }
    if ( v14 < 0 )
    {
      if ( AllocateDestinationString )
      {
        RtlpSysVolFree(*p_Buffer);
        *p_Buffer = 0LL;
        DestinationString->MaximumLength = 0;
      }
    }
    return v14;
  }
  return result;
}
