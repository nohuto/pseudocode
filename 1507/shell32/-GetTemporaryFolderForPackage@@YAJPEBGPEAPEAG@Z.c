/*
 * XREFs of ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1803C9F90
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803C9590 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803CA450 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x1803CACDC (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 *     ?s_GetMergedPriFilePath@CMrtResourceHelper@@CAJPEBGPEAPEAG@Z @ 0x1803D54F4 (-s_GetMergedPriFilePath@CMrtResourceHelper@@CAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall GetTemporaryFolderForPackage(PCWSTR pszMore, char **a2)
{
  HRESULT result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-238h]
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
      {
        v7 = -1LL;
        do
          ++v7;
        while ( pszPath[v7] );
        return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, pszPath, v7, v8, a2);
      }
    }
  }
  return result;
}
