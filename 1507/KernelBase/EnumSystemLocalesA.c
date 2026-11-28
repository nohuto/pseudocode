/*
 * XREFs of EnumSystemLocalesA @ 0x18006F330
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x180010FD0 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesA(LOCALE_ENUMPROCA lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((__int64 (__fastcall *)(__int64))lpLocaleEnumProc, dwFlags, 0, 0, 0LL);
}
