/*
 * XREFs of ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x18038FD6C
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18016C740 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x180390860 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x180390F08 (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall GetTemporaryFolderForPackage(PCWSTR pszMore, unsigned __int16 **a2)
{
  HRESULT result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0x4000LL, 0LL, pszPath, 260);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPath, 0x104uLL, L"Temp");
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, pszMore);
      if ( result >= 0 )
        return _AllocString<CTCoAllocPolicy>(v6, v5, pszPath, a2);
    }
  }
  return result;
}
