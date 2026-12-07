/*
 * XREFs of RtlUTF8ToUnicodeN
 * Callers:
 *     EtwpApplyContainerFilter
 *     RtlAnsiCharToUnicodeChar
 *     RtlAnsiStringToUnicodeString
 *     RtlCustomCPToUnicodeN
 *     RtlMultiByteToUnicodeN
 *     RtlMultiByteToUnicodeSize
 *     RtlUTF8StringToUnicodeString
 * Callees:
 *     CountUTF8ToUnicode
 */

NTSTATUS __stdcall RtlUTF8ToUnicodeN(
        PWSTR UnicodeStringDestination,
        ULONG UnicodeStringMaxByteCount,
        PULONG UnicodeStringActualByteCount,
        PCCH UTF8StringSource,
        ULONG UTF8StringByteCount)
{
  PWSTR v5; // r10
  const CHAR *v7; // r11
  unsigned __int64 v8; // rax
  unsigned int v9; // edx
  NTSTATUS v10; // ebx
  WCHAR *v11; // rdi
  __int16 v12; // ax
  PWSTR v13; // rsi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  WCHAR v16; // ax
  unsigned __int64 i; // rbp
  WCHAR v18; // ax
  PCCH v19; // rdx
  PWSTR v20; // rsi
  unsigned int v21; // edx
  unsigned int v22; // esi
  unsigned int v23; // eax
  int v24; // r14d
  unsigned int v25; // esi
  CHAR v26; // r14
  WCHAR v27; // dx
  __int64 v28; // rax
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx

  v5 = UnicodeStringDestination;
  if ( !UTF8StringSource )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( !UnicodeStringDestination )
  {
    if ( UnicodeStringActualByteCount )
    {
      return CountUTF8ToUnicode((char *)UTF8StringSource, UTF8StringByteCount, UnicodeStringActualByteCount);
    }
    else
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  v7 = &UTF8StringSource[UTF8StringByteCount];
  v8 = UnicodeStringMaxByteCount;
  v9 = 0;
  v10 = 0;
  v11 = &UnicodeStringDestination[v8 >> 1];
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_5:
      if ( UTF8StringSource >= v7 )
      {
        if ( v9 )
        {
          if ( UnicodeStringDestination < v11 )
          {
            *UnicodeStringDestination = -3;
            v10 = STATUS_SOME_NOT_MAPPED;
            ++UnicodeStringDestination;
          }
          else
          {
            v10 = STATUS_BUFFER_TOO_SMALL;
          }
        }
LABEL_12:
        if ( UnicodeStringActualByteCount )
        {
          *UnicodeStringActualByteCount = 2 * (UnicodeStringDestination - v5);
        }
        return v10;
      }
      v12 = *UTF8StringSource;
      if ( v9 )
      {
        break;
      }
      ++UTF8StringSource;
      LOWORD(v9) = v12;
      if ( (unsigned __int8)v12 <= 0x7Fu )
      {
        goto LABEL_8;
      }
LABEL_38:
      if ( (v9 & 0x40) == 0 )
      {
LABEL_63:
        v10 = STATUS_SOME_NOT_MAPPED;
        LOWORD(v9) = -3;
        goto LABEL_8;
      }
      if ( (v9 & 0x20) != 0 )
      {
        v23 = v9 & 0xF;
        if ( (v9 & 0x10) != 0 )
        {
          if ( v23 > 4 )
          {
            goto LABEL_63;
          }
          v9 = v23 | 0x504D0C00;
        }
        else
        {
          v9 = v23 | 0x48228000;
        }
      }
      else
      {
        v29 = v9 & 0x1F;
        if ( v29 <= 1 )
        {
          goto LABEL_63;
        }
        v9 = v29 | 0x800000;
      }
    }
    if ( (v12 & 0xC0) != 0x80 )
    {
      goto LABEL_63;
    }
    v9 = (v9 << 6) | v12 & 0x3F;
    ++UTF8StringSource;
    if ( (v9 & 0x20000000) != 0 )
    {
      break;
    }
    if ( (v9 & 0x10000000) != 0 )
    {
      if ( (v9 & 0x800000) == 0 && (v9 & 0x1F0) - 16 > 0xF0 )
      {
        v10 = STATUS_SOME_NOT_MAPPED;
        LOWORD(v9) = -3;
LABEL_8:
        if ( UnicodeStringDestination >= v11 )
        {
          goto LABEL_44;
        }
        *UnicodeStringDestination = v9;
        v13 = UnicodeStringDestination++;
        v14 = v11 - UnicodeStringDestination;
        v15 = v7 - UTF8StringSource;
        if ( (unsigned __int64)(v7 - UTF8StringSource) > 0xD )
        {
          if ( v15 < v14 )
          {
            v14 = v7 - UTF8StringSource;
          }
          for ( i = (unsigned __int64)&v13[v14 - 6]; ; i -= 2LL )
          {
LABEL_25:
            if ( (unsigned __int64)UnicodeStringDestination >= i )
            {
LABEL_35:
              v9 = 0;
              goto LABEL_5;
            }
            v18 = *UTF8StringSource;
            v19 = UTF8StringSource++;
            if ( (unsigned __int8)v18 > 0x7Fu )
            {
              break;
            }
            v20 = UnicodeStringDestination;
            *UnicodeStringDestination++ = v18;
            if ( ((unsigned __int8)UTF8StringSource & 1) != 0 )
            {
              v18 = *UTF8StringSource;
              UTF8StringSource = v19 + 2;
              if ( (unsigned __int8)v18 > 0x7Fu )
              {
                break;
              }
              *UnicodeStringDestination = v18;
              UnicodeStringDestination = v20 + 2;
            }
            if ( ((unsigned __int8)UTF8StringSource & 2) == 0 )
            {
              goto LABEL_31;
            }
            LOWORD(v21) = *(_WORD *)UTF8StringSource;
            if ( (*(_WORD *)UTF8StringSource & 0x8080) == 0 )
            {
              UTF8StringSource += 2;
              *UnicodeStringDestination = v21 & 0x7F;
              UnicodeStringDestination[1] = BYTE1(v21) & 0x7F;
              UnicodeStringDestination += 2;
LABEL_31:
              while ( (unsigned __int64)UnicodeStringDestination < i )
              {
                v22 = *((_DWORD *)UTF8StringSource + 1);
                v21 = *(_DWORD *)UTF8StringSource;
                if ( ((*(_DWORD *)UTF8StringSource | v22) & 0x80808080) != 0 )
                {
                  goto LABEL_64;
                }
                UTF8StringSource += 8;
                *UnicodeStringDestination = v21 & 0x7F;
                UnicodeStringDestination[1] = (v21 >> 8) & 0x7F;
                UnicodeStringDestination[2] = BYTE2(v21) & 0x7F;
                UnicodeStringDestination[3] = HIBYTE(v21) & 0x7F;
                UnicodeStringDestination[4] = v22 & 0x7F;
                UnicodeStringDestination[5] = (v22 >> 8) & 0x7F;
                UnicodeStringDestination[6] = BYTE2(v22) & 0x7F;
                UnicodeStringDestination[7] = HIBYTE(v22) & 0x7F;
                UnicodeStringDestination += 8;
              }
              goto LABEL_35;
            }
LABEL_64:
            ++UTF8StringSource;
            if ( (unsigned __int8)v21 <= 0x7Fu )
            {
              *UnicodeStringDestination++ = (unsigned __int8)v21;
              goto LABEL_25;
            }
LABEL_48:
            if ( (v21 & 0x40) == 0 || (*UTF8StringSource & 0xC0) != 0x80 )
            {
LABEL_34:
              --UTF8StringSource;
              goto LABEL_35;
            }
            v24 = *UTF8StringSource & 0x3F;
            if ( (v21 & 0x20) != 0 )
            {
              v25 = v24 | ((v21 & 0xF) << 6);
              v26 = UTF8StringSource[1];
              if ( (v21 & 0x10) != 0 )
              {
                if ( (v25 >> 4) - 1 > 0xF || (v26 & 0xC0) != 0x80 || (UTF8StringSource[2] & 0xC0) != 0x80 )
                {
                  goto LABEL_34;
                }
                v31 = UTF8StringSource[2] & 0x3F | (((v25 << 6) | v26 & 0x3F) << 6);
                *UnicodeStringDestination++ = ((v31 >> 10) & 0x7FF) - 10304;
                v27 = (v31 & 0x3FF) - 9216;
                v28 = 3LL;
              }
              else
              {
                if ( (v25 & 0x3E0) == 0 || (v25 & 0x3E0) == 0x360 || (v26 & 0xC0) != 0x80 )
                {
                  goto LABEL_34;
                }
                v27 = ((_WORD)v25 << 6) | v26 & 0x3F;
                v28 = 2LL;
              }
              i -= 2LL;
            }
            else
            {
              v30 = v21 & 0x1F;
              if ( v30 <= 1 )
              {
                goto LABEL_34;
              }
              v28 = 1LL;
              v27 = v24 | ((_WORD)v30 << 6);
            }
            *UnicodeStringDestination++ = v27;
            UTF8StringSource += v28;
          }
          LOBYTE(v21) = v18;
          goto LABEL_48;
        }
        if ( v14 >= v15 )
        {
          while ( UTF8StringSource < v7 )
          {
            v16 = *UTF8StringSource++;
            if ( (unsigned __int8)v16 > 0x7Fu )
            {
              LOBYTE(v9) = v16;
              goto LABEL_38;
            }
            *UnicodeStringDestination++ = v16;
          }
          goto LABEL_12;
        }
        v9 = 0;
      }
    }
    else if ( (v9 & 0x3E0) == 0 || (v9 & 0x3E0) == 0x360 )
    {
      goto LABEL_63;
    }
  }
  if ( (v9 & 0x101F0000) <= 0x10000000 )
  {
    goto LABEL_8;
  }
  if ( UnicodeStringDestination < v11 )
  {
    *UnicodeStringDestination++ = ((v9 >> 10) & 0x7FF) - 10304;
    LOWORD(v9) = v9 & 0x3FF | 0xDC00;
    goto LABEL_8;
  }
LABEL_44:
  if ( UnicodeStringActualByteCount )
  {
    *UnicodeStringActualByteCount = 2 * (UnicodeStringDestination - v5);
  }
  return STATUS_BUFFER_TOO_SMALL;
}
