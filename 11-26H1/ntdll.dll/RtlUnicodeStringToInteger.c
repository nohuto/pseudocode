/*
 * XREFs of RtlUnicodeStringToInteger
 * Callers:
 *     LdrpInitializeExecutionOptions
 *     RtlGetFileMUIPath
 *     RtlGetIntegerAtom
 *     RtlGetUILanguageInfo
 *     RtlLookupAtomInAtomTable
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpQueryNlsSystemCodePages
 *     RtlpSetPreferredUILanguages
 *     RtlQueryImageFileKeyOption
 *     RtlUnicodeStringToLcid
 * Callees:
 *     <none>
 */

NTSTATUS RtlUnicodeStringToInteger(PCUNICODE_STRING String, ULONG Base, PULONG Value)
{
  ULONG i; // r9d
  unsigned int Length; // eax
  wchar_t *Buffer; // r11
  unsigned int v7; // r8d
  wchar_t v8; // r10
  wchar_t v10; // cx
  int v11; // ebx
  NTSTATUS v12; // edi
  ULONG v13; // eax
  wchar_t *v15; // rcx
  int v16; // r9d
  __int16 v17; // ax

  i = 0;
  Length = String->Length;
  if ( !(_WORD)Length || (Length & 1) != 0 )
  {
    goto LABEL_24;
  }
  Buffer = String->Buffer;
  v7 = Length >> 1;
  v8 = 0;
  while ( v7-- )
  {
    v8 = *Buffer++;
    if ( v8 > 0x20u )
    {
      break;
    }
    if ( !v7 )
    {
      v8 = 0;
      goto LABEL_7;
    }
  }
  if ( v8 == 45 )
  {
    goto LABEL_39;
  }
LABEL_7:
  if ( v8 != 43 )
  {
    v10 = v8;
    goto LABEL_9;
  }
LABEL_39:
  if ( v7 )
  {
    --v7;
    v10 = *Buffer++;
  }
  else
  {
    v10 = 0;
  }
LABEL_9:
  if ( !Base )
  {
    Base = 10;
    v11 = 0;
    if ( v10 == 48 )
    {
      if ( !v7 )
      {
        goto LABEL_31;
      }
      v15 = Buffer;
      v16 = v7--;
      v17 = *Buffer++;
      switch ( v17 )
      {
        case 'x':
          Base = 16;
          v11 = 4;
          break;
        case 'o':
          Base = 8;
          v11 = 3;
          break;
        case 'b':
          Base = 2;
          v11 = 1;
          break;
        default:
          v7 = v16;
          Buffer = v15;
          break;
      }
      if ( v7 )
      {
        --v7;
        v10 = *Buffer++;
      }
      else
      {
LABEL_31:
        v10 = 0;
      }
    }
    goto LABEL_12;
  }
  if ( Base != 10 )
  {
    switch ( Base )
    {
      case 2u:
        v11 = 1;
        goto LABEL_12;
      case 8u:
        v11 = 3;
        goto LABEL_12;
      case 0x10u:
        v11 = 4;
        goto LABEL_12;
    }
LABEL_24:
    v12 = STATUS_INVALID_PARAMETER;
    goto LABEL_22;
  }
  v11 = 0;
LABEL_12:
  v12 = 0;
  for ( i = 0; v10; ++Buffer )
  {
    if ( (unsigned __int16)(v10 - 48) > 9u )
    {
      if ( (unsigned __int16)(v10 - 65) <= 5u )
      {
        v13 = v10 - 55;
      }
      else
      {
        if ( (unsigned __int16)(v10 - 97) > 5u )
        {
          break;
        }
        v13 = v10 - 87;
      }
    }
    else
    {
      v13 = v10 - 48;
    }
    if ( v13 >= Base )
    {
      break;
    }
    i = v11 ? v13 | (i << v11) : v13 + Base * i;
    if ( !v7 )
    {
      break;
    }
    --v7;
    v10 = *Buffer;
  }
  if ( v8 == 45 )
  {
    i = -i;
  }
LABEL_22:
  *Value = i;
  return v12;
}
