/*
 * XREFs of EnumSystemLocalesW @ 0x1800A0340
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x180010FD0 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesW(LOCALE_ENUMPROCW lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((__int64 (__fastcall *)(__int64))lpLocaleEnumProc, dwFlags, 1u, 0, 0LL);
}
