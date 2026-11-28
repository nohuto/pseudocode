/*
 * XREFs of ?GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z @ 0x18020F8B8
 * Callers:
 *     ?GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x18020F9A4 (-GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 *     ?IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x18020FAB4 (-IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayLanguageLocalData::GetCurrentDisplayLanguage(CDisplayLanguageLocalData *this, int *a2)
{
  LANGID UserDefaultUILanguage; // ax

  UserDefaultUILanguage = GetUserDefaultUILanguage();
  return CDisplayLanguageLocalData::_FindLangIdOnDisplayResources(this, UserDefaultUILanguage, a2);
}
