/*
 * XREFs of ?QueryInterface@COpenWithUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8DD0
 * Callers:
 *     ?QueryInterface@COpenWithUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803044A0 (-QueryInterface@COpenWithUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803044B0 (-QueryInterface@COpenWithUICommand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803044C0 (-QueryInterface@COpenWithUICommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803044D0 (-QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COpenWithUICommand::QueryInterface(COpenWithUICommand *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`COpenWithUICommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1805F48A0, riid, ppv);
  return result;
}
