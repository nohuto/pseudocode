/*
 * XREFs of RtlUnicodeStringToInteger
 * Callers:
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpParseIndirectResourceString
 *     CmpGetAcpiProfileInformation
 *     PiCMDeleteDeviceKey
 *     PiDcInitUpdateProperties
 *     PopReadSimulatedArchitecturalClasses
 *     PopReadSimulatedHGSClasses
 *     PopReadSimulatedWpsContainment
 *     PsInitializeBootCpuPartitions
 *     RtlGetIntegerAtom
 *     RtlLookupAtomInAtomTable
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpQueryNlsSystemCodePages
 *     RtlQueryImageFileKeyOption
 *     WdipSemLoadNextEndEvent
 *     WdipSemLoadNextScenario
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUnicodeStringToInteger(PCUNICODE_STRING String, ULONG Base, PULONG Value)
{
  ULONG v4; // ebx
  ULONG v5; // r9d
  unsigned int Length; // eax
  wchar_t *Buffer; // r10
  unsigned int v8; // r8d
  wchar_t v9; // di
  wchar_t v11; // ax
  int v12; // r11d
  NTSTATUS i; // esi
  unsigned int v14; // edx
  wchar_t *v16; // rcx
  int v17; // edx
  __int16 v18; // ax

  v4 = Base;
  v5 = 0;
  Length = String->Length;
  if ( !(_WORD)Length || (Length & 1) != 0 )
  {
    goto LABEL_23;
  }
  Buffer = String->Buffer;
  v8 = Length >> 1;
  v9 = 0;
  while ( v8-- )
  {
    v9 = *Buffer++;
    if ( v9 > 0x20u )
    {
      break;
    }
    if ( !v8 )
    {
      v9 = 0;
      goto LABEL_7;
    }
  }
  if ( v9 == 45 )
  {
    goto LABEL_33;
  }
LABEL_7:
  if ( v9 != 43 )
  {
    v11 = v9;
    goto LABEL_9;
  }
LABEL_33:
  if ( v8 )
  {
    --v8;
    v11 = *Buffer++;
  }
  else
  {
    v11 = 0;
  }
LABEL_9:
  if ( !Base )
  {
    v4 = 10;
    v12 = 0;
    if ( v11 == 48 )
    {
      if ( !v8 )
      {
        goto LABEL_49;
      }
      v16 = Buffer;
      v17 = v8--;
      v18 = *Buffer++;
      switch ( v18 )
      {
        case 'x':
          v4 = 16;
          v12 = 4;
          break;
        case 'o':
          v4 = 8;
          v12 = 3;
          break;
        case 'b':
          v4 = 2;
          v12 = 1;
          break;
        default:
          v8 = v17;
          Buffer = v16;
          break;
      }
      if ( v8 )
      {
        --v8;
        v11 = *Buffer++;
      }
      else
      {
LABEL_49:
        v11 = 0;
      }
    }
    goto LABEL_12;
  }
  if ( Base != 16 )
  {
    switch ( Base )
    {
      case 2u:
        v12 = 1;
        goto LABEL_12;
      case 8u:
        v12 = 3;
        goto LABEL_12;
      case 0xAu:
        v12 = 0;
        goto LABEL_12;
    }
LABEL_23:
    i = STATUS_INVALID_PARAMETER;
    goto LABEL_22;
  }
  v12 = 4;
LABEL_12:
  for ( i = 0; v11; ++Buffer )
  {
    if ( (unsigned __int16)(v11 - 48) > 9u )
    {
      if ( (unsigned __int16)(v11 - 65) <= 5u )
      {
        v14 = v11 - 55;
      }
      else
      {
        if ( (unsigned __int16)(v11 - 97) > 5u )
        {
          break;
        }
        v14 = v11 - 87;
      }
    }
    else
    {
      v14 = v11 - 48;
    }
    if ( v14 >= v4 )
    {
      break;
    }
    v5 = v12 ? v14 | (v5 << v12) : v14 + v4 * v5;
    if ( !v8 )
    {
      break;
    }
    --v8;
    v11 = *Buffer;
  }
  if ( v9 == 45 )
  {
    v5 = -v5;
  }
LABEL_22:
  *Value = v5;
  return i;
}
