/*
 * XREFs of RtlDnsHostNameToComputerName
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NLS_UPCASE
 *     RtlOemStringToUnicodeString
 *     RtlpDidUnicodeToOemWork
 *     RtlpIsUtf8Process
 *     UpcaseUnicodeToUTF8NHelper
 */

NTSTATUS RtlDnsHostNameToComputerName(
        PUNICODE_STRING ComputerNameString,
        PCUNICODE_STRING DnsHostNameString,
        BOOLEAN AllocateComputerNameString)
{
  BOOLEAN v3; // bl
  _UNICODE_STRING *v4; // r12
  UNICODE_STRING v5; // xmm0
  unsigned int v6; // edx
  wchar_t *Buffer; // r15
  unsigned __int16 Length; // cx
  unsigned int v9; // r14d
  unsigned int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  unsigned int v13; // edi
  unsigned int v14; // r12d
  unsigned int v15; // r13d
  unsigned __int16 v16; // si
  _BYTE *WideCharTable; // rsi
  unsigned __int16 *MultiByteTable; // rdi
  __int64 v19; // rbx
  unsigned __int16 v20; // ax
  NTSTATUS result; // eax
  int v22; // eax
  NTSTATUS v23; // ecx
  unsigned __int16 *v24; // r13
  CHAR *v25; // rsi
  _WORD *v26; // r12
  unsigned __int16 *DBCSOffsets; // rbx
  unsigned __int16 v28; // ax
  __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // edx
  unsigned __int16 v32; // ax
  __int16 v33; // dx
  unsigned int v34; // eax
  signed __int32 v35[8]; // [rsp+0h] [rbp-80h] BYREF
  BOOLEAN v36; // [rsp+30h] [rbp-50h]
  __int64 v37; // [rsp+38h] [rbp-48h] BYREF
  PUNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h]
  _STRING SourceString; // [rsp+48h] [rbp-38h] BYREF
  UNICODE_STRING v40; // [rsp+58h] [rbp-28h] BYREF
  CHAR UTF8StringDestination[16]; // [rsp+68h] [rbp-18h] BYREF

  DestinationString = ComputerNameString;
  v3 = AllocateComputerNameString;
  v4 = ComputerNameString;
  v36 = AllocateComputerNameString;
  SourceString = 0LL;
  LODWORD(v37) = 0;
  v5 = *DnsHostNameString;
  v6 = 0;
  v40 = v5;
  Buffer = v5.Buffer;
  Length = v5.Length;
  while ( v6 < v5.Length >> 1 )
  {
    if ( v5.Buffer[v6] == 46 )
    {
      Length = 2 * v6;
      v40.Length = 2 * v6;
      break;
    }
    ++v6;
  }
  if ( Length < 2u )
  {
    return STATUS_INVALID_COMPUTER_NAME;
  }
  v9 = Length >> 1;
  if ( RtlpIsUtf8Process() )
  {
    result = UpcaseUnicodeToUTF8NHelper(UTF8StringDestination, 0xFu, &v37, (__int64)v5.Buffer, v9);
    v16 = v37;
  }
  else
  {
    _InterlockedOr(v35, v11);
    v13 = v12 + 13;
    if ( CodePageTable.DBCSCodePage == (_WORD)v11 )
    {
      v14 = v12 + 13;
      v15 = v11;
      if ( v9 < v13 )
      {
        v14 = v9;
      }
      v16 = v14;
      v37 = v14;
      if ( v14 )
      {
        WideCharTable = CodePageTable.WideCharTable;
        MultiByteTable = CodePageTable.MultiByteTable;
        do
        {
          v19 = v15;
          v20 = NLS_UPCASE(qword_1801C3038, MultiByteTable[(unsigned __int8)WideCharTable[v5.Buffer[v15++]]]);
          UTF8StringDestination[v19] = WideCharTable[v20];
        }
        while ( v15 < v14 );
        v16 = v37;
        v13 = 15;
        v3 = v36;
      }
    }
    else
    {
      v24 = GlobalRtlNlsState.MultiByteTable;
      v25 = UTF8StringDestination;
      v26 = GlobalRtlNlsState.WideCharTable;
      if ( v10 >= v12 )
      {
        DBCSOffsets = GlobalRtlNlsState.DBCSOffsets;
        do
        {
          if ( !v13 )
          {
            break;
          }
          v28 = v26[*Buffer];
          v29 = (unsigned __int8)v28;
          v30 = HIBYTE(v28);
          if ( *(_WORD *)(qword_1801C3020 + 2 * v30) == (_WORD)v11 )
          {
            v31 = v24[v29];
          }
          else
          {
            v31 = DBCSOffsets[v29 + *(unsigned __int16 *)(qword_1801C3020 + 2 * v30)];
          }
          v32 = NLS_UPCASE(qword_1801C3038, v31);
          LOWORD(v11) = 0;
          v33 = v26[v32];
          if ( HIBYTE(v33) )
          {
            v34 = v13--;
            if ( v34 < 2 )
            {
              break;
            }
            *v25++ = HIBYTE(v33);
          }
          *v25 = v33;
          --v13;
          ++Buffer;
          ++v25;
          --v9;
        }
        while ( v9 );
        v3 = v36;
      }
      v16 = (_WORD)v25 - (unsigned __int16)UTF8StringDestination;
    }
    v4 = DestinationString;
    result = v13 < v9 ? 0x80000005 : 0;
  }
  if ( result >= 0 || result == STATUS_BUFFER_OVERFLOW )
  {
    SourceString.Length = v16;
    SourceString.Buffer = UTF8StringDestination;
    SourceString.MaximumLength = 16;
    if ( RtlpDidUnicodeToOemWork((__int64)&SourceString, (__int64)&v40) )
    {
      v22 = RtlOemStringToUnicodeString(v4, &SourceString, v3);
      v23 = 0;
      if ( v22 < 0 )
      {
        return v22;
      }
      return v23;
    }
    return STATUS_INVALID_COMPUTER_NAME;
  }
  return result;
}
