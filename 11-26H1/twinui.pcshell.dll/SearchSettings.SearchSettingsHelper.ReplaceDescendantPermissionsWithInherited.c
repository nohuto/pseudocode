/*
 * XREFs of ?ReplaceDescendantPermissionsWithInherited@SearchSettingsHelper@SearchSettings@@CAJPEAUHKEY__@@@Z
 * Callers:
 *     ?AddAceToKeyRecursively@SearchSettingsHelper@SearchSettings@@CAJPEBG0PEAU_EXPLICIT_ACCESS_W@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?SetUnprotectedDaclRecursive@SearchSettingsHelper@SearchSettings@@CAXPEAUHKEY__@@PEAU_ACL@@@Z
 */

__int64 __fastcall SearchSettings::SearchSettingsHelper::ReplaceDescendantPermissionsWithInherited(HKEY a1)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ACL pAcl; // [rsp+38h] [rbp+10h] BYREF

  pAcl = 0LL;
  if ( !InitializeAcl(&pAcl, 8u, 2u) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x3CE,
             (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
             v2);
  }
  SearchSettings::SearchSettingsHelper::SetUnprotectedDaclRecursive(a1, &pAcl);
  return 0LL;
}
