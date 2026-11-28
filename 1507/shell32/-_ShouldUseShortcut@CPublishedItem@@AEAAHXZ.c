/*
 * XREFs of ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ @ 0x18045D834
 * Callers:
 *     ?GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045B0A0 (-GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045D250 (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHIsThisComputerByNameOnly @ 0x1804EA094 (SHIsThisComputerByNameOnly.c)
 *     PathGetComputerName @ 0x1804F9BB4 (PathGetComputerName.c)
 */

__int64 __fastcall CPublishedItem::_ShouldUseShortcut(CPublishedItem *this)
{
  unsigned int v2; // esi
  const WCHAR *v3; // rcx
  __int64 v4; // rdx
  LPCWSTR pszPath; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+28h] [rbp-38h] BYREF
  void *v8; // [rsp+30h] [rbp-30h] BYREF
  WCHAR pszStr1[16]; // [rsp+38h] [rbp-28h] BYREF

  v2 = 0;
  v3 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( !v3 || (unsigned int)SHIsThisComputerByNameOnly(v3) )
  {
    return 1;
  }
  else if ( (int)CPublishedItem::_EnsureLinkDeserialized(this, &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
           v8,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, &pszPath) >= 0 )
      {
        if ( PathIsUNCW(pszPath) && (int)PathGetComputerName(pszPath, v4, pszStr1, 16LL) >= 0 )
          LOBYTE(v2) = StrCmpICW(pszStr1, *((LPCWSTR *)this + 6)) == 0;
        CoTaskMemFree((LPVOID)pszPath);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v2;
}
