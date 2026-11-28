/*
 * XREFs of ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x18057D5C0
 * Callers:
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x1802A2D24 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x18040C2BC (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x18051936C (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180519550 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x18057E0FC (-GetSearchKeyFlags@@YA-AW4SEARCHKEY_FLAGS@@PEBG@Z.c)
 * Callees:
 *     ?GetSystemNormalization@@YAKXZ @ 0x18057D5DC (-GetSystemNormalization@@YAKXZ.c)
 */

__int64 GetSystemDiacriticSensitivity(void)
{
  return ((unsigned __int8)GetSystemNormalization() >> 1) & 1;
}
