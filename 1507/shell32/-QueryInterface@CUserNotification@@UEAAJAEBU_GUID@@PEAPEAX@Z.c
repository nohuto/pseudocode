/*
 * XREFs of ?QueryInterface@CUserNotification@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127050
 * Callers:
 *     ?QueryInterface@CUserNotification@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D380 (-QueryInterface@CUserNotification@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUserNotification::QueryInterface(CUserNotification *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180623CC8, a2, a3);
}
