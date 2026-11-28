/*
 * XREFs of ?GetDrivePathForDisplay@@YAJHPEAGI@Z @ 0x1802C3894
 * Callers:
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z @ 0x1802C25D8 (-CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x1802C8910 (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x1803CC4A0 (-_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x1803CC848 (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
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
