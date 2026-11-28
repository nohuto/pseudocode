/*
 * XREFs of OpenExtendedLocaleKey @ 0x1800704CC
 * Callers:
 *     Internal_EnumSystemLocales @ 0x180010FD0 (Internal_EnumSystemLocales.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 */

void OpenExtendedLocaleKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( !hExtendedLocaleKey
    && (int)OpenRegKeyForUser(
              &Handle,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              (__int64)L"\\Nls\\ExtendedLocale",
              0x20019u,
              1) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hExtendedLocaleKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
  }
}
