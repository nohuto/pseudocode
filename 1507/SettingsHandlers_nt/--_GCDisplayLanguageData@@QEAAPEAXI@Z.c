/*
 * XREFs of ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x180110F84
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18011022C (-Release@-$CTSmartObj@PEAVCDisplayLanguageData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180114804 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z @ 0x18020F740 (-CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x18020F82C (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CDisplayLanguageLocalData@@QEAA@XZ @ 0x18020F6E4 (--1CDisplayLanguageLocalData@@QEAA@XZ.c)
 */

CDisplayLanguageData *__fastcall CDisplayLanguageData::`scalar deleting destructor'(CDisplayLanguageData *this)
{
  CDisplayLanguageLocalData::~CDisplayLanguageLocalData(this);
  operator delete(this);
  return this;
}
