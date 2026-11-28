/*
 * XREFs of OpenRegistryInternationalKey @ 0x180067494
 * Callers:
 *     GetUserOverrideWord @ 0x1800171C0 (GetUserOverrideWord.c)
 *     GetUserOverrideString @ 0x180018B00 (GetUserOverrideString.c)
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18006740C (OpenRegistryInternationalKeyWrapper.c)
 *     DeleteCurrentUserRegValue @ 0x18009D870 (DeleteCurrentUserRegValue.c)
 *     NlsSetSingleOverride @ 0x18009E4D0 (NlsSetSingleOverride.c)
 *     SetCurrentUserRegValue @ 0x18009EEBC (SetCurrentUserRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 */

__int64 __fastcall OpenRegistryInternationalKey(HANDLE *a1, ACCESS_MASK a2)
{
  if ( *a1 || (int)OpenRegKeyForUser(a1, 0LL, (__int64)L"Control Panel\\International", a2, 3) >= 0 )
    return 1LL;
  SetLastError_0(0x3F1u);
  return 0LL;
}
