/*
 * XREFs of ?GetPathDriveType@PiiSafeShellitemParsingName@@QEBA?BIXZ
 * Callers:
 *     ??R_lambda_402375ecfdd779361b1a4a2200df083a_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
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
  {
    return GetDriveTypeW(pszPath);
  }
  return v2;
}
