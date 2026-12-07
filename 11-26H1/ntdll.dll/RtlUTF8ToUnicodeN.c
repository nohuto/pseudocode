/*
 * XREFs of RtlUTF8ToUnicodeN
 * Callers:
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpGenerateSnapsUnicodeStrings
 *     LdrpLoadDependentModuleA
 *     LdrpLoadForwardedDll
 *     LdrpLogInternal
 *     LdrpSnapKernelBaseExtensions
 *     RtlAnsiCharToUnicodeChar
 *     RtlAnsiStringToUnicodeString
 *     RtlCustomCPToUnicodeN
 *     RtlMultiByteToUnicodeN
 *     RtlMultiByteToUnicodeSize
 *     RtlUTF8StringToUnicodeString
 *     RtlxOemStringToUnicodeSize
 * Callees:
 *     CountUTF8ToUnicode
 */

NTSTATUS RtlUTF8ToUnicodeN(
        PWSTR UnicodeStringDestination,
        ULONG UnicodeStringMaxByteCount,
        PULONG UnicodeStringActualByteCount,
        PCCH UTF8StringSource,
        ULONG UTF8StringByteCount)
{
  unsigned __int64 v6; // r8
  const CHAR *v8; // rdx
  PWSTR v9; // rax
  WCHAR *v10; // r14
  unsigned int v11; // r8d
  NTSTATUS v12; // ebp
  __int16 v13; // cx
  PWSTR v14; // rbx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r8
  WCHAR v17; // cx
  unsigned __int64 i; // r8
  WCHAR v20; // cx
  PCCH v21; // rbx
  PWSTR v22; // rdi
  unsigned int v23; // ebx
  unsigned int v24; // edi
  int v25; // edi
  unsigned int v26; // esi
  CHAR v27; // di
  WCHAR v28; // bx
  __int64 v29; // rcx
  unsigned int v30; // ebx
  unsigned int v31; // ecx
  unsigned int v32; // r8d
  unsigned int v33; // ebx

  v6 = UnicodeStringMaxByteCount;
  if ( !UTF8StringSource )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( !UnicodeStringDestination )
  {
    if ( UnicodeStringActualByteCount )
    {
      return CountUTF8ToUnicode((unsigned __int64)UTF8StringSource, UTF8StringByteCount, UnicodeStringActualByteCount);
    }
    else
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  v8 = &UTF8StringSource[UTF8StringByteCount];
  v9 = UnicodeStringDestination;
  v10 = &UnicodeStringDestination[v6 >> 1];
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_4:
        if ( UTF8StringSource >= v8 )
        {
          if ( v11 )
          {
            if ( v9 >= v10 )
            {
              v12 = STATUS_BUFFER_TOO_SMALL;
            }
            else
            {
              *v9 = -3;
              v12 = STATUS_SOME_NOT_MAPPED;
              ++v9;
            }
          }
LABEL_14:
          if ( UnicodeStringActualByteCount )
          {
            *UnicodeStringActualByteCount = 2 * (v9 - UnicodeStringDestination);
          }
          return v12;
        }
        v13 = *UTF8StringSource;
        if ( v11 )
        {
          break;
        }
        ++UTF8StringSource;
        LOWORD(v11) = v13;
        if ( (unsigned __int8)v13 <= 0x7Fu )
        {
          goto LABEL_7;
        }
LABEL_58:
        if ( (v11 & 0x40) == 0 )
        {
          goto LABEL_67;
        }
        if ( (v11 & 0x20) != 0 )
        {
          v31 = v11 & 0xF;
          if ( (v11 & 0x10) != 0 )
          {
            if ( v31 > 4 )
            {
              goto LABEL_67;
            }
            v11 = v31 | 0x504D0C00;
          }
          else
          {
            v11 = v31 | 0x48228000;
          }
        }
        else
        {
          v32 = v11 & 0x1F;
          if ( v32 <= 1 )
          {
            goto LABEL_67;
          }
          v11 = v32 | 0x800000;
        }
      }
      if ( (v13 & 0xC0) == 0x80 )
      {
        break;
      }
LABEL_67:
      v12 = STATUS_SOME_NOT_MAPPED;
      LOWORD(v11) = -3;
LABEL_7:
      if ( v9 >= v10 )
      {
        goto LABEL_78;
      }
      *v9 = v11;
      v14 = v9++;
      v15 = v10 - v9;
      v16 = v8 - UTF8StringSource;
      if ( (unsigned __int64)(v8 - UTF8StringSource) > 0xD )
      {
        if ( v16 < v15 )
        {
          v15 = v8 - UTF8StringSource;
        }
        for ( i = (unsigned __int64)&v14[v15 - 6]; ; i -= 2LL )
        {
LABEL_23:
          if ( (unsigned __int64)v9 >= i )
          {
LABEL_33:
            v11 = 0;
            goto LABEL_4;
          }
          v20 = *UTF8StringSource;
          v21 = UTF8StringSource++;
          if ( (unsigned __int8)v20 > 0x7Fu )
          {
            break;
          }
          v22 = v9;
          *v9++ = v20;
          if ( ((unsigned __int8)UTF8StringSource & 1) != 0 )
          {
            v20 = *UTF8StringSource;
            UTF8StringSource = v21 + 2;
            if ( (unsigned __int8)v20 > 0x7Fu )
            {
              break;
            }
            *v9 = v20;
            v9 = v22 + 2;
          }
          if ( ((unsigned __int8)UTF8StringSource & 2) == 0 )
          {
            goto LABEL_29;
          }
          LOWORD(v23) = *(_WORD *)UTF8StringSource;
          if ( (*(_WORD *)UTF8StringSource & 0x8080) == 0 )
          {
            UTF8StringSource += 2;
            *v9 = v23 & 0x7F;
            v9[1] = BYTE1(v23) & 0x7F;
            v9 += 2;
LABEL_29:
            while ( (unsigned __int64)v9 < i )
            {
              v24 = *((_DWORD *)UTF8StringSource + 1);
              v23 = *(_DWORD *)UTF8StringSource;
              if ( ((*(_DWORD *)UTF8StringSource | v24) & 0x80808080) != 0 )
              {
                goto LABEL_46;
              }
              UTF8StringSource += 8;
              *v9 = v23 & 0x7F;
              v9[1] = (v23 >> 8) & 0x7F;
              v9[2] = BYTE2(v23) & 0x7F;
              v9[3] = HIBYTE(v23) & 0x7F;
              v9[4] = v24 & 0x7F;
              v9[5] = (v24 >> 8) & 0x7F;
              v9[6] = BYTE2(v24) & 0x7F;
              v9[7] = HIBYTE(v24) & 0x7F;
              v9 += 8;
            }
            goto LABEL_33;
          }
LABEL_46:
          ++UTF8StringSource;
          if ( (unsigned __int8)v23 <= 0x7Fu )
          {
            *v9++ = (unsigned __int8)v23;
            goto LABEL_23;
          }
LABEL_35:
          if ( (v23 & 0x40) == 0 || (*UTF8StringSource & 0xC0) != 0x80 )
          {
LABEL_32:
            --UTF8StringSource;
            goto LABEL_33;
          }
          v25 = *UTF8StringSource & 0x3F;
          if ( (v23 & 0x20) != 0 )
          {
            v26 = v25 | ((v23 & 0xF) << 6);
            v27 = UTF8StringSource[1];
            if ( (v23 & 0x10) != 0 )
            {
              if ( (v26 >> 4) - 1 > 0xF || (v27 & 0xC0) != 0x80 || (UTF8StringSource[2] & 0xC0) != 0x80 )
              {
                goto LABEL_32;
              }
              v33 = UTF8StringSource[2] & 0x3F | (((v26 << 6) | v27 & 0x3F) << 6);
              *v9++ = ((v33 >> 10) & 0x7FF) - 10304;
              v28 = (v33 & 0x3FF) - 9216;
              v29 = 3LL;
            }
            else
            {
              if ( (v26 & 0x3E0) == 0 || (v26 & 0x3E0) == 0x360 || (v27 & 0xC0) != 0x80 )
              {
                goto LABEL_32;
              }
              v28 = ((_WORD)v26 << 6) | v27 & 0x3F;
              v29 = 2LL;
            }
            i -= 2LL;
          }
          else
          {
            v30 = v23 & 0x1F;
            if ( v30 <= 1 )
            {
              goto LABEL_32;
            }
            v29 = 1LL;
            v28 = v25 | ((_WORD)v30 << 6);
          }
          *v9++ = v28;
          UTF8StringSource += v29;
        }
        LOBYTE(v23) = v20;
        goto LABEL_35;
      }
      if ( v15 >= v16 )
      {
        while ( UTF8StringSource < v8 )
        {
          v17 = *UTF8StringSource++;
          if ( (unsigned __int8)v17 > 0x7Fu )
          {
            LOBYTE(v11) = v17;
            goto LABEL_58;
          }
          *v9++ = v17;
        }
        goto LABEL_14;
      }
      v11 = 0;
    }
    v11 = (v11 << 6) | v13 & 0x3F;
    ++UTF8StringSource;
    if ( (v11 & 0x20000000) != 0 )
    {
      break;
    }
    if ( (v11 & 0x10000000) != 0 )
    {
      if ( (v11 & 0x800000) == 0 && (v11 & 0x1F0) - 16 > 0xF0 )
      {
        goto LABEL_67;
      }
    }
    else
    {
      if ( (v11 & 0x3E0) == 0 )
      {
        goto LABEL_67;
      }
      if ( (v11 & 0x3E0) == 0x360 )
      {
        v12 = STATUS_SOME_NOT_MAPPED;
        LOWORD(v11) = -3;
        goto LABEL_7;
      }
    }
  }
  if ( (v11 & 0x101F0000) <= 0x10000000 )
  {
    goto LABEL_7;
  }
  if ( v9 < v10 )
  {
    *v9++ = ((v11 >> 10) & 0x7FF) - 10304;
    LOWORD(v11) = v11 & 0x3FF | 0xDC00;
    goto LABEL_7;
  }
LABEL_78:
  if ( UnicodeStringActualByteCount )
  {
    *UnicodeStringActualByteCount = 2 * (v9 - UnicodeStringDestination);
  }
  return STATUS_BUFFER_TOO_SMALL;
}
