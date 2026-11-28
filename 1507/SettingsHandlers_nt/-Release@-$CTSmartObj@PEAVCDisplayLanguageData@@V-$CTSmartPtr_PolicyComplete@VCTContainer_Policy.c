/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCDisplayLanguageData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18011022C
 * Callers:
 *     _CLanguageLogicSingleton::UpdatePrimaryLanguageProfile_::_1_::dtor$2 @ 0x1801149F2 (_CLanguageLogicSingleton--UpdatePrimaryLanguageProfile_--_1_--dtor$2.c)
 *     ??1?$CAutoMemPtr@VCDisplayLanguageData@@@@QEAA@XZ @ 0x18013DF7C (--1-$CAutoMemPtr@VCDisplayLanguageData@@@@QEAA@XZ.c)
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x18013E0A4 (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x18013E2E0 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x180110F84 (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 */

CDisplayLanguageData *__fastcall CTSmartObj<CDisplayLanguageData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CDisplayLanguageData **a1,
        unsigned int a2)
{
  CDisplayLanguageData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CDisplayLanguageData *)CDisplayLanguageData::`scalar deleting destructor'(result, a2);
  return result;
}
