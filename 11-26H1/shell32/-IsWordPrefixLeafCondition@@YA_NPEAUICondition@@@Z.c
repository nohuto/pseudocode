/*
 * XREFs of ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x18054722C
 * Callers:
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180482BD8 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1804A5DAC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x180546EC4 (-IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18009B4E4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool __fastcall IsWordPrefixLeafCondition(struct ICondition *a1)
{
  bool result; // al
  enum tagCONDITION_OPERATION v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = COP_IMPLICIT;
  if ( (int)SHGetComparisonInfo(a1, 0LL, &v2, 0LL) < 0 )
    return 0;
  result = 1;
  if ( v2 != COP_WORD_STARTSWITH )
    return 0;
  return result;
}
