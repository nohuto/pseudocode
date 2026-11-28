/*
 * XREFs of ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801B6EEC
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x1801B6DA0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x1801B7060 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801B7100 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z @ 0x18038E924 (-GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z.c)
 */

HRESULT __fastcall COpenDefaultLocationCommand::_GetNavTarget(
        COpenDefaultLocationCommand *this,
        struct IShellItem **a2)
{
  int v3; // eax
  __int64 v4; // rdx
  int v5; // eax
  int v6; // eax
  WCHAR *v8; // rcx
  WCHAR pszPath[48]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v10[10]; // [rsp+80h] [rbp-80h] BYREF
  int v11; // [rsp+120h] [rbp+20h]

  wcscpy(pszPath, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}");
  v10[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v10[1] = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  *a2 = 0LL;
  v10[2] = *(_OWORD *)L"-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v11 = *(_DWORD *)L"}";
  v10[3] = *(_OWORD *)L"D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v10[4] = *(_OWORD *)L"B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v10[5] = *(_OWORD *)L"\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v10[6] = *(_OWORD *)L"E290-123F-4565-9164-39C4925E467B}";
  v10[7] = *(_OWORD *)L"F-4565-9164-39C4925E467B}";
  v10[8] = *(_OWORD *)L"164-39C4925E467B}";
  v10[9] = *(_OWORD *)L"925E467B}";
  v3 = GetFileExplorerDefaultNavigationTarget(this) - 1;
  if ( !v3 )
  {
    v8 = pszPath;
    return SHCreateItemFromParsingName(v8, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v5 = v3 - 1;
  if ( !v5 )
  {
    v8 = (WCHAR *)L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}";
    return SHCreateItemFromParsingName(v8, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = (WCHAR *)v10;
    return SHCreateItemFromParsingName(v8, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  if ( v6 != 1 )
    return -2147467259;
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinSEFileExperiences>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WinSEFileExperiences>::GetImpl'::`2'::impl,
    v4);
  return COpenDefaultLocationCommand::GetNavTargetToSyncRoot(a2);
}
