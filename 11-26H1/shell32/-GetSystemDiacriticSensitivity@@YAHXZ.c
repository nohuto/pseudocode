/*
 * XREFs of ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x180171AB4
 * Callers:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180171900 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x1803720A8 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180482BD8 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180585274 (-GetSearchKeyFlags@@YA-AW4SEARCHKEY_FLAGS@@PEBG@Z.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x18058C2F0 (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?GetSystemNormalization@@YAKXZ @ 0x180171C38 (-GetSystemNormalization@@YAKXZ.c)
 */

_BOOL8 GetSystemDiacriticSensitivity(void)
{
  return (GetSystemNormalization() & 2) != 0;
}
