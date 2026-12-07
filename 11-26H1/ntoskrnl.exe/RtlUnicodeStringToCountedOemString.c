/*
 * XREFs of RtlUnicodeStringToCountedOemString
 * Callers:
 *     DifRtlUnicodeStringToCountedOemStringWrapper
 * Callees:
 *     AllocateOrValidateCharStringBuffer
 *     ExFreePool
 *     PsGetCurrentServerSiloGlobals
 *     RtlpDidUnicodeToOemWork
 *     RtlpIsUtf8Process
 *     RtlUnicodeToCustomCPN
 *     RtlUnicodeToMultiByteSize
 */

NTSTATUS __stdcall RtlUnicodeStringToCountedOemString(
        POEM_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  unsigned __int16 *p_MaximumLength; // r12
  char **p_Buffer; // rsi
  NTSTATUS result; // eax
  ULONG BytesInUnicodeString; // edi
  wchar_t *UnicodeString; // r13
  _CPTABLEINFO *v11; // rax
  int v12; // edi
  signed __int32 v13[8]; // [rsp+0h] [rbp-78h] BYREF
  NTSTATUS v14; // [rsp+30h] [rbp-48h]
  PCH CustomCPString; // [rsp+38h] [rbp-40h]
  ULONG BytesInCustomCPString; // [rsp+88h] [rbp+10h] BYREF
  BOOLEAN v17; // [rsp+90h] [rbp+18h]
  ULONG MaxBytesInCustomCPString; // [rsp+98h] [rbp+20h]

  v17 = AllocateDestinationString;
  BytesInCustomCPString = 0;
  RtlUnicodeToMultiByteSize(&BytesInCustomCPString, SourceString->Buffer, SourceString->Length);
  if ( BytesInCustomCPString )
  {
    if ( BytesInCustomCPString > 0xFFFF )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
    else
    {
      p_MaximumLength = &DestinationString->MaximumLength;
      p_Buffer = &DestinationString->Buffer;
      result = AllocateOrValidateCharStringBuffer(
                 AllocateDestinationString,
                 BytesInCustomCPString,
                 &DestinationString->Buffer,
                 &DestinationString->MaximumLength);
      v14 = result;
      if ( result >= 0 )
      {
        BytesInUnicodeString = SourceString->Length;
        UnicodeString = SourceString->Buffer;
        MaxBytesInCustomCPString = *p_MaximumLength;
        CustomCPString = *p_Buffer;
        if ( RtlpIsUtf8Process(0LL) )
        {
          v11 = &Utf8TableInfo;
        }
        else
        {
          _InterlockedOr(v13, 0);
          v11 = (_CPTABLEINFO *)((char *)PsGetCurrentServerSiloGlobals() + 1032);
        }
        v12 = RtlUnicodeToCustomCPN(
                v11,
                CustomCPString,
                MaxBytesInCustomCPString,
                &BytesInCustomCPString,
                UnicodeString,
                BytesInUnicodeString);
        v14 = v12;
        if ( v12 >= 0 )
        {
          DestinationString->Length = BytesInCustomCPString;
          if ( !RtlpDidUnicodeToOemWork((__int64)DestinationString, (__int64)SourceString) )
          {
            v12 = -1073741470;
          }
          v14 = v12;
        }
        if ( v12 < 0 )
        {
          if ( AllocateDestinationString )
          {
            ExFreePool(*p_Buffer);
            *p_Buffer = 0LL;
            *p_MaximumLength = 0;
          }
        }
        return v12;
      }
    }
  }
  else
  {
    result = 0;
    *(_DWORD *)&DestinationString->Length = 0;
    DestinationString->Buffer = 0LL;
  }
  return result;
}
