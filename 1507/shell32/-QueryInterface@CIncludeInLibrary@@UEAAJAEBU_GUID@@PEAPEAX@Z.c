/*
 * XREFs of ?QueryInterface@CIncludeInLibrary@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBFB0
 * Callers:
 *     ?QueryInterface@CIncludeInLibrary@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801737A0 (-QueryInterface@CIncludeInLibrary@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIncludeInLibrary@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801737B0 (-QueryInterface@CIncludeInLibrary@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIncludeInLibrary::QueryInterface(CIncludeInLibrary *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CIncludeInLibrary::QueryInterface'::`2'::qit, a2, a3);
}
