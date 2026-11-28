/*
 * XREFs of RegLoadAppKeyA @ 0x1800AEAE0
 * Callers:
 *     <none>
 * Callees:
 *     RegLoadAppKeyW @ 0x180065A40 (RegLoadAppKeyW.c)
 */

LSTATUS __stdcall RegLoadAppKeyA(LPCSTR lpFile, PHKEY phkResult, REGSAM samDesired, DWORD dwOptions, DWORD Reserved)
{
  LSTATUS AppKeyW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  if ( lpFile && !RtlCreateUnicodeStringFromAsciiz(&UnicodeString, lpFile) )
    return 8;
  AppKeyW = RegLoadAppKeyW(UnicodeString.Buffer, phkResult, samDesired, dwOptions, Reserved);
  RtlFreeUnicodeString(&UnicodeString);
  return AppKeyW;
}
