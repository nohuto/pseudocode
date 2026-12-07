/*
 * XREFs of RtlMultiByteToUnicodeSize
 * Callers:
 *     RtlOemStringToUnicodeString
 * Callees:
 *     RtlUTF8ToUnicodeN
 */

NTSTATUS RtlMultiByteToUnicodeSize(PULONG BytesInUnicodeString, PCSTR MultiByteString, ULONG BytesInMultiByteString)
{
  ULONG v4; // ecx
  signed __int32 v6[8]; // [rsp+0h] [rbp-38h] BYREF

  _InterlockedOr(v6, 0);
  if ( CodePageTable.CodePage != 0xFDE9 && GlobalRtlNlsState.CodePage != 0xFDE9 )
  {
    _InterlockedOr(v6, 0);
    if ( GlobalRtlNlsState.DBCSCodePage )
    {
      v4 = 0;
      while ( BytesInMultiByteString )
      {
        if ( *(_WORD *)(qword_1801C3020 + 2LL * *(unsigned __int8 *)MultiByteString) )
        {
          if ( BytesInMultiByteString == 1 )
          {
            *BytesInUnicodeString = v4 + 2;
            return 0;
          }
          BytesInMultiByteString -= 2;
          v4 += 2;
          MultiByteString += 2;
        }
        else
        {
          v4 += 2;
          ++MultiByteString;
          --BytesInMultiByteString;
        }
      }
    }
    else
    {
      v4 = 2 * BytesInMultiByteString;
    }
    *BytesInUnicodeString = v4;
    return 0;
  }
  if ( BytesInMultiByteString )
  {
    RtlUTF8ToUnicodeN(0LL, 0, BytesInUnicodeString, MultiByteString, BytesInMultiByteString);
    return 0;
  }
  *BytesInUnicodeString = 0;
  return 0;
}
