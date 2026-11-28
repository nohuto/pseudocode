/*
 * XREFs of ?QueryInterface@CImageFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F1460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImageFactory::QueryInterface(CImageFactory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805FA2F0, a2, a3);
}
