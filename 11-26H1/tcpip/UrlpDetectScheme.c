/*
 * XREFs of UrlpDetectScheme @ 0x140260D3C
 * Callers:
 *     RtlCookUrl @ 0x14026079C (RtlCookUrl.c)
 *     UrlpFeedScheme @ 0x1402612A4 (UrlpFeedScheme.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UrlpDetectScheme(WCHAR *a1, unsigned __int16 a2, __int16 *a3)
{
  int v3; // ebp
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int16 v8; // dx
  int v9; // r10d
  __int64 v10; // r9
  __int64 v11; // r8
  WCHAR v12; // ax
  WCHAR v13; // cx
  UNICODE_STRING String2; // [rsp+20h] [rbp-38h] BYREF

  v3 = a2;
  *(&String2.MaximumLength + 2) = 0;
  String2.Length = 2 * a2;
  *(_DWORD *)&String2.MaximumLength = (unsigned __int16)(2 * a2);
  String2.Buffer = a1;
  *a3 = 0;
  v6 = 1;
  if ( RtlPrefixUnicodeString(&g_HttpsPrefixString, &String2, 1u) )
  {
    v6 = 2;
    v7 = 7LL;
    v8 = 8;
    v9 = 5;
    v10 = 5LL;
    v11 = 6LL;
  }
  else
  {
    if ( !RtlPrefixUnicodeString(&g_HttpPrefixString, &String2, 1u) )
      return 0LL;
    v7 = 6LL;
    v8 = 7;
    v9 = 4;
    v10 = 4LL;
    v11 = 5LL;
  }
  if ( v3 - v9 > 3 && a1[v10] == 58 )
  {
    v12 = a1[v11];
    if ( v12 == 47 || v12 == 92 )
    {
      v13 = a1[v7];
      if ( v13 == 47 || v13 == 92 )
      {
        *a3 = v8;
        return v6;
      }
    }
  }
  return 0LL;
}
