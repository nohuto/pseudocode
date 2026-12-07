/*
 * XREFs of ?GetSystemDiacriticSensitivity@@YAHXZ
 * Callers:
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z
 * Callees:
 *     ?GetSystemNormalization@@YAKXZ
 */

_BOOL8 GetSystemDiacriticSensitivity(void)
{
  return (GetSystemNormalization() & 2) != 0;
}
