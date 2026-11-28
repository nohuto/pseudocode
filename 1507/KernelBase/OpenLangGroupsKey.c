/*
 * XREFs of OpenLangGroupsKey @ 0x18000DD3C
 * Callers:
 *     IsValidLocale @ 0x18000E430 (IsValidLocale.c)
 *     Internal_EnumSystemLanguageGroups @ 0x180071E00 (Internal_EnumSystemLanguageGroups.c)
 *     IsValidLanguageGroup @ 0x18009E150 (IsValidLanguageGroup.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 */

__int64 OpenLangGroupsKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( hLangGroupsKey )
    return 1LL;
  if ( (int)OpenRegKeyForUser(&Handle, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control", 1) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hLangGroupsKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
    return 1LL;
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
