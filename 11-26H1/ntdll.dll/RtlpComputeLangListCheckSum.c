/*
 * XREFs of RtlpComputeLangListCheckSum
 * Callers:
 *     RtlGetThreadPreferredUILanguages
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlAnsiStringToUnicodeString
 *     RtlIntegerToChar
 *     RtlLCIDToCultureName
 *     RtlUpcaseUnicodeString
 *     wcslen
 */

int __fastcall RtlpComputeLangListCheckSum(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // rdi
  __int64 i; // r12
  __int64 v5; // r8
  int v6; // eax
  CHAR *v7; // rcx
  size_t v8; // rax
  LCID v9; // ecx
  wchar_t *Buffer; // rbx
  __int64 v11; // rsi
  unsigned int v12; // r10d
  wchar_t *v13; // r11
  unsigned __int64 v14; // rax
  __int16 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rdx
  const void *v18; // r14
  __int64 Length; // r9
  unsigned __int8 *v20; // r8
  int result; // eax
  __int64 v22; // rax
  unsigned __int64 v23; // r15
  __int64 v24; // rcx
  __int64 v25; // rax
  _UNICODE_STRING String; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  CHAR v28[48]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v29[88]; // [rsp+70h] [rbp-90h] BYREF

  memset_thunk_772440563353939046(v29, 0, 0xAAuLL);
  String = 0LL;
  if ( !a1 )
  {
    return -1073741811;
  }
  v2 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&DestinationString.Length = v2;
  if ( !v2 )
  {
    return -1073741811;
  }
  v3 = 0LL;
  for ( i = 0LL; (unsigned int)i < *(unsigned __int16 *)(a1 + 4); i = (unsigned int)(i + 1) )
  {
    v5 = *(_QWORD *)(a1 + 24);
    memset(v28, 0, 28);
    v6 = *(unsigned __int16 *)(v5 + 6 * i);
    if ( v6 == 1 )
    {
      *(_WORD *)&v28[4] = *(_WORD *)(v5 + 6 * i + 4);
    }
    else
    {
      if ( !*(_WORD *)(v5 + 6 * i) )
      {
        continue;
      }
      if ( v6 == 2 )
      {
        v7 = (CHAR *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 16LL) + 28LL * *(__int16 *)(v5 + 6 * i + 4));
        goto LABEL_8;
      }
      if ( v6 != 3 )
      {
        return -1073741595;
      }
      *(_WORD *)&v28[6] = *(_WORD *)(v5 + 6 * i + 4);
    }
    v7 = v28;
LABEL_8:
    v8 = *((__int16 *)v7 + 3);
    if ( (__int16)v8 > 0 )
    {
      v16 = *(_QWORD *)(v2 + 32);
      v17 = *(__int16 *)(*(_QWORD *)(v16 + 16) + 2 * v8);
      v18 = (const void *)(*(_QWORD *)(v16 + 24) + 2 * v17);
      LOWORD(v8) = 0;
      if ( v18 )
      {
        v8 = wcslen((const wchar_t *)(*(_QWORD *)(v16 + 24) + 2 * v17));
        if ( v8 > 0x7FFE )
        {
          return -1073741562;
        }
        LOWORD(v8) = 2 * v8;
      }
      String.MaximumLength = 170;
      Buffer = v29;
      String.Buffer = v29;
      if ( (unsigned __int16)v8 > 0xAAu )
      {
        LODWORD(v8) = 170;
      }
      else
      {
        LODWORD(v8) = (unsigned __int16)v8;
      }
      v11 = (unsigned __int16)v8;
      String.Length = v8;
      v23 = (unsigned int)v8;
      memmove(v29, v18, (unsigned int)v8);
      if ( (unsigned __int64)(v11 + 2) <= 0xAA )
      {
        v29[v23 >> 1] = 0;
      }
    }
    else
    {
      v9 = *((unsigned __int16 *)v7 + 2);
      String.Buffer = v29;
      *(_DWORD *)&String.Length = 11141120;
      if ( !RtlLCIDToCultureName(v9, &String) )
      {
        return -1073741595;
      }
      Buffer = String.Buffer;
      LOWORD(v11) = String.Length;
    }
    if ( v3 )
    {
      RtlUpcaseUnicodeString(&String, &String, 0);
      Length = String.Length;
      v20 = (unsigned __int8 *)String.Buffer;
      if ( String.Length >= 8uLL )
      {
        do
        {
          Length -= 8LL;
          v24 = v20[6]
              + 37 * (v20[5] + 37 * (v20[4] + 37 * (v20[3] + 37 * (v20[2] + 37 * (v20[1] + 37 * (*v20 + 37 * v3))))));
          v25 = v20[7];
          v20 += 8;
          v3 = v25 + 37 * v24;
        }
        while ( Length >= 8 );
      }
      if ( Length != 2 )
      {
        switch ( Length )
        {
          case 1LL:
            goto LABEL_35;
          case 3LL:
            goto LABEL_58;
          case 4LL:
            goto LABEL_57;
          case 5LL:
            goto LABEL_56;
          case 6LL:
            goto LABEL_55;
          case 7LL:
            LODWORD(v3) = *v20++ + 37 * v3;
LABEL_55:
            LODWORD(v3) = *v20++ + 37 * v3;
LABEL_56:
            LODWORD(v3) = *v20++ + 37 * v3;
LABEL_57:
            LODWORD(v3) = *v20++ + 37 * v3;
LABEL_58:
            LODWORD(v3) = *v20++ + 37 * v3;
            break;
          default:
            goto LABEL_36;
        }
      }
      LODWORD(v3) = *v20++ + 37 * v3;
LABEL_35:
      LODWORD(v3) = *v20 + 37 * v3;
LABEL_36:
      v3 = (unsigned int)v3;
    }
    else
    {
      v12 = 314159;
      v13 = &Buffer[(unsigned __int64)(unsigned __int16)v11 >> 1];
      if ( Buffer < v13 )
      {
        while ( 1 )
        {
          v14 = *Buffer;
          if ( (unsigned int)v14 < 0x61 )
          {
            goto LABEL_21;
          }
          if ( (unsigned int)v14 > 0x7A )
          {
            break;
          }
          LOBYTE(v15) = v14 - 32;
          LOWORD(v14) = v14 - 32;
LABEL_16:
          ++Buffer;
          v12 = BYTE1(v14) + 37 * ((unsigned __int8)v15 + 37 * v12);
          if ( Buffer >= v13 )
          {
            goto LABEL_17;
          }
        }
        if ( qword_1801C3038 && (unsigned __int16)v14 >= 0xC0u )
        {
          v15 = *(_WORD *)(qword_1801C3038
                         + 2
                         * ((v14 & 0xF)
                          + *(unsigned __int16 *)(qword_1801C3038
                                                + 2LL
                                                * (((unsigned __int8)v14 >> 4)
                                                 + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * (v14 >> 8))))))
              + v14;
          LOWORD(v14) = v15;
          goto LABEL_16;
        }
LABEL_21:
        LOBYTE(v15) = *Buffer;
        goto LABEL_16;
      }
LABEL_17:
      v3 = v12;
    }
    v2 = *(_QWORD *)&DestinationString.Length;
  }
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  *(_DWORD *)&DestinationString.Length = 1310720;
  DestinationString.Buffer = (wchar_t *)(a1 + 44);
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  result = RtlIntegerToChar(v3, 0x10u, 33, v28);
  if ( result >= 0 )
  {
    String.MaximumLength = 33;
    String.Buffer = (wchar_t *)v28;
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v28[v22] );
    String.Length = v22;
    return RtlAnsiStringToUnicodeString(&DestinationString, (PCANSI_STRING)&String, 0);
  }
  return result;
}
