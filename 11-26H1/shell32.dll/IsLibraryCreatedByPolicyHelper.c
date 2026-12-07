/*
 * XREFs of IsLibraryCreatedByPolicyHelper
 * Callers:
 *     ShouldAllowLibraryEditing
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsLibraryCreatedByPolicyHelper(__int64 a1, _DWORD *a2)
{
  int Related; // ebx
  __int64 v5; // r8
  LPWSTR FileNameW; // rax
  int v7; // eax
  WCHAR *v8; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  Related = 0;
  if ( (unsigned int)IsLibraryPolicyEnabled() )
  {
    v11 = 0LL;
    Related = GetRelatedItem<IIdentityName>(a1, 0LL, v5, (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v11);
    if ( Related >= 0 )
    {
      pszPath = 0LL;
      Related = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v11 + 40LL))(
                  v11,
                  2147844096LL,
                  &pszPath);
      if ( Related >= 0 )
      {
        FileNameW = PathFindFileNameW(pszPath);
        v7 = IsLibraryCreatedByPolicy((__int64)FileNameW);
        v8 = (WCHAR *)pszPath;
        *a2 = v7;
        CoTaskMemFree(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)Related;
}
