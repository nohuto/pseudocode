/*
 * XREFs of ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 *     ReportNavigationRestriction
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __
 *     __security_check_cookie
 */

bool __fastcall IsRestrictedItemInSearch(struct IShellItem *a1)
{
  int ItemNamespaceCLSID; // eax
  struct _GUID v3; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, &v3);
  if ( ItemNamespaceCLSID < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      145LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)ItemNamespaceCLSID);
    return 0;
  }
  return _(&v3, &GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae)
      || _(&v3, &GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2)
      || _(&v3, &GUID_04731b67_d933_450a_90e6_4acd2e9408fe);
}
