/*
 * XREFs of ?QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180031CC0
 * Callers:
 *     ??$As@UIPersistString2@@@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistString2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180003890 (--$As@UIPersistString2@@@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800038F0 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180005270 (-QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166490 (-QueryInterface@CAssocShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801664A0 (-QueryInterface@CAssocShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocShellElement::QueryInterface(CAssocShellElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocShellElement::QueryInterface'::`2'::qit, a2, a3);
}
