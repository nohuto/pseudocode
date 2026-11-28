/*
 * XREFs of RegDeleteTreeA @ 0x1800AEA70
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteTreeW @ 0x180060150 (RegDeleteTreeW.c)
 */

LSTATUS __stdcall RegDeleteTreeA(HKEY hKey, LPCSTR lpSubKey)
{
  LSTATUS v4; // ebx
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-18h] BYREF

  Destination.Length = 0;
  *(_QWORD *)&Destination.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Destination.Buffer + 2) = 0;
  HIWORD(Destination.Buffer) = 0;
  if ( lpSubKey && *lpSubKey && !RtlCreateUnicodeStringFromAsciiz(&Destination, lpSubKey) )
    return 8;
  v4 = RegDeleteTreeW(hKey, Destination.Buffer);
  RtlFreeUnicodeString(&Destination);
  return v4;
}
