/*
 * XREFs of ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ
 * Callers:
 *     ??R_lambda_402375ecfdd779361b1a4a2200df083a_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_4ce030525399dd606d26857f8bcc0995_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_58261a43226b319b3757d1c8e98dea4c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_d9dabe759e13d56c125c205be95e597c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z
 * Callees:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ
 */

unsigned __int16 *__fastcall PiiSafeShellitemParsingName::Get(unsigned __int16 **this)
{
  unsigned __int16 *result; // rax

  PiiSafeShellitemParsingName::EnsurePiiSafe(this);
  result = (unsigned __int16 *)&pszStart;
  if ( !*((_BYTE *)this + 9) )
  {
    return *this;
  }
  return result;
}
