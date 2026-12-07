/*
 * XREFs of _CmDeleteInstallerClassRegKey
 * Callers:
 *     _CmDeleteInstallerClassWorker
 * Callees:
 *     _CmDeleteCommonClassRegKey
 */

__int64 __fastcall CmDeleteInstallerClassRegKey(__int64 a1, const WCHAR *a2, int a3)
{
  if ( !a3 || (a3 & 0xFFFFFCDF) != 0 )
  {
    return 3221225485LL;
  }
  else
  {
    return CmDeleteCommonClassRegKey(a1, a2, a3);
  }
}
