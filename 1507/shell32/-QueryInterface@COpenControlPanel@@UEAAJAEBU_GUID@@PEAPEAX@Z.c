/*
 * XREFs of ?QueryInterface@COpenControlPanel@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125E30
 * Callers:
 *     COpenControlPanel_CreateInstance @ 0x180125900 (COpenControlPanel_CreateInstance.c)
 *     ?QueryInterface@COpenControlPanel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180168E80 (-QueryInterface@COpenControlPanel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180168E90 (-QueryInterface@COpenControlPanel@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180168EA0 (-QueryInterface@COpenControlPanel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180168EB0 (-QueryInterface@COpenControlPanel@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180168EC0 (-QueryInterface@COpenControlPanel@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180168ED0 (-QueryInterface@COpenControlPanel@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenControlPanel::QueryInterface(COpenControlPanel *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`COpenControlPanel::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
