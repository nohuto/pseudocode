/*
 * XREFs of RtlUnicodeToMultiByteSize
 * Callers:
 *     NtQuerySystemEnvironmentValue
 *     NtSetSystemEnvironmentValue
 *     ObCreateObjectTypeEx
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeStringToOemString
 *     RtlUpcaseUnicodeStringToAnsiString
 *     RtlUpcaseUnicodeStringToOemString
 *     wcstombs
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUnicodeToUTF8N
 */

NTSTATUS __stdcall RtlUnicodeToMultiByteSize(
        PULONG BytesInMultiByteString,
        PCWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  ULONG v7; // ecx
  ULONG v8; // r8d
  NTSTATUS result; // eax
  __int64 v10; // r9
  __int64 v11; // rax
  signed __int32 v12[8]; // [rsp+0h] [rbp-38h] BYREF

  if ( RtlpIsUtf8Process(0LL) )
  {
    if ( BytesInUnicodeString )
    {
      RtlUnicodeToUTF8N(0LL, 0, BytesInMultiByteString, UnicodeString, BytesInUnicodeString);
      return 0;
    }
    else
    {
      result = 0;
      *BytesInMultiByteString = 0;
    }
  }
  else
  {
    _InterlockedOr(v12, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v7 = BytesInUnicodeString >> 1;
    if ( *((_WORD *)CurrentServerSiloGlobals + 522) )
    {
      v10 = CurrentServerSiloGlobals[134];
      v8 = 0;
      if ( BytesInUnicodeString >= 2 )
      {
        do
        {
          v11 = *UnicodeString++;
          v8 += (HIBYTE(*(_WORD *)(v10 + 2 * v11)) != 0) + 1;
          --v7;
        }
        while ( v7 );
      }
    }
    else
    {
      v8 = BytesInUnicodeString >> 1;
    }
    *BytesInMultiByteString = v8;
    return 0;
  }
  return result;
}
