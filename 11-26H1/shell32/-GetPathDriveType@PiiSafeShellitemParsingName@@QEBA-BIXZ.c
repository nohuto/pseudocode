/*
 * XREFs of ?GetPathDriveType@PiiSafeShellitemParsingName@@QEBA?BIXZ @ 0x1803B1834
 * Callers:
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180119A58 (-NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLib.c)
 *     ??R_lambda_402375ecfdd779361b1a4a2200df083a_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x1803B0140 (--R_lambda_402375ecfdd779361b1a4a2200df083a_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall PiiSafeShellitemParsingName::GetPathDriveType(unsigned __int16 **this)
{
  unsigned __int16 *v1; // r8
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = *this;
  pszPath[0] = 0;
  v2 = 0;
  if ( (int)StringCchCopyW(pszPath, 0x104uLL, v1) >= 0 && PathStripToRootW(pszPath) )
    return GetDriveTypeW(pszPath);
  return v2;
}
