/*
 * XREFs of RtlxUnicodeStringToOemSize
 * Callers:
 *     <none>
 * Callees:
 *     RtlUnicodeToUTF8N
 */

__int64 __fastcall RtlxUnicodeStringToOemSize(unsigned __int16 *a1)
{
  ULONG UnicodeStringByteCount; // eax
  ULONG v2; // edx
  const WCHAR *v3; // r9
  int v5; // r8d
  __int64 v6; // rax
  signed __int32 v7[8]; // [rsp+0h] [rbp-38h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+40h] [rbp+8h] BYREF

  UnicodeStringByteCount = *a1;
  v2 = 0;
  v3 = (const WCHAR *)*((_QWORD *)a1 + 1);
  UTF8StringActualByteCount = 0;
  _InterlockedOr(v7, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    if ( !(_WORD)UnicodeStringByteCount )
    {
      return v2 + 1;
    }
    RtlUnicodeToUTF8N(0LL, 0, &UTF8StringActualByteCount, v3, UnicodeStringByteCount);
    return UTF8StringActualByteCount + 1;
  }
  else
  {
    _InterlockedOr(v7, 0);
    v2 = UnicodeStringByteCount >> 1;
    if ( !GlobalRtlNlsState.DBCSCodePage )
    {
      return v2 + 1;
    }
    v5 = 0;
    if ( UnicodeStringByteCount >= 2 )
    {
      do
      {
        v6 = *v3++;
        v5 += (HIBYTE(*((_WORD *)GlobalRtlNlsState.WideCharTable + v6)) != 0) + 1;
        --v2;
      }
      while ( v2 );
    }
    return (unsigned int)(v5 + 1);
  }
}
