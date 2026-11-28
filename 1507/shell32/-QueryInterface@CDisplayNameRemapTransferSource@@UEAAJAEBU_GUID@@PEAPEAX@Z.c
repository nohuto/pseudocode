/*
 * XREFs of ?QueryInterface@CDisplayNameRemapTransferSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180264760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDisplayNameRemapTransferSource::QueryInterface(
        CDisplayNameRemapTransferSource *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18062DE70, a2, a3);
}
