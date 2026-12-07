/*
 * XREFs of ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ
 *     ?GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

HRESULT __fastcall COpenDefaultLocationCommand::_GetNavTarget(
        COpenDefaultLocationCommand *this,
        struct IShellItem **a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  WCHAR *v7; // rcx
  WCHAR pszPath[48]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v9[10]; // [rsp+80h] [rbp-80h] BYREF
  int v10; // [rsp+120h] [rbp+20h]

  wcscpy(pszPath, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}");
  v9[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v9[1] = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  *a2 = 0LL;
  v9[2] = *(_OWORD *)L"-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v10 = *(_DWORD *)L"}";
  v9[3] = *(_OWORD *)L"D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v9[4] = *(_OWORD *)L"B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v9[5] = *(_OWORD *)L"\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v9[6] = *(_OWORD *)L"E290-123F-4565-9164-39C4925E467B}";
  v9[7] = *(_OWORD *)L"F-4565-9164-39C4925E467B}";
  v9[8] = *(_OWORD *)L"164-39C4925E467B}";
  v9[9] = *(_OWORD *)L"925E467B}";
  v3 = GetFileExplorerDefaultNavigationTarget() - 1;
  if ( !v3 )
  {
    v7 = pszPath;
    return SHCreateItemFromParsingName(v7, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v7 = (WCHAR *)L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}";
    return SHCreateItemFromParsingName(v7, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v7 = (WCHAR *)v9;
    return SHCreateItemFromParsingName(v7, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  if ( v5 != 1 )
  {
    return -2147467259;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinSEFileExperiences>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WinSEFileExperiences>::GetImpl'::`2'::impl,
    1u);
  return COpenDefaultLocationCommand::GetNavTargetToSyncRoot(a2);
}
