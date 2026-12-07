/*
 * XREFs of ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     __security_check_cookie
 */

int __fastcall GetTemporaryFolderForPackage(PCWSTR pszMore, unsigned __int16 **a2)
{
  int result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  LODWORD(v7) = 260;
  result = SHGetFolderPathEx((__int64)&FOLDERID_LocalAppData, 0x4000LL, 0LL, (__int64)pszPath, v7);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPath, 0x104uLL, L"Temp");
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, pszMore);
      if ( result >= 0 )
      {
        return _AllocString<CTCoAllocPolicy>(v6, v5, pszPath, a2);
      }
    }
  }
  return result;
}
