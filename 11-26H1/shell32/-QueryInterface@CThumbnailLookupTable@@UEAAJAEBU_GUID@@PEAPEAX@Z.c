/*
 * XREFs of ?QueryInterface@CThumbnailLookupTable@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805B9070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThumbnailLookupTable::QueryInterface(
        CThumbnailLookupTable *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806289A8, a2, a3);
}
