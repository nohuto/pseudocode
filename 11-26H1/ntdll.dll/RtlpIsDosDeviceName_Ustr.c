/*
 * XREFs of RtlpIsDosDeviceName_Ustr
 * Callers:
 *     RtlGetFullPathName_Ustr
 *     RtlIsDosDeviceName_U
 *     RtlSetCurrentDirectory_U
 * Callees:
 *     iswdigit
 *     RtlEqualUnicodeString
 *     RtlpAreLegacyDosDeviceNamesEnabled
 */

__int64 __fastcall RtlpIsDosDeviceName_Ustr(__m128i *a1)
{
  __int16 v1; // dx
  _WORD *v2; // r8
  wchar_t *v3; // rdi
  __int16 v4; // r10
  unsigned __int16 v5; // r8
  __int64 v6; // r9
  unsigned __int16 v7; // dx
  unsigned int v8; // ebx
  unsigned __int16 v9; // cx
  int v10; // r15d
  unsigned __int16 *i; // rax
  unsigned __int16 v12; // cx
  wchar_t *v13; // rax
  unsigned __int16 v14; // cx
  int v15; // r8d
  __int16 Buffer; // cx
  unsigned __int16 v17; // ax
  unsigned __int16 *j; // rax
  unsigned __int16 *v19; // rcx
  unsigned __int16 *k; // rdx
  wchar_t *v21; // rcx
  __int64 v22; // rax
  int v23; // r14d
  __int16 v24; // si
  __int16 v26; // ax
  __int16 v27; // ax
  unsigned __int16 *v28; // r11
  const wchar_t *v29; // rsi
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // r10
  const UNICODE_STRING *v32; // rdx
  UNICODE_STRING String1; // [rsp+20h] [rbp-48h] BYREF

  v1 = a1->m128i_i16[0];
  if ( a1->m128i_i16[0] >= 2u )
  {
    v2 = (_WORD *)a1->m128i_i64[1];
    if ( (*v2 == 92 || *v2 == 47) && (unsigned __int16)v1 >= 4u )
    {
      v26 = v2[1];
      if ( v26 == 92 || v26 == 47 )
      {
        if ( (unsigned __int16)v1 < 6u )
        {
          return 0LL;
        }
        v27 = v2[2];
        if ( v27 != 46 && v27 != 63 )
        {
          return 0LL;
        }
        if ( v1 != 6 )
        {
          return 0LL;
        }
      }
    }
  }
  v3 = (wchar_t *)a1->m128i_i64[1];
  v4 = 0;
  v5 = _mm_cvtsi128_si32(*a1);
  String1 = (UNICODE_STRING)*a1;
  v6 = v5;
  v7 = v5 >> 1;
  if ( v5 >= 2u && v3[v7 - 1] == 58 )
  {
    v5 -= 2;
    v4 = 1;
    --v7;
  }
  if ( !v7 )
  {
    return 0LL;
  }
  v8 = 0;
  do
  {
    v9 = v3[v7 - 1];
    if ( v9 != 46 && v9 != 32 )
    {
      break;
    }
    v5 -= 2;
    ++v4;
    --v7;
  }
  while ( v7 );
  v10 = 0;
  if ( v7 )
  {
    for ( i = &v3[v7 - 1]; ; --i )
    {
      if ( i < v3 )
      {
        v15 = 43013;
        goto LABEL_22;
      }
      v12 = *i;
      if ( *i == 92 || v12 == 47 || v12 == 58 && i == v3 + 1 )
      {
        break;
      }
    }
    v13 = i + 1;
    if ( v13 >= (wchar_t *)((char *)v3 + (v6 & 0xFFFFFFFFFFFFFFFEuLL)) )
    {
      return 0LL;
    }
    v14 = (*v13 | 0x20) - 97;
    if ( v14 > 0xFu )
    {
      return 0LL;
    }
    v15 = 43013;
    if ( !_bittest(&v15, v14) )
    {
      return 0LL;
    }
    Buffer = (__int16)String1.Buffer;
    v10 = (_DWORD)v13 - LODWORD(String1.Buffer);
    String1.Buffer = v13;
    v8 = 1;
    v3 = v13;
    v7 = ((unsigned __int16)(v6 + Buffer - (_WORD)v13) >> 1) - v4;
LABEL_22:
    v17 = (*v3 | 0x20) - 97;
    if ( v17 > 0xFu || !_bittest(&v15, v17) )
    {
      return 0LL;
    }
  }
  for ( j = v3; ; ++j )
  {
    v19 = &v3[v7];
    if ( j >= v19 )
    {
      break;
    }
    if ( *j == 46 || *j == 58 )
    {
      for ( k = j + 1; k < v19; ++k )
      {
        if ( *k != 32 )
        {
          v8 |= 2u;
          goto LABEL_33;
        }
      }
      break;
    }
  }
LABEL_33:
  if ( j > v3 )
  {
    do
    {
      v21 = j - 1;
      if ( *(j - 1) != 32 )
      {
        break;
      }
      --j;
    }
    while ( v21 > v3 );
  }
  v22 = j - v3;
  v23 = (unsigned __int16)v22;
  v24 = 2 * v22;
  String1.Length = 2 * v22;
  switch ( (unsigned __int16)v22 )
  {
    case 3u:
      if ( RtlEqualUnicodeString(&String1, &RtlpDosNULDevice, 1u) )
      {
        v8 |= 4u;
        goto LABEL_64;
      }
      if ( RtlEqualUnicodeString(&String1, &RtlpDosPRNDevice, 1u)
        || RtlEqualUnicodeString(&String1, &RtlpDosAUXDevice, 1u) )
      {
        goto LABEL_64;
      }
      v32 = &RtlpDosCONDevice;
LABEL_63:
      if ( RtlEqualUnicodeString(&String1, v32, 1u) )
      {
        goto LABEL_64;
      }
      return 0LL;
    case 4u:
      if ( !iswdigit(v3[3]) || v3[3] == 48 )
      {
        return 0LL;
      }
      String1.Length = v24 - 2;
      if ( RtlEqualUnicodeString(&String1, &RtlpDosLPTDevice, 1u) )
      {
        goto LABEL_64;
      }
      v32 = (const UNICODE_STRING *)&RtlpDosCOMDevice;
      goto LABEL_63;
    case 6u:
      if ( RtlEqualUnicodeString(&String1, &RtlpDosCONINDevice, 1u) )
      {
        goto LABEL_64;
      }
      return 0LL;
  }
  if ( (unsigned __int16)v22 != 7 || String1.Length != 14 )
  {
    return 0LL;
  }
  v28 = v3 + 7;
  v29 = L"CONOUT$";
  while ( v3 < v28 )
  {
    v30 = *v3;
    v31 = *v29;
    if ( (_WORD)v30 != (_WORD)v31 )
    {
      if ( (unsigned int)v30 >= 0x61 )
      {
        if ( (unsigned int)v30 > 0x7A )
        {
          if ( qword_1801C3038 && (unsigned __int16)v30 >= 0xC0u )
          {
            LOWORD(v30) = *(_WORD *)(qword_1801C3038
                                   + 2
                                   * ((v30 & 0xF)
                                    + *(unsigned __int16 *)(qword_1801C3038
                                                          + 2LL
                                                          * (((unsigned __int8)v30 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1801C3038
                                                                                               + 2 * (v30 >> 8))))))
                        + v30;
          }
        }
        else
        {
          LOWORD(v30) = v30 - 32;
        }
      }
      if ( (unsigned int)v31 >= 0x61 )
      {
        if ( (unsigned int)v31 > 0x7A )
        {
          if ( qword_1801C3038 )
          {
            if ( (unsigned __int16)v31 >= 0xC0u )
            {
              LOWORD(v31) = *(_WORD *)(qword_1801C3038
                                     + 2
                                     * ((v31 & 0xF)
                                      + *(unsigned __int16 *)(qword_1801C3038
                                                            + 2LL
                                                            * (((unsigned __int8)v31 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1801C3038
                                                                                                 + 2 * (v31 >> 8))))))
                          + v31;
            }
          }
        }
        else
        {
          LOWORD(v31) = v31 - 32;
        }
      }
      if ( (_WORD)v30 != (_WORD)v31 )
      {
        return 0LL;
      }
    }
    ++v3;
    ++v29;
  }
LABEL_64:
  if ( v8 && (v8 < 4 || (v8 & 2) != 0) && !RtlpAreLegacyDosDeviceNamesEnabled() )
  {
    return 0LL;
  }
  return (v10 << 16) | (unsigned int)(2 * v23);
}
