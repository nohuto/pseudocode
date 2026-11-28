/*
 * XREFs of OpenAltSortsKey @ 0x18000DCD8
 * Callers:
 *     IsValidLocale @ 0x18000E430 (IsValidLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800A03C0 (Internal_EnumLanguageGroupLocales.c)
 *     IsValidSortId @ 0x1800A3C48 (IsValidSortId.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 */

__int64 OpenAltSortsKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( hAltSortsKey )
    return 1LL;
  if ( (int)OpenRegKeyForUser(&Handle, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control", 1) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hAltSortsKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
    return 1LL;
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
