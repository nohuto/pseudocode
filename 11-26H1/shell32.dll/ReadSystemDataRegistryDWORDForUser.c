/*
 * XREFs of ?ReadSystemDataRegistryDWORDForUser@@YAJPEBG00PEAK@Z
 * Callers:
 *     IsPendingMigration__lambda_88d4fe5c6d1f67a01304cc23f64e4d05___
 *     IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall ReadSystemDataRegistryDWORDForUser(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  LSTATUS DWORD; // ebx
  __int64 v6; // rdx
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a4 = 0;
  DWORD = StringCchPrintfW(
            v8,
            0x104uLL,
            L"%s\\%s\\%s\\%s",
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
            a1,
            L"AnyoneRead",
            L"AppDefaults");
  if ( DWORD < 0 )
  {
    v6 = 1930LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\UserChoiceHelpers.h",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, v8, L"HashVersion", a4);
  if ( DWORD < 0 )
  {
    v6 = 1931LL;
    goto LABEL_3;
  }
  return 0LL;
}
