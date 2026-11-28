/*
 * XREFs of IsLibraryCreatedByPolicyHelper @ 0x1804D5714
 * Callers:
 *     ShouldAllowLibraryEditing @ 0x1804D66AC (ShouldAllowLibraryEditing.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall IsLibraryCreatedByPolicyHelper(int a1, _DWORD *a2)
{
  int Related; // esi
  int v5; // r8d
  LPWSTR FileNameW; // rax
  int v7; // eax
  WCHAR *v8; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-38h] BYREF
  BOOL v11[2]; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0;
  Related = 0;
  if ( (unsigned int)IsLibraryPolicyEnabled() )
  {
    Related = _GetRelatedItem<IIdentityName>(
                a1,
                0,
                v5,
                (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (__int64)v11);
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(_QWORD, __int64, LPCWSTR *))(**(_QWORD **)v11 + 40LL))(
                  *(_QWORD *)v11,
                  2147844096LL,
                  &pszPath);
      if ( Related >= 0 )
      {
        FileNameW = PathFindFileNameW(pszPath);
        v7 = IsLibraryCreatedByPolicy(FileNameW);
        v8 = (WCHAR *)pszPath;
        *a2 = v7;
        CoTaskMemFree(v8);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
    }
  }
  return (unsigned int)Related;
}
