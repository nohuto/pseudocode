/*
 * XREFs of ?QueryInterface@CSearchStringComparer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DE570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSearchStringComparer::QueryInterface(
        CSearchStringComparer *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180632150, a2, a3);
}
