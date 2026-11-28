/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801242DC
 * Callers:
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x180008EF8 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ??1?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x1801236B8 (--1-$CTSmartObj@PEAVCSupportedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x180123700 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x180124150 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x1801244DC (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1801249A4 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180123810 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

CSupportedInputMethodsData *__fastcall CTSmartObj<CSupportedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CSupportedInputMethodsData **a1)
{
  CSupportedInputMethodsData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CSupportedInputMethodsData::`scalar deleting destructor'(result);
  return result;
}
