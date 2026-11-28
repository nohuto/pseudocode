/*
 * XREFs of ??1CDefaultUILangugageCache@@QEAA@XZ @ 0x180028C08
 * Callers:
 *     _dynamic_atexit_destructor_for__s_defaultUILanguageCache__ @ 0x180167BE0 (_dynamic_atexit_destructor_for__s_defaultUILanguageCache__.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefaultUILangugageCache::~CDefaultUILangugageCache(CDefaultUILangugageCache *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_18072F130);
}
