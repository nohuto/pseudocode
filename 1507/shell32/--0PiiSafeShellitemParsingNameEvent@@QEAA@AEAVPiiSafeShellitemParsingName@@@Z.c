/*
 * XREFs of ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z @ 0x180272A4C
 * Callers:
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x18027AD2C (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E4AF8 (-NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLib.c)
 * Callees:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEAAXXZ @ 0x180121C1C (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEAAXXZ.c)
 */

PiiSafeShellitemParsingNameEvent *__fastcall PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent(
        PiiSafeShellitemParsingNameEvent *this,
        LPCWSTR *a2)
{
  *(_WORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 12) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  PiiSafeShellitemParsingName::EnsurePiiSafe(a2);
  *((_BYTE *)this + 1) = *((_BYTE *)a2 + 9);
  return this;
}
