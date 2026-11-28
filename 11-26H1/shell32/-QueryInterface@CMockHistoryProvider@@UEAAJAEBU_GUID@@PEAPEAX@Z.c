/*
 * XREFs of ?QueryInterface@CMockHistoryProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805320B0
 * Callers:
 *     ?QueryInterface@CMockHistoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805320D0 (-QueryInterface@CMockHistoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMockHistoryProvider::QueryInterface(CMockHistoryProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180627130, a2, a3);
}
