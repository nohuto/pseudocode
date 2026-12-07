/*
 * XREFs of ?GetDrivePathForDisplay@@YAJHPEAGI@Z
 * Callers:
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDrivePathForDisplay(int iDrive, LPWSTR pszRoot)
{
  unsigned int v3; // r8d

  v3 = -2147024809;
  if ( pszRoot )
  {
    PathBuildRootW(pszRoot, iDrive);
    if ( *pszRoot )
    {
      v3 = 0;
      pszRoot[2] = 0;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v3;
}
