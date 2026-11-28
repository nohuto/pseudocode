/*
 * XREFs of ?QueryInterface@CItemThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E0A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemThumbnail::QueryInterface(CItemThumbnail *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180622B30, a2, a3);
}
