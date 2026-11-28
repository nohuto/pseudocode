/*
 * XREFs of EnumSystemLocalesEx @ 0x180070340
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x180010FD0 (Internal_EnumSystemLocales.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 */

BOOL __stdcall EnumSystemLocalesEx(
        LOCALE_ENUMPROCEX lpLocaleEnumProcEx,
        DWORD dwFlags,
        LPARAM lParam,
        LPVOID lpReserved)
{
  if ( !lpReserved )
    return Internal_EnumSystemLocales((__int64 (__fastcall *)(__int64))lpLocaleEnumProcEx, dwFlags, 1u, 1, lParam);
  SetLastError_0(0x57u);
  return 0;
}
