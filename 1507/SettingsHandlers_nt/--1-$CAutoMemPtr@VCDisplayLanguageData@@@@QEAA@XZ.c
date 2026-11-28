/*
 * XREFs of ??1?$CAutoMemPtr@VCDisplayLanguageData@@@@QEAA@XZ @ 0x18013DF7C
 * Callers:
 *     _CLanguageDescriptionLogic::_CLanguageDescriptionLogic_::_1_::dtor$0 @ 0x18013E22E (_CLanguageDescriptionLogic--_CLanguageDescriptionLogic_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
CDisplayLanguageData *__fastcall CAutoMemPtr<CDisplayLanguageData>::~CAutoMemPtr<CDisplayLanguageData>(
        CDisplayLanguageData **a1,
        unsigned int a2)
{
  return CTSmartObj<CDisplayLanguageData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1, a2);
}
