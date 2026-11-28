/*
 * XREFs of ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x180110FAC
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCLanguageDescriptionLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180113E30 (-Release@-$CTSmartObj@PEAVCLanguageDescriptionLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x18013E2E0 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x18013E0A4 (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 */

CLanguageDescriptionLogic *__fastcall CLanguageDescriptionLogic::`scalar deleting destructor'(
        CLanguageDescriptionLogic *this)
{
  CLanguageDescriptionLogic::~CLanguageDescriptionLogic(this);
  operator delete(this);
  return this;
}
