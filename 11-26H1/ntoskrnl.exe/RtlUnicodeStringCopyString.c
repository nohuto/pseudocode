/*
 * XREFs of RtlUnicodeStringCopyString
 * Callers:
 *     PnpAllocateAndEnableEventWatchdog
 *     PopIdleWakeGenerateInterruptDescriptionString
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUnicodeStringCopyString(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszSrc)
{
  unsigned __int16 Length; // ax
  unsigned __int64 MaximumLength; // r8
  wchar_t *Buffer; // r10
  unsigned __int64 v7; // rdx
  __int64 v8; // r11
  NTSTATUS result; // eax
  __int16 v10; // cx

  Length = DestinationString->Length;
  if ( (DestinationString->Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Length > (unsigned __int16)MaximumLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (_WORD)MaximumLength == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Buffer = DestinationString->Buffer;
  if ( !Buffer && (Length || (_WORD)MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = MaximumLength >> 1;
  v8 = 0x7FFFLL;
  result = 0;
  v10 = 0;
  if ( (unsigned __int16)MaximumLength < 2u )
  {
LABEL_17:
    if ( *pszSrc )
    {
      result = STATUS_BUFFER_OVERFLOW;
    }
  }
  else
  {
    while ( v8 )
    {
      if ( *pszSrc )
      {
        *Buffer++ = *pszSrc++;
        --v8;
        ++v10;
        if ( --v7 )
        {
          continue;
        }
      }
      if ( v7 || !v8 )
      {
        break;
      }
      goto LABEL_17;
    }
  }
  DestinationString->Length = 2 * v10;
  return result;
}
