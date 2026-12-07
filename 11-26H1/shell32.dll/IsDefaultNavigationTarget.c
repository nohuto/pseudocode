/*
 * XREFs of ?IsDefaultNavigationTarget@@YA_NPEBG@Z
 * Callers:
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ
 */

char __fastcall IsDefaultNavigationTarget(LPCWCH lpString1)
{
  int FileExplorerDefaultNavigationTarget; // eax
  char v3; // bl
  const WCHAR *v4; // r8

  FileExplorerDefaultNavigationTarget = GetFileExplorerDefaultNavigationTarget();
  v3 = 1;
  if ( FileExplorerDefaultNavigationTarget == 2 )
  {
    v4 = L"::{F874310E-B6B7-47DC-BC84-B9E6B38F5903}";
  }
  else
  {
    if ( FileExplorerDefaultNavigationTarget != 1 )
    {
      return 0;
    }
    v4 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
  }
  if ( CompareStringOrdinal(lpString1, -1, v4, -1, 1) != 2 )
  {
    return 0;
  }
  return v3;
}
