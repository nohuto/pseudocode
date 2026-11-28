/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180120338
 * Callers:
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x180008EF8 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCSelectedInputMethodsData@@@@QEAA@XZ @ 0x18011FEC4 (--1-$CAutoMemPtr@VCSelectedInputMethodsData@@@@QEAA@XZ.c)
 *     ?_IsEastAsianLanguage@CHandWritingData@@AEAAJPEBGPEA_N@Z @ 0x180120E9C (-_IsEastAsianLanguage@CHandWritingData@@AEAAJPEBGPEA_N@Z.c)
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x180123700 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x180124150 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x1801244DC (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x180124764 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180120028 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 */

CSelectedInputMethodsData *__fastcall CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CSelectedInputMethodsData **a1)
{
  CSelectedInputMethodsData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CSelectedInputMethodsData::`scalar deleting destructor'(result);
  return result;
}
