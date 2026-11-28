/*
 * XREFs of ??1?$CTSmartPtr@VCLanguageDescriptionLogic@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x180110274
 * Callers:
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$1 @ 0x1800096AD (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$1.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$15 @ 0x18000979B (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$15.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$16 @ 0x1800097A7 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$16.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTSmartPtr<CLanguageDescriptionLogic,CTContainer_PolicyNewMem>::~CTSmartPtr<CLanguageDescriptionLogic,CTContainer_PolicyNewMem>(
        __int64 a1)
{
  return CTSmartObj<CLanguageDescriptionLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}
