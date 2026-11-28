/*
 * XREFs of ?QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804780F0
 * Callers:
 *     ?QueryInterface@CDiscImageMountVerb@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180478160 (-QueryInterface@CDiscImageMountVerb@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDiscImageMountVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180478170 (-QueryInterface@CDiscImageMountVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDiscImageMountVerb@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180478180 (-QueryInterface@CDiscImageMountVerb@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDiscImageMountVerb@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180478190 (-QueryInterface@CDiscImageMountVerb@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDiscImageMountVerb@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804781A0 (-QueryInterface@CDiscImageMountVerb@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x180478F70 (CDiscImageMountVerb_CreateInstance.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDiscImageMountVerb::QueryInterface(CDiscImageMountVerb *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CDiscImageMountVerb::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
