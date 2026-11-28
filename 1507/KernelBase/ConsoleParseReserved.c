/*
 * XREFs of ConsoleParseReserved @ 0x18000AF1C
 * Callers:
 *     ConsoleInitializeServerData @ 0x18000AD4C (ConsoleInitializeServerData.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall ConsoleParseReserved(const wchar_t *a1, const wchar_t *a2)
{
  wchar_t *result; // rax
  wchar_t *v4; // rcx
  __int64 v5; // rax
  WCHAR *v6; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-18h] BYREF
  ULONG Value; // [rsp+50h] [rbp+18h] BYREF

  result = wcsstr(a1, a2);
  v4 = result;
  if ( result )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a2[v5] );
    v6 = &v4[v5];
    String.Buffer = v6;
    while ( *v6 >= 0x30u && *v6 <= 0x39u )
      ++v6;
    String.Length = (_WORD)v6 - LOWORD(String.Buffer);
    String.MaximumLength = (_WORD)v6 - LOWORD(String.Buffer);
    RtlUnicodeStringToInteger(&String, 0, &Value);
    return (wchar_t *)Value;
  }
  return result;
}
