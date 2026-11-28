/*
 * XREFs of ?QueryInterface@CCDBurnFolderPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C02F0
 * Callers:
 *     ?QueryInterface@CCDBurnFolderPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D560 (-QueryInterface@CCDBurnFolderPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnFolderPropertyStore::QueryInterface(
        CCDBurnFolderPropertyStore *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805F54A0, a2, a3);
}
