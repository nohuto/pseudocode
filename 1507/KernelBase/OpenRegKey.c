/*
 * XREFs of OpenRegKey @ 0x18006F380
 * Callers:
 *     BuildCalEraFromReg @ 0x1800A6A0C (BuildCalEraFromReg.c)
 *     OpenJapaneseCalendarKey @ 0x1800A7298 (OpenJapaneseCalendarKey.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 */

__int64 __fastcall OpenRegKey(HANDLE *a1, const wchar_t *a2, __int64 a3, ACCESS_MASK a4, char a5)
{
  return OpenRegKeyForUser(a1, a2, a3, a4, a5);
}
