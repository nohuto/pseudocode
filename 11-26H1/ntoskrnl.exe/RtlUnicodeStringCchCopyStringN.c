/*
 * XREFs of RtlUnicodeStringCchCopyStringN
 * Callers:
 *     PopPlInitWString
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUnicodeStringCchCopyStringN(
        PUNICODE_STRING DestinationString,
        NTSTRSAFE_PCWSTR pszSrc,
        size_t cchToCopy)
{
  unsigned __int16 Length; // ax
  unsigned __int64 MaximumLength; // r9
  wchar_t *Buffer; // r11
  __int16 v8; // cx
  NTSTATUS result; // eax
  unsigned __int64 v10; // rdx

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
  v8 = 0;
  if ( cchToCopy <= 0x7FFF )
  {
    v10 = MaximumLength >> 1;
    result = 0;
    if ( (unsigned __int16)MaximumLength < 2u )
    {
LABEL_15:
      if ( cchToCopy )
      {
        if ( *pszSrc )
        {
          result = STATUS_BUFFER_OVERFLOW;
        }
      }
    }
    else
    {
      while ( cchToCopy )
      {
        if ( *pszSrc )
        {
          *Buffer++ = *pszSrc++;
          --cchToCopy;
          ++v8;
          if ( --v10 )
          {
            continue;
          }
        }
        if ( v10 )
        {
          break;
        }
        goto LABEL_15;
      }
    }
  }
  else
  {
    result = STATUS_INVALID_PARAMETER;
  }
  DestinationString->Length = 2 * v8;
  return result;
}
