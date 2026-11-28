/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCLanguageDescriptionLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180113E30
 * Callers:
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x1800095E0 (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 *     ??1?$CTSmartPtr@VCLanguageDescriptionLogic@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x180110274 (--1-$CTSmartPtr@VCLanguageDescriptionLogic@@VCTContainer_PolicyNewMem@@@@QEAA@XZ.c)
 *     ?OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ @ 0x180113700 (-OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ.c)
 * Callees:
 *     ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x180110FAC (--_GCLanguageDescriptionLogic@@QEAAPEAXI@Z.c)
 */

CLanguageDescriptionLogic *__fastcall CTSmartObj<CLanguageDescriptionLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CLanguageDescriptionLogic **a1)
{
  CLanguageDescriptionLogic *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CLanguageDescriptionLogic::`scalar deleting destructor'(result);
  return result;
}
