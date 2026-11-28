/*
 * XREFs of ?QueryInterface@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C5150
 * Callers:
 *     ?QueryInterface@CEraseEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C5170 (-QueryInterface@CEraseEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEraseEventHandler::QueryInterface(CEraseEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18061E970, a2, a3);
}
