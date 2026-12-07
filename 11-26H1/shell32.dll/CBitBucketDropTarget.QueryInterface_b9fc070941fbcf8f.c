/*
 * XREFs of ?QueryInterface@CBitBucketDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CBitBucketDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBitBucketDropTarget@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucketDropTarget::QueryInterface(CBitBucketDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180623570, a2, a3);
}
