/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCAddALanguageData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180113DCC
 * Callers:
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x1800095E0 (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCAddALanguageData@@@@QEAA@XZ @ 0x180110214 (--1-$CAutoMemPtr@VCAddALanguageData@@@@QEAA@XZ.c)
 *     ?OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ @ 0x180113700 (-OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ.c)
 * Callees:
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x180110F48 (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 */

CAddALanguageData *__fastcall CTSmartObj<CAddALanguageData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CAddALanguageData **a1)
{
  CAddALanguageData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CAddALanguageData::`scalar deleting destructor'(result);
  return result;
}
