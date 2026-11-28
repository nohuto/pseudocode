/*
 * XREFs of ?QueryInterface@CFSFolderExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F8A20
 * Callers:
 *     ?QueryInterface@CFSFolderExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170950 (-QueryInterface@CFSFolderExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSFolderExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170960 (-QueryInterface@CFSFolderExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_CFSFolderExtractIcon@@YAJPEBGIAEBU_GUID@@PEAPEAX@Z @ 0x1803F3AB0 (-Create_CFSFolderExtractIcon@@YAJPEBGIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolderExtractIcon::QueryInterface(CFSFolderExtractIcon *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CFSFolderExtractIcon::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &stru_180622DD8, riid, ppv);
  return result;
}
