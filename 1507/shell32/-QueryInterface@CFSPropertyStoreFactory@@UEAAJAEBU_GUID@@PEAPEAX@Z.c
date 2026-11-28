/*
 * XREFs of ?QueryInterface@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180479FB0
 * Callers:
 *     ?QueryInterface@CFSPropertyStoreFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172730 (-QueryInterface@CFSPropertyStoreFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSPropertyStoreFactory::QueryInterface(
        CFSPropertyStoreFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806311A0, a2, a3);
}
