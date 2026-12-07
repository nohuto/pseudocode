/*
 * XREFs of RtlUnicodeToUTF8N
 * Callers:
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToUTF8String
 *     RtlUnicodeToCustomCPN
 *     RtlUnicodeToMultiByteN
 *     RtlUnicodeToMultiByteSize
 *     RtlUpcaseUnicodeToMultiByteN
 *     RtlxUnicodeStringToOemSize
 *     UpcaseUnicodeToUTF8NHelper
 * Callees:
 *     CountUnicodeToUTF8
 */

NTSTATUS RtlUnicodeToUTF8N(
        PCHAR UTF8StringDestination,
        ULONG UTF8StringMaxByteCount,
        PULONG UTF8StringActualByteCount,
        PCWCH UnicodeStringSource,
        ULONG UnicodeStringByteCount)
{
  __int64 v5; // r10
  int v7; // r11d
  NTSTATUS v8; // r8d
  unsigned int v9; // edx
  CHAR *v10; // r12
  const WCHAR *v11; // rsi
  int v12; // r10d
  __int64 v13; // rax
  __int64 v14; // r10
  NTSTATUS v15; // r10d
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  NTSTATUS result; // eax
  const WCHAR *i; // rbx
  int v20; // edx
  const WCHAR *v21; // rdi
  PCWCH v22; // rax
  PCWCH v23; // r8
  PCHAR v24; // rdi
  int v25; // r8d
  const WCHAR *v26; // rbp
  const WCHAR *v27; // r14
  unsigned int v28; // r8d
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // ebx
  CHAR v32; // bl
  PCHAR v33; // rcx
  int v34; // edx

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
      return CountUnicodeToUTF8((char *)UnicodeStringSource, UnicodeStringByteCount, UTF8StringActualByteCount);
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
LABEL_5:
      if ( UnicodeStringSource >= v11 )
      {
        if ( !v9 )
        {
          goto LABEL_22;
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
LABEL_11:
      v13 = (v9 > 0xFFFF) + 2LL;
LABEL_12:
      v14 = v13 + 1;
      goto LABEL_15;
    }
    if ( v9 > 0x7F )
    {
      v13 = 1LL;
      if ( v9 <= 0x7FF )
      {
        goto LABEL_12;
      }
      goto LABEL_11;
    }
    v14 = 1LL;
LABEL_15:
    if ( UTF8StringDestination > &v10[-v14] )
    {
      break;
    }
    v15 = v8;
    if ( v9 > 0x7F )
    {
      if ( v9 <= 0x7FF )
      {
        *UTF8StringDestination++ = (v9 >> 6) | 0xC0;
        LOBYTE(v9) = v9 & 0x3F | 0x80;
      }
      else
      {
        v31 = v9 >> 12;
        if ( v9 > 0xFFFF )
        {
          *UTF8StringDestination++ = (v9 >> 18) | 0xF0;
          v32 = v31 & 0x3F | 0x80;
        }
        else
        {
          v32 = v31 | 0xE0;
        }
        *UTF8StringDestination = v32;
        v33 = UTF8StringDestination + 1;
        *v33 = (v9 >> 6) & 0x3F | 0x80;
        UTF8StringDestination = v33 + 1;
        LOBYTE(v9) = v9 & 0x3F | 0x80;
      }
    }
    *UTF8StringDestination++ = v9;
    v16 = v11 - UnicodeStringSource;
    v17 = v10 - UTF8StringDestination;
    if ( v16 > 0xD )
    {
      if ( v17 < v16 )
      {
        v16 = v10 - UTF8StringDestination;
      }
      for ( i = &UnicodeStringSource[v16 - 5]; ; --i )
      {
LABEL_27:
        if ( UnicodeStringSource >= i )
        {
          goto LABEL_35;
        }
        LOWORD(v20) = *UnicodeStringSource;
        v21 = UnicodeStringSource;
        v22 = UnicodeStringSource;
        v23 = UnicodeStringSource++;
        if ( (unsigned __int16)v20 > 0x7Fu )
        {
LABEL_42:
          v26 = v21;
          v27 = v21 + 2;
        }
        else
        {
          v24 = UTF8StringDestination;
          *UTF8StringDestination++ = v20;
          if ( ((unsigned __int8)UnicodeStringSource & 2) == 0 )
          {
            goto LABEL_30;
          }
          LOWORD(v20) = *UnicodeStringSource;
          UnicodeStringSource = v22 + 2;
          if ( (unsigned __int16)v20 <= 0x7Fu )
          {
            *UTF8StringDestination = v20;
            UTF8StringDestination = v24 + 2;
LABEL_30:
            while ( UnicodeStringSource < i )
            {
              v20 = *(_DWORD *)UnicodeStringSource;
              v21 = UnicodeStringSource;
              v25 = *((_DWORD *)UnicodeStringSource + 1);
              if ( ((v25 | *(_DWORD *)UnicodeStringSource) & 0xFF80FF80) != 0 )
              {
                ++UnicodeStringSource;
                if ( (unsigned __int16)v20 > 0x7Fu )
                {
                  goto LABEL_42;
                }
                *UTF8StringDestination++ = v20;
                goto LABEL_27;
              }
              *UTF8StringDestination = v20;
              UnicodeStringSource += 4;
              UTF8StringDestination[2] = v25;
              UTF8StringDestination[1] = BYTE2(v20);
              UTF8StringDestination[3] = BYTE2(v25);
              UTF8StringDestination += 4;
            }
            goto LABEL_35;
          }
          v27 = v23 + 3;
          v21 = v23 + 1;
          v26 = v23 + 1;
        }
        v28 = (unsigned __int16)v20;
        if ( (unsigned __int16)v20 > 0x7FFu )
        {
          if ( (unsigned int)(unsigned __int16)v20 - 55296 <= 0x7FF )
          {
            if ( (unsigned __int16)v20 > 0xDBFFu )
            {
              UnicodeStringSource = v21;
LABEL_35:
              v9 = 0;
              v8 = v15;
              goto LABEL_5;
            }
            v34 = *UnicodeStringSource;
            if ( (unsigned int)(v34 - 56320) > 0x3FF )
            {
              UnicodeStringSource = v26;
              v9 = 0;
              v8 = v15;
              goto LABEL_5;
            }
            UnicodeStringSource = v27;
            v28 = v34 + (v28 << 10) - 56613888;
            *UTF8StringDestination++ = (v28 >> 18) | 0xF0;
            v30 = v28 & 0x3F000 | 0x80000;
          }
          else
          {
            v30 = (unsigned __int16)v20 | 0xE0000;
          }
          --i;
          *UTF8StringDestination++ = v30 >> 12;
          v29 = v28 & 0xFC0 | 0x2000;
        }
        else
        {
          v29 = (unsigned __int16)v20 | 0x3000;
        }
        *UTF8StringDestination = v29 >> 6;
        UTF8StringDestination[1] = v28 & 0x3F | 0x80;
        UTF8StringDestination += 2;
      }
    }
    if ( v17 >= v16 )
    {
      while ( 1 )
      {
        v8 = v15;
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
LABEL_22:
      result = v8;
      goto LABEL_23;
    }
    v9 = 0;
  }
  result = STATUS_BUFFER_TOO_SMALL;
LABEL_23:
  *UTF8StringActualByteCount = (_DWORD)UTF8StringDestination - v7;
  return result;
}
