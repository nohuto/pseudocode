/*
 * XREFs of ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x18023C81C
 * Callers:
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x18023E95C (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x18023EAE0 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     ?GetSystemNormalization@@YAKXZ @ 0x18023C838 (-GetSystemNormalization@@YAKXZ.c)
 */

__int64 GetSystemDiacriticSensitivity(void)
{
  return ((unsigned __int8)GetSystemNormalization() >> 1) & 1;
}
