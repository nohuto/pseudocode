/*
 * XREFs of RtlUnicodeStringCopyStringEx
 * Callers:
 *     PiDevCfgBuildDriverConfigurationId
 *     PiDevCfgLogDeviceConfigured
 *     PipInitComputerIds
 * Callees:
 *     memset_0
 */

NTSTATUS __stdcall RtlUnicodeStringCopyStringEx(
        PUNICODE_STRING DestinationString,
        NTSTRSAFE_PCWSTR pszSrc,
        PUNICODE_STRING RemainingString,
        ULONG dwFlags)
{
  __int16 v4; // r15
  ULONG v6; // eax
  wchar_t *Buffer; // r14
  unsigned __int64 v8; // rsi
  unsigned __int16 Length; // cx
  unsigned __int64 MaximumLength; // rax
  wchar_t *v11; // r12
  __int64 v12; // rdi
  __int64 v13; // rbp
  const wchar_t *v14; // rax
  NTSTATUS v15; // ebx
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  wchar_t *v18; // r9

  v4 = dwFlags;
  if ( DestinationString || (v6 = dwFlags & 0x100, (dwFlags & 0x100) == 0) )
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
    v8 = MaximumLength >> 1;
    v6 = dwFlags & 0x100;
  }
  else
  {
    Buffer = 0LL;
    v8 = 0LL;
  }
  v11 = Buffer;
  LOWORD(v12) = v8;
  v13 = 0LL;
  if ( v6 )
  {
    v14 = &SourceString;
    if ( pszSrc )
    {
      v14 = pszSrc;
    }
    pszSrc = v14;
  }
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v15 = STATUS_INVALID_PARAMETER;
LABEL_18:
    if ( (v4 & 0x1C00) != 0 && v8 )
    {
      if ( (v4 & 0x1000) != 0 )
      {
        v11 = Buffer;
        LOWORD(v12) = v8;
        LOWORD(v13) = 0;
      }
      if ( (v4 & 0x400) != 0 )
      {
        memset_0(Buffer, (unsigned __int8)v4, 2 * v8);
        v11 = Buffer;
        LOWORD(v13) = 0;
        LOWORD(v12) = v8;
      }
      if ( (v4 & 0x800) != 0 )
      {
        v11 = Buffer;
        LOWORD(v12) = v8;
        LOWORD(v13) = 0;
      }
    }
    goto LABEL_26;
  }
  v15 = 0;
  if ( v8 )
  {
    v16 = 0x7FFFLL;
    v17 = v8;
    v18 = Buffer;
    while ( v16 )
    {
      if ( *pszSrc )
      {
        *v18++ = *pszSrc++;
        --v16;
        ++v13;
        if ( --v17 )
        {
          continue;
        }
      }
      if ( !v17 && v16 && *pszSrc )
      {
        v15 = STATUS_BUFFER_OVERFLOW;
      }
      break;
    }
    v12 = v8 - v13;
    v11 = &Buffer[v13];
    if ( v15 >= 0 )
    {
      if ( (v4 & 0x200) != 0 && v12 )
      {
        memset_0(&Buffer[v13], (unsigned __int8)v4, 2 * v12);
      }
      goto LABEL_26;
    }
    goto LABEL_18;
  }
  if ( *pszSrc )
  {
    v15 = Buffer != 0LL ? -2147483643 : -1073741811;
    goto LABEL_18;
  }
LABEL_26:
  if ( DestinationString )
  {
    DestinationString->Length = 2 * v13;
  }
  if ( (int)(v15 + 0x80000000) < 0 || v15 == STATUS_BUFFER_OVERFLOW )
  {
    if ( RemainingString )
    {
      RemainingString->Buffer = v11;
      RemainingString->Length = 0;
      RemainingString->MaximumLength = 2 * v12;
    }
  }
  return v15;
}
