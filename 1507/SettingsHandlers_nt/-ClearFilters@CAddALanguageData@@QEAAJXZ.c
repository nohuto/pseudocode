/*
 * XREFs of ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x18020E2D0
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180111778 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x18020E318 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAddALanguageData::ClearFilters(CAddALanguageData *this)
{
  __int64 result; // rax

  result = StringCchCopyW((char *)this + 520, 260LL, (char *)&pszDefault);
  if ( (int)result >= 0 )
    return StringCchCopyW((char *)this, 260LL, (char *)&pszDefault);
  return result;
}
