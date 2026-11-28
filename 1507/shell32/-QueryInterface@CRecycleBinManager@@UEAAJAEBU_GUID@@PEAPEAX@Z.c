/*
 * XREFs of ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034BC0
 * Callers:
 *     ?QueryCachedObject@CCachedSTAObject@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C2C2C (-QueryCachedObject@CCachedSTAObject@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRecycleBinManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016BBE0 (-QueryInterface@CRecycleBinManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinManager::QueryInterface(CRecycleBinManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805F9DB0, a2, a3);
}
