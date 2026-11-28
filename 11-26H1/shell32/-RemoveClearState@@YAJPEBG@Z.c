/*
 * XREFs of ?RemoveClearState@@YAJPEBG@Z @ 0x1805C4CBC
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1805C62FC (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C5BF0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4R.c)
 */

LSTATUS __fastcall RemoveClearState(const unsigned __int16 *a1)
{
  int v2; // eax
  int v3; // ebx
  LSTATUS result; // eax
  WCHAR pszSubKey[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl);
  memset_0(pszSubKey, 0, 0x208uLL);
  v2 = StringCchPrintfW(
         pszSubKey,
         0x104uLL,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ClearState",
         a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    result = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D8,
      (int)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v2);
    return v3;
  }
  return result;
}
