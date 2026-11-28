/*
 * XREFs of ?QueryInterface@CEnumExplorerCommandOnEnumUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DF520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumExplorerCommandOnEnumUICommand::QueryInterface(
        CEnumExplorerCommandOnEnumUICommand *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805ED058, a2, a3);
}
