/*
 * XREFs of RtlUnicodeStringPrintfEx
 * Callers:
 *     PiBuildAndOpenDeviceDirectoryPath
 *     PiCreateServiceKeyUnderPath
 *     PiDevCfgBuildDriverConfigurationId
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgLogDeviceConfigured
 *     PiGetDriverMutableStateDirectory
 *     PiOpenDriverRedirectedStateKey
 * Callees:
 *     _vsnwprintf
 *     memset_0
 *     RtlUnicodeStringExHandleOtherFlags
 */

NTSTATUS RtlUnicodeStringPrintfEx(
        PUNICODE_STRING DestinationString,
        PUNICODE_STRING RemainingString,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  const wchar_t *v5; // r10
  size_t v7; // rsi
  ULONG v8; // eax
  unsigned __int16 Length; // cx
  NTSTATUS v10; // ebx
  size_t v12; // r14
  size_t v13; // rdi
  int v14; // eax
  wchar_t *Buffer; // r15
  unsigned __int64 MaximumLength; // rax
  size_t pcchNewDestLength; // [rsp+40h] [rbp-28h] BYREF
  size_t pcchRemaining; // [rsp+48h] [rbp-20h] BYREF
  wchar_t *ppszDestEnd; // [rsp+50h] [rbp-18h] BYREF
  va_list Args; // [rsp+D0h] [rbp+68h] BYREF

  va_start(Args, pszFormat);
  v5 = pszFormat;
  v7 = 0LL;
  if ( !DestinationString && (v8 = dwFlags & 0x100, (dwFlags & 0x100) != 0) )
  {
    Buffer = 0LL;
  }
  else
  {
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
    v8 = dwFlags & 0x100;
  }
  ppszDestEnd = Buffer;
  LOWORD(v12) = v7;
  pcchRemaining = v7;
  LOWORD(v13) = 0;
  pcchNewDestLength = 0LL;
  if ( v8 && !pszFormat )
  {
    v5 = &SourceString;
  }
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v10 = STATUS_INVALID_PARAMETER;
LABEL_20:
    if ( (dwFlags & 0x1C00) != 0 && v7 )
    {
      RtlUnicodeStringExHandleOtherFlags(Buffer, v7, 0LL, &pcchNewDestLength, &ppszDestEnd, &pcchRemaining, dwFlags);
      LOWORD(v12) = pcchRemaining;
      LOWORD(v13) = pcchNewDestLength;
    }
    goto LABEL_7;
  }
  if ( v7 )
  {
    ppszDestEnd = 0LL;
    v14 = vsnwprintf(Buffer, v7, v5, Args);
    if ( v14 < 0 || (v13 = v14, v14 > v7) )
    {
      v13 = v7;
      pcchNewDestLength = v7;
      v10 = STATUS_BUFFER_OVERFLOW;
    }
    else
    {
      v10 = 0;
      pcchNewDestLength = v14;
    }
    v12 = v7 - v13;
    ppszDestEnd = &Buffer[v13];
    pcchRemaining = v7 - v13;
    if ( v10 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v12 )
      {
        memset_0(&Buffer[v13], (unsigned __int8)dwFlags, 2 * v12);
      }
      goto LABEL_7;
    }
    goto LABEL_20;
  }
  v10 = 0;
  if ( *v5 )
  {
    v10 = Buffer != 0LL ? -2147483643 : -1073741811;
    goto LABEL_20;
  }
LABEL_7:
  if ( DestinationString )
  {
    DestinationString->Length = 2 * v13;
  }
  if ( (int)(v10 + 0x80000000) < 0 || v10 == STATUS_BUFFER_OVERFLOW )
  {
    if ( RemainingString )
    {
      RemainingString->Length = 0;
      RemainingString->Buffer = ppszDestEnd;
      RemainingString->MaximumLength = 2 * v12;
    }
  }
  return v10;
}
