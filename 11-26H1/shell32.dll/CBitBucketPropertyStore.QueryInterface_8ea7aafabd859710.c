/*
 * XREFs of ?QueryInterface@CBitBucketPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucketPropertyStore::QueryInterface(
        CBitBucketPropertyStore *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805F5B98, a2, a3);
}
