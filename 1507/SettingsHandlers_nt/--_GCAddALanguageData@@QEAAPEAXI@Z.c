/*
 * XREFs of ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x180110F48
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCAddALanguageData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180113DCC (-Release@-$CTSmartObj@PEAVCAddALanguageData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNew.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x18020E318 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180165BA0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

CAddALanguageData *__fastcall CAddALanguageData::`scalar deleting destructor'(CAddALanguageData *this)
{
  std::vector<std::wstring const>::_Tidy((char *)this + 1064);
  std::vector<std::wstring const>::_Tidy((char *)this + 1040);
  operator delete(this);
  return this;
}
