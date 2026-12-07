/*
 * XREFs of RtlUpcaseUnicodeToMultiByteN
 * Callers:
 *     RtlUpcaseUnicodeStringToAnsiString
 *     toupper
 * Callees:
 *     __security_check_cookie
 *     RtlUnicodeToUTF8N
 */

NTSTATUS RtlUpcaseUnicodeToMultiByteN(
        PCHAR MultiByteString,
        ULONG MaxBytesInMultiByteString,
        PULONG BytesInMultiByteString,
        PCWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  ULONG v7; // edi
  CHAR *v9; // r12
  __int64 v10; // rdx
  unsigned __int16 *v11; // r13
  unsigned int v12; // r11d
  _BYTE *v13; // rsi
  __int64 i; // rbx
  unsigned __int64 v15; // r9
  NTSTATUS v17; // ebx
  ULONG v18; // esi
  unsigned int v19; // r13d
  unsigned int v20; // r10d
  __int64 v21; // rbx
  __int64 v22; // r11
  unsigned __int64 v23; // r9
  int v24; // esi
  unsigned __int16 *MultiByteTable; // rbx
  PCHAR v26; // r9
  _WORD *WideCharTable; // r11
  __int64 v28; // rsi
  __int64 v29; // r13
  unsigned __int16 v30; // cx
  __int64 v31; // rdx
  unsigned __int16 v32; // r10
  __int16 v33; // dx
  ULONG v34; // eax
  signed __int32 v35[8]; // [rsp+0h] [rbp-118h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v37; // [rsp+38h] [rbp-E0h]
  __int64 v38; // [rsp+40h] [rbp-D8h]
  WCHAR UnicodeStringSource[64]; // [rsp+50h] [rbp-C8h] BYREF

  v7 = BytesInUnicodeString >> 1;
  v9 = MultiByteString;
  _InterlockedOr(v35, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    v17 = 0;
    v18 = 0;
    LODWORD(v37) = 0;
    v38 = qword_1801C3038;
    while ( v7 && MaxBytesInMultiByteString )
    {
      UTF8StringActualByteCount = 0;
      if ( v7 >= 0x40 )
      {
        v19 = 64;
        if ( v7 != 64 && (unsigned int)UnicodeString[63] - 55296 <= 0x3FF )
        {
          v19 = 63;
        }
      }
      else
      {
        v19 = v7;
      }
      v20 = 0;
      v21 = v38;
      do
      {
        v22 = v20;
        v23 = UnicodeString[v20];
        if ( (unsigned int)v23 >= 0x61 )
        {
          if ( (unsigned int)v23 > 0x7A )
          {
            if ( v21 && (unsigned __int16)v23 >= 0xC0u )
            {
              LOWORD(v23) = *(_WORD *)(v21
                                     + 2
                                     * ((v23 & 0xF)
                                      + *(unsigned __int16 *)(v21
                                                            + 2LL
                                                            * (((unsigned __int8)v23 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v21 + 2 * (v23 >> 8))))))
                          + v23;
            }
          }
          else
          {
            LOWORD(v23) = v23 - 32;
          }
        }
        ++v20;
        UnicodeStringSource[v22] = v23;
      }
      while ( v20 < v19 );
      v24 = v37;
      v17 = 0;
      if ( RtlUnicodeToUTF8N(v9, MaxBytesInMultiByteString, &UTF8StringActualByteCount, UnicodeStringSource, 2 * v19) < 0 )
      {
        v18 = UTF8StringActualByteCount + v24;
        v17 = STATUS_BUFFER_OVERFLOW;
        break;
      }
      v18 = UTF8StringActualByteCount + v24;
      v9 += UTF8StringActualByteCount;
      LODWORD(v37) = v18;
      MaxBytesInMultiByteString -= UTF8StringActualByteCount;
      v7 -= v19;
      UnicodeString += v19;
    }
    if ( BytesInMultiByteString )
    {
      *BytesInMultiByteString = v18;
    }
    return v17;
  }
  else
  {
    _InterlockedOr(v35, 0);
    if ( GlobalRtlNlsState.DBCSCodePage )
    {
      MultiByteTable = GlobalRtlNlsState.MultiByteTable;
      v26 = MultiByteString;
      WideCharTable = GlobalRtlNlsState.WideCharTable;
      v28 = qword_1801C3020;
      v29 = qword_1801C3038;
      if ( BytesInUnicodeString >= 2 )
      {
        do
        {
          if ( !MaxBytesInMultiByteString )
          {
            break;
          }
          v30 = WideCharTable[*UnicodeString];
          v31 = *(unsigned __int16 *)(v28 + 2LL * HIBYTE(v30));
          if ( (_WORD)v31 )
          {
            v32 = GlobalRtlNlsState.DBCSOffsets[(unsigned __int8)v30 + v31];
          }
          else
          {
            v32 = MultiByteTable[(unsigned __int8)v30];
          }
          if ( v32 >= 0x61u )
          {
            if ( v32 > 0x7Au )
            {
              if ( v29 && v32 >= 0xC0u )
              {
                v32 += *(_WORD *)(v29
                                + 2LL
                                * ((v32 & 0xF)
                                 + (unsigned int)*(unsigned __int16 *)(v29
                                                                     + 2LL
                                                                     * (((v32 >> 4) & 0xF)
                                                                      + (unsigned int)*(unsigned __int16 *)(v29 + 2 * ((unsigned __int64)v32 >> 8))))));
              }
            }
            else
            {
              v32 -= 32;
            }
          }
          v33 = WideCharTable[v32];
          if ( HIBYTE(v33) )
          {
            v34 = MaxBytesInMultiByteString--;
            if ( v34 < 2 )
            {
              break;
            }
            *v26++ = HIBYTE(v33);
          }
          *v26 = v33;
          ++UnicodeString;
          ++v26;
          --MaxBytesInMultiByteString;
          --v7;
        }
        while ( v7 );
      }
      if ( BytesInMultiByteString )
      {
        *BytesInMultiByteString = (_DWORD)v26 - (_DWORD)v9;
      }
      return MaxBytesInMultiByteString < v7 ? 0x80000005 : 0;
    }
    else
    {
      v10 = qword_1801C3038;
      v11 = GlobalRtlNlsState.MultiByteTable;
      v12 = MaxBytesInMultiByteString;
      v13 = GlobalRtlNlsState.WideCharTable;
      if ( v7 < MaxBytesInMultiByteString )
      {
        v12 = BytesInUnicodeString >> 1;
      }
      v37 = qword_1801C3038;
      if ( BytesInMultiByteString )
      {
        *BytesInMultiByteString = v12;
      }
      for ( i = 0LL; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
      {
        v15 = v11[(unsigned __int8)v13[UnicodeString[i]]];
        if ( (unsigned int)v15 >= 0x61 )
        {
          if ( (unsigned int)v15 > 0x7A )
          {
            if ( v10 )
            {
              if ( (unsigned __int16)v15 >= 0xC0u )
              {
                v10 = v37;
                LOWORD(v15) = *(_WORD *)(v37
                                       + 2
                                       * ((v15 & 0xF)
                                        + *(unsigned __int16 *)(v37
                                                              + 2LL
                                                              * (((unsigned __int8)v15 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v37 + 2 * (v15 >> 8))))))
                            + v15;
              }
            }
          }
          else
          {
            LOWORD(v15) = v15 - 32;
          }
        }
        MultiByteString[i] = v13[(unsigned __int16)v15];
      }
      return MaxBytesInMultiByteString < v7 ? 0x80000005 : 0;
    }
  }
}
