/*
 * XREFs of OpenCustomLocaleKey @ 0x180070528
 * Callers:
 *     Internal_EnumSystemLocales @ 0x180010FD0 (Internal_EnumSystemLocales.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 */

void OpenCustomLocaleKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( !hCustomLocaleKey
    && (int)OpenRegKeyForUser(
              &Handle,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              (__int64)L"\\Nls\\CustomLocale",
              0x20019u,
              1) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCustomLocaleKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
  }
}
