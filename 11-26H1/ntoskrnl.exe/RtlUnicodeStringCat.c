/*
 * XREFs of RtlUnicodeStringCat
 * Callers:
 *     CmpDoWritethroughReparse
 *     CmpGetSymbolicLinkTarget
 *     CmpIsFileInSystemConfig
 *     CmpLogTransactionAbortedWithChildName
 *     CmpVEExecuteVirtualStoreParseLogic
 *     PopGenerateDeviceFriendlyName
 *     PopIdleWakeGenerateInterruptDescriptionString
 *     PopPowerRequestStatsIdConcat
 *     SshpGenerateDeviceFriendlyName
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUnicodeStringCat(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  unsigned __int64 Length; // r9
  unsigned __int64 MaximumLength; // rax
  wchar_t *Buffer; // r11
  unsigned __int64 v6; // r10
  unsigned __int16 v7; // cx
  wchar_t *v8; // r8
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  __int16 v11; // cx
  wchar_t *v12; // r10
  NTSTATUS v13; // r11d
  unsigned __int64 v14; // r9
  NTSTATUS result; // eax

  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int16)Length > (unsigned __int16)MaximumLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (_WORD)MaximumLength == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Buffer = DestinationString->Buffer;
  if ( !Buffer && ((_WORD)Length || (_WORD)MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = SourceString->Length;
  if ( (v6 & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = SourceString->MaximumLength;
  if ( (v7 & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( v7 == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int16)v6 > v7 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = SourceString->Buffer;
  if ( !v8 && ((_WORD)v6 || v7) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = v6 >> 1;
  v10 = Length >> 1;
  v11 = 0;
  v12 = &Buffer[Length >> 1];
  v13 = 0;
  v14 = (MaximumLength >> 1) - (Length >> 1);
  if ( v14 )
  {
    while ( v9 )
    {
      --v9;
      *v12++ = *v8++;
      ++v11;
      if ( !--v14 )
      {
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_12:
    if ( v9 )
    {
      v13 = STATUS_BUFFER_OVERFLOW;
    }
  }
  result = v13;
  DestinationString->Length = 2 * (v10 + v11);
  return result;
}
