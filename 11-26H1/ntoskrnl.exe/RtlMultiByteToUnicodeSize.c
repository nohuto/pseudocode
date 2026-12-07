/*
 * XREFs of RtlMultiByteToUnicodeSize
 * Callers:
 *     AslStringAnsiToUnicode
 *     FsRtlNotifyFilterReportChange
 *     PopAnsiStringToUnicodeString
 *     RtlOemStringToCountedUnicodeString
 *     RtlOemStringToUnicodeString
 *     RtlxOemStringToUnicodeSize
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUTF8ToUnicodeN
 */

NTSTATUS __stdcall RtlMultiByteToUnicodeSize(
        PULONG BytesInUnicodeString,
        const CHAR *MultiByteString,
        ULONG BytesInMultiByteString)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  ULONG v7; // edx
  __int16 v8; // r9
  signed __int32 v10[8]; // [rsp+0h] [rbp-38h] BYREF

  if ( RtlpIsUtf8Process(0LL) )
  {
    if ( BytesInMultiByteString )
    {
      RtlUTF8ToUnicodeN(0LL, 0, BytesInUnicodeString, MultiByteString, BytesInMultiByteString);
    }
    else
    {
      *BytesInUnicodeString = 0;
    }
  }
  else
  {
    _InterlockedOr(v10, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    if ( *((_WORD *)CurrentServerSiloGlobals + 522) == v8 )
    {
      v7 = 2 * BytesInMultiByteString;
    }
    else
    {
      while ( BytesInMultiByteString )
      {
        if ( *(_WORD *)(CurrentServerSiloGlobals[147] + 2LL * *(unsigned __int8 *)MultiByteString) == v8 )
        {
          --BytesInMultiByteString;
          ++MultiByteString;
        }
        else
        {
          if ( BytesInMultiByteString == 1 )
          {
            v7 += 2;
            break;
          }
          BytesInMultiByteString -= 2;
          MultiByteString += 2;
        }
        v7 += 2;
      }
    }
    *BytesInUnicodeString = v7;
  }
  return 0;
}
