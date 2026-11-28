/*
 * XREFs of ?_GetNonEmptyLanguageName@CLanguageLogicSingleton@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x180117360
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180111778 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180116038 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CLanguageLogicSingleton::_GetNonEmptyLanguageName(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2,
        struct LANGITEMTYPE *a3)
{
  if ( !a2 || !*a2 )
    return (const unsigned __int16 *)((char *)a3 + 512);
  return a2;
}
