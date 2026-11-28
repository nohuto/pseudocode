/*
 * XREFs of ?QueryInterface@CPostBootReminder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014DB10
 * Callers:
 *     ?QueryInterface@CPostBootReminder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016BBB0 (-QueryInterface@CPostBootReminder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPostBootReminder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016BBC0 (-QueryInterface@CPostBootReminder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPostBootReminder::QueryInterface(CPostBootReminder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180626290, a2, a3);
}
