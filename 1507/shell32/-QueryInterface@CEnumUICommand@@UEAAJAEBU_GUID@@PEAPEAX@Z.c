/*
 * XREFs of ?QueryInterface@CEnumUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18022ED30
 * Callers:
 *     ?QueryInterface@CEnumUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166BD0 (-QueryInterface@CEnumUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumUICommand::QueryInterface(CEnumUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062D8E0, a2, a3);
}
