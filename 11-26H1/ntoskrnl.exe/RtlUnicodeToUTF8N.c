/*
 * XREFs of RtlUnicodeToUTF8N
 * Callers:
 *     EtwpGetAutoLoggerEventNameFilter
 *     EtwpQueryPartitionRegistryInformation
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToUTF8String
 *     RtlUnicodeToCustomCPN
 *     RtlUnicodeToMultiByteN
 *     RtlUnicodeToMultiByteSize
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlxUnicodeStringToOemSize
 *     UpcaseUnicodeToUTF8NHelper
 * Callees:
 *     CountUnicodeToUTF8
 */

NTSTATUS __stdcall RtlUnicodeToUTF8N(
        PCHAR UTF8StringDestination,
        ULONG UTF8StringMaxByteCount,
        PULONG UTF8StringActualByteCount,
        PCWCH UnicodeStringSource,
        ULONG UnicodeStringByteCount)
{
  __int64 v5; // r10
  int v7; // ebx
  NTSTATUS v8; // r8d
  unsigned int v9; // edx
  CHAR *v10; // r15
  const WCHAR *v11; // r12
  int v12; // r10d
  __int64 v13; // r10
  NTSTATUS v14; // ebp
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  NTSTATUS result; // eax
  const WCHAR *v18; // r11
  int v19; // edx
  const WCHAR *v20; // r10
  PCWCH v21; // r8
  const WCHAR *v22; // rdi
  PCHAR v23; // rax
  int v24; // r8d
  unsigned int v25; // r10d
  CHAR v26; // r10
  CHAR v27; // al
  const WCHAR *v28; // rsi
  unsigned int v29; // r8d
  unsigned int v30; // eax
  unsigned int v31; // eax
  int v32; // edx

  v5 = UTF8StringMaxByteCount;
  v7 = (int)UTF8StringDestination;
  if ( !UnicodeStringSource )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( !UTF8StringDestination )
  {
    if ( UTF8StringActualByteCount )
    {
      return CountUnicodeToUTF8((unsigned int *)UnicodeStringSource, UnicodeStringByteCount, UTF8StringActualByteCount);
    }
    else
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( (UnicodeStringByteCount & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER_5;
  }
  v8 = 0;
  v9 = 0;
  v10 = &UTF8StringDestination[v5];
  v11 = &UnicodeStringSource[(unsigned __int64)UnicodeStringByteCount >> 1];
  while ( 1 )
  {
    do
    {
      if ( UnicodeStringSource >= v11 )
      {
        if ( !v9 )
        {
          goto LABEL_16;
        }
        break;
      }
      v12 = *UnicodeStringSource;
      if ( v9 )
      {
        if ( (unsigned int)(v12 - 56320) <= 0x3FF )
        {
          v9 = v12 + (v9 << 10) - 56613888;
          ++UnicodeStringSource;
        }
        break;
      }
      v9 = *UnicodeStringSource++;
LABEL_8:
      ;
    }
    while ( v9 - 55296 <= 0x3FF );
    if ( v9 - 55296 <= 0x7FF )
    {
      v9 = 65533;
      v8 = STATUS_SOME_NOT_MAPPED;
LABEL_42:
      v13 = (v9 > 0xFFFF) + 2LL;
      goto LABEL_43;
    }
    v13 = 1LL;
    if ( v9 <= 0x7F )
    {
      goto LABEL_11;
    }
    if ( v9 > 0x7FF )
    {
      goto LABEL_42;
    }
LABEL_43:
    ++v13;
LABEL_11:
    if ( UTF8StringDestination > &v10[-v13] )
    {
      break;
    }
    v14 = v8;
    if ( v9 > 0x7F )
    {
      if ( v9 <= 0x7FF )
      {
        v27 = (v9 >> 6) | 0xC0;
      }
      else
      {
        v25 = v9 >> 12;
        if ( v9 > 0xFFFF )
        {
          *UTF8StringDestination++ = (v9 >> 18) | 0xF0;
          v26 = v25 & 0x3F | 0x80;
        }
        else
        {
          v26 = v25 | 0xE0;
        }
        *UTF8StringDestination++ = v26;
        v27 = (v9 >> 6) & 0x3F | 0x80;
      }
      *UTF8StringDestination++ = v27;
      LOBYTE(v9) = v9 & 0x3F | 0x80;
    }
    *UTF8StringDestination++ = v9;
    v15 = v11 - UnicodeStringSource;
    v16 = v10 - UTF8StringDestination;
    if ( v15 > 0xD )
    {
      if ( v16 < v15 )
      {
        v15 = v10 - UTF8StringDestination;
      }
      v18 = &UnicodeStringSource[v15 - 5];
LABEL_28:
      while ( UnicodeStringSource < v18 )
      {
        LOWORD(v19) = *UnicodeStringSource;
        v20 = UnicodeStringSource;
        v21 = UnicodeStringSource;
        v22 = UnicodeStringSource++;
        if ( (unsigned __int16)v19 > 0x7Fu )
        {
LABEL_52:
          v28 = v20 + 2;
        }
        else
        {
          v23 = UTF8StringDestination;
          *UTF8StringDestination++ = v19;
          if ( ((unsigned __int8)UnicodeStringSource & 2) == 0 )
          {
            goto LABEL_31;
          }
          LOWORD(v19) = *UnicodeStringSource;
          UnicodeStringSource = v21 + 2;
          if ( (unsigned __int16)v19 <= 0x7Fu )
          {
            *UTF8StringDestination = v19;
            UTF8StringDestination = v23 + 2;
LABEL_31:
            while ( UnicodeStringSource < v18 )
            {
              v19 = *(_DWORD *)UnicodeStringSource;
              v20 = UnicodeStringSource;
              v24 = *((_DWORD *)UnicodeStringSource + 1);
              if ( ((v24 | *(_DWORD *)UnicodeStringSource) & 0xFF80FF80) != 0 )
              {
                ++UnicodeStringSource;
                if ( (unsigned __int16)v19 > 0x7Fu )
                {
                  v22 = v20;
                  goto LABEL_52;
                }
                *UTF8StringDestination++ = v19;
                goto LABEL_28;
              }
              *UTF8StringDestination = v19;
              UnicodeStringSource += 4;
              UTF8StringDestination[2] = v24;
              UTF8StringDestination[1] = BYTE2(v19);
              UTF8StringDestination[3] = BYTE2(v24);
              UTF8StringDestination += 4;
            }
            break;
          }
          v28 = v22 + 3;
          v20 = ++v22;
        }
        v29 = (unsigned __int16)v19;
        if ( (unsigned __int16)v19 <= 0x7FFu )
        {
          v31 = (unsigned __int16)v19 | 0x3000;
        }
        else
        {
          if ( (unsigned int)(unsigned __int16)v19 - 55296 <= 0x7FF )
          {
            if ( (unsigned __int16)v19 > 0xDBFFu )
            {
              UnicodeStringSource = v20;
              break;
            }
            v32 = *UnicodeStringSource;
            if ( (unsigned int)(v32 - 56320) > 0x3FF )
            {
              UnicodeStringSource = v22;
              break;
            }
            UnicodeStringSource = v28;
            v29 = v32 + (v29 << 10) - 56613888;
            *UTF8StringDestination++ = (v29 >> 18) | 0xF0;
            v30 = v29 & 0x3F000 | 0x80000;
          }
          else
          {
            v30 = (unsigned __int16)v19 | 0xE0000;
          }
          --v18;
          *UTF8StringDestination++ = v30 >> 12;
          v31 = v29 & 0xFC0 | 0x2000;
        }
        *UTF8StringDestination = v31 >> 6;
        --v18;
        UTF8StringDestination[1] = v29 & 0x3F | 0x80;
        UTF8StringDestination += 2;
      }
      v9 = 0;
      v8 = v14;
    }
    else
    {
      if ( v16 >= v15 )
      {
        while ( 1 )
        {
          v8 = v14;
          if ( UnicodeStringSource >= v11 )
          {
            break;
          }
          v9 = *UnicodeStringSource++;
          if ( v9 > 0x7F )
          {
            goto LABEL_8;
          }
          *UTF8StringDestination++ = v9;
        }
LABEL_16:
        result = v8;
        goto LABEL_17;
      }
      v9 = 0;
    }
  }
  result = STATUS_BUFFER_TOO_SMALL;
LABEL_17:
  *UTF8StringActualByteCount = (_DWORD)UTF8StringDestination - v7;
  return result;
}
