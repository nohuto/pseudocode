/*
 * XREFs of RtlxUnicodeStringToOemSize
 * Callers:
 *     DbgUnicodeStringToAnsiString
 *     ExpSystemErrorHandler2
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUnicodeToUTF8N
 */

ULONG __stdcall RtlxUnicodeStringToOemSize(PCUNICODE_STRING UnicodeString)
{
  ULONG UnicodeStringByteCount; // edi
  wchar_t *Buffer; // rbx
  _QWORD *CurrentServerSiloGlobals; // rax
  ULONG v4; // edx
  __int64 v5; // r9
  int v6; // r8d
  __int64 v7; // rax
  signed __int32 v9[8]; // [rsp+0h] [rbp-38h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+40h] [rbp+8h] BYREF

  UnicodeStringByteCount = UnicodeString->Length;
  Buffer = UnicodeString->Buffer;
  UTF8StringActualByteCount = 0;
  if ( RtlpIsUtf8Process(0LL) )
  {
    if ( (_WORD)UnicodeStringByteCount )
    {
      RtlUnicodeToUTF8N(0LL, 0, &UTF8StringActualByteCount, Buffer, UnicodeStringByteCount);
      return UTF8StringActualByteCount + 1;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    _InterlockedOr(v9, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v4 = UnicodeStringByteCount >> 1;
    if ( *((_WORD *)CurrentServerSiloGlobals + 522) )
    {
      v5 = CurrentServerSiloGlobals[134];
      v6 = 0;
      if ( UnicodeStringByteCount >= 2 )
      {
        do
        {
          v7 = *Buffer++;
          v6 += (HIBYTE(*(_WORD *)(v5 + 2 * v7)) != 0) + 1;
          --v4;
        }
        while ( v4 );
      }
      return v6 + 1;
    }
    else
    {
      return v4 + 1;
    }
  }
}
