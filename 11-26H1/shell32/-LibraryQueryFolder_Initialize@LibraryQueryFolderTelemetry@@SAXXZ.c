/*
 * XREFs of ?LibraryQueryFolder_Initialize@LibraryQueryFolderTelemetry@@SAXXZ @ 0x18007054C
 * Callers:
 *     LibraryQueryFolder_CreateInstance @ 0x18014D730 (LibraryQueryFolder_CreateInstance.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void LibraryQueryFolderTelemetry::LibraryQueryFolder_Initialize(void)
{
  const struct _tlgProvider_t *v0; // rax

  v0 = FileExplorerLogging::Provider();
  if ( *(_DWORD *)v0 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v0,
      &unk_1806A4CF2,
      0LL);
}
