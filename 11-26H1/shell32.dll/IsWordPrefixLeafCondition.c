/*
 * XREFs of ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z
 * Callers:
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 */

bool __fastcall IsWordPrefixLeafCondition(struct ICondition *a1)
{
  bool result; // al
  enum tagCONDITION_OPERATION v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = COP_IMPLICIT;
  if ( (int)SHGetComparisonInfo(a1, 0LL, &v2, 0LL) < 0 )
  {
    return 0;
  }
  result = 1;
  if ( v2 != COP_WORD_STARTSWITH )
  {
    return 0;
  }
  return result;
}
